#ifndef BOULDER_BALL_H
#define BOULDER_BALL_H

// Boulder Ball (1 vs 3 minigame).
//
// Three players (the "runners") start at the bottom of a slope and try to reach the top. The player
// who is alone on their team (the "solo" player) stands at the top and rolls boulders down at them.
// A boulder flattens any runner it touches. The runners win if one of them gets to the top;
// the solo player wins if the timer runs out first.
//
// Smaller Z is further up the slope. The solo player stands at (0, 700, -900) and the runners
// start at Z = 1000.
//
// Four boulders are reused in turn. Each one drops in above the solo player, is held until thrown,
// rolls down the slope, and goes back to waiting.
//
// Player movement and boulder physics are shared minigame code (func_..._minigame). This overlay
// plugs its own functions into that code as callbacks.
//
// Names and comments come from reading the code. The original names are not known.

#include "common.h"

#define BOULDER_COUNT 4
#define RUNNER_COUNT 3

#define GOAL_Z -600.0f           // A runner at or beyond this Z has reached the top.
#define SOLO_LEDGE_Y 700.0f      // Height of the ledge at the top.
#define SOLO_Z -900.0f
#define BOULDER_HOLD_DIST 150.0f // The held boulder sits this far in front of the solo player.
#define BOULDER_CIRCUMFERENCE 502.64f // For a radius of 80; turns distance rolled into an angle.
#define BOULDER_MAX_SPEED 35.0f
#define SOLO_AIM_MAX 60.0f       // Degrees either side of straight down the slope.
#define SQUASH_BLINK_FRAMES 105  // A flattened runner blinks, and cannot be hit again, this long.

// Model attribute, for func_8001C258_main(model, MODEL_HIDDEN, value).
#define MODEL_HIDDEN 4

// Sound effects.
#define SFX_BOULDER_ROLL 0x31D
#define SFX_BOULDER_WALL 0x31E
#define SFX_BOULDER_THROW 0x31F
#define SFX_SQUASH 0x320
#define SFX_SQUASH_VOICE 0x287 // Add the character number.

// Offsets into boulderBall_minigameState, the block the shared minigame code runs the game from.
#define MGSTATE_RESULT_TYPE 6 // Picks the winner message: 0 = one winner, 2 = three winners.
#define MGSTATE_WINNERS 0x18  // Player numbers of the winners.

// Stages of a minigame, as returned by func_800E6E8C_minigame.
enum {
    STAGE_INTRO = 0,
    STAGE_START = 1,
    STAGE_PLAY = 2,
    STAGE_RESULT = 3,
    STAGE_ENDING = 4,
    STAGE_EXIT = 5
};

// boulderBall_boulderStates[]
enum {
    BOULDER_WAITING = 0,  // Hidden. The next one to be used appears after a short delay.
    BOULDER_DROPPING = 1, // Falling onto the ledge.
    BOULDER_HELD = 2,     // In front of the solo player.
    BOULDER_ROLLING = 3,
    BOULDER_GONE = 4      // Rolled off the bottom. Goes back to waiting on the next frame.
};

// Solo player, PlayerWork.state
enum {
    SOLO_WAIT = 0, // No boulder to throw yet.
    SOLO_AIM = 1   // The stick aims, A throws.
};

// boulderBall_runnerComStates[]
enum {
    RUNNER_COM_CLIMB = 0, // Run up the slope and watch for a boulder.
    RUNNER_COM_DODGE = 1, // Steer away from where the boulder is going to be.
    RUNNER_COM_RETURN = 2 // Go back to its own lane.
};

// boulderBall_soloComPlan. Values 0 to 2 mean "aim at the highest runner".
enum {
    SOLO_COM_AIM_RIGHT = 3, // Turn to the positive X side and throw.
    SOLO_COM_AIM_LEFT = 4,  // Turn to the negative X side and throw.
    SOLO_COM_CHOOSE = 5     // Pick a new plan.
};

// Player motion slots used by name here. The shared code expects these numbers.
enum {
    PLAYER_MOTION_IDLE = 0,
    PLAYER_MOTION_JUMP = 6,
    PLAYER_MOTION_WIN = 13,
    PLAYER_MOTION_LOSE = 14
};

// One entry of PlayerWork.motions: how the shared code plays a motion.
typedef struct MotionSlot {
    /* 0x00 */ s16 attr;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 unk04;
    /* 0x08 */ s32 unk08;
} MotionSlot; // size 0xC

// obj->data of a player. The layout belongs to the shared code; only the fields used here are
// named.
typedef struct PlayerWork {
    /* 0x000 */ char unk00[0x38];
    /* 0x038 */ f32 fallSpeed;  // Negative while rising. 1000 means on the ground.
    /* 0x03C */ f32 angle;      // Facing. For the solo player, the aim.
    /* 0x040 */ char unk40[8];
    /* 0x048 */ f32 radius;
    /* 0x04C */ f32 airSpeedScale;
    /* 0x050 */ u16 state;      // Used by the solo player: SOLO_WAIT or SOLO_AIM.
    /* 0x052 */ char unk52[5];
    /* 0x057 */ s8 pad;         // Controller number.
    /* 0x058 */ char unk58;
    /* 0x059 */ s8 player;      // Player number.
    /* 0x05A */ char unk5A[6];
    /* 0x060 */ f32 cameraYaw;  // Added to the stick direction so that "up" follows the camera.
    /* 0x064 */ char unk64[0x50];
    /* 0x0B4 */ f32 moveSpeedScale;
    /* 0x0B8 */ char unkB8[6];
    /* 0x0BE */ u16 blinkTime;  // Not zero for a while after being flattened.
    /* 0x0C0 */ char unkC0[0x28];
    /* 0x0E8 */ MotionSlot *motions;
    /* 0x0EC */ void *hitFunc;  // Called when the player touches a boulder.
    /* 0x0F0 */ char unkF0[0x6C];
} PlayerWork; // size 0x15C

// obj->data of a boulder. The layout belongs to the shared object code.
typedef struct BoulderWork {
    /* 0x00 */ char unk00[0x34];
    /* 0x34 */ f32 height;
    /* 0x38 */ f32 fallSpeed; // Negative while rising.
    /* 0x3C */ f32 angle;     // Direction of travel.
    /* 0x40 */ f32 speed;
    /* 0x44 */ f32 unk44;     // Set to 0.3. Not used in this overlay.
    /* 0x48 */ f32 radius;
    /* 0x4C */ char unk4C[4];
    /* 0x50 */ u16 flags;
    /* 0x52 */ s8 kind;       // Set to 7.
    /* 0x53 */ char unk53;
    /* 0x54 */ s8 active;
    /* 0x55 */ char unk55;
    /* 0x56 */ u16 slot;      // Which of the four boulders this is.
    /* 0x58 */ char unk58[0x1C];
    /* 0x74 */ f32 unk74;     // Set to 0.5. Not used in this overlay.
    /* 0x78 */ s32 timer;     // Counts frames. Also used for the delays between states.
    /* 0x7C */ s32 lifeLimit; // Zero: the boulder never expires.
    /* 0x80 */ char unk80[4];
    /* 0x84 */ s32 callbacks[9]; // Set with func_800D861C_minigame.
    /* 0xA8 */ char unkA8[4];
} BoulderWork; // size 0xAC

// obj->data of the two stage objects.
typedef struct StageWork {
    /* 0x00 */ char unk00[3];
    /* 0x03 */ u8 unk03; // Set to 1 on both.
    /* 0x04 */ u8 unk04; // 0 on the first stage object, 1 on the second.
    /* 0x05 */ char unk05[0xAF];
} StageWork; // size 0xB4

// Shared functions used here that have no names yet:
//   func_8000B0A0_main, func_8000B0D4_main, func_8000B108_main   load a model
//   func_8001C258_main(model, mask, value)     change model attributes
//   func_8001C6A8_main(model, frame)           set a model's animation frame
//   func_8001C92C_main(model, speed)           set a model's animation speed (presumed)
//   func_80017BB8_main(character, n)           data number of a character's motion n
//   func_80017D24_main(matrix, x, y, z)        rotate a matrix by angles in degrees
//   func_80088700_main, func_80088800_main     make a scaling or a translation matrix
//   func_800202FC_main(vec)                    normalize a vector
//   func_80045ED0_main(file)                   play the character voice that goes with a motion
//   func_8004AC98_main(sound, player)          play a sound for a player
//   func_8004AAD0_main, func_8004AE00_main     set a playing sound's volume, pan
//   func_80049F98_main                         pause check (presumed)
//   func_800E6E8C_minigame, func_800E6F0C_minigame   get and set the minigame stage
//   func_800E6E9C_minigame                     frames spent in the current stage
//   func_800E6F40_minigame                     run the stage logic and return the stage
//   func_800E5EA0_minigame(state)              set up the shared minigame state
//   func_800E1BA8_minigame                     set up a player object
//   func_800E5A00_minigame, func_800E5978_minigame   load a player motion into a slot
//   func_800E5690_minigame, func_800E5798_minigame   change a player's motion (two variants)
//   func_800E4A90_minigame                     flags for the player's current motion
//   func_800E4E30_minigame                     advance the player's motion
//   func_800E561C_minigame(obj, 1)             flatten a player
//   func_800E4C88_minigame(obj, n, x, y, z, ...)   show the effect in obj->model[n]
//   func_800E3568_minigame(work, n, func)      player callback: 0 = before moving, 1 = after
//   func_800D861C_minigame(work, n, func)      object callback
//   func_800D6B70_minigame                     update a moving object
//   func_800E1304/1310/131C_minigame           set surface values of a stage object

// Shared variables. Their meanings are read from the shared code.
extern s32 D_800A178C_main[][6]; // Per character model data numbers.
extern s32 D_800A1794_main[][6]; // The same table, two columns further on.
extern u8 D_800D6A90_main;
extern f32 D_800EB724_minigame;  // Highest speed of a moving object.
extern f32 D_800EB73C_minigame;  // A surface value for the stage objects.
extern f32 D_800EB744_minigame;  // Jump speed.
extern f32 D_800EB748_minigame;  // Gravity.
extern f32 D_800EB774_minigame;  // Highest fall speed.
extern s32 D_800EB77C_minigame;
extern s16 D_800EB930_minigame;  // Music to play.
extern s16 D_800EB932_minigame;  // Frame of STAGE_START at which the music starts.
extern s16 D_800EB934_minigame;  // 1 on the frame the winner message appears.
extern s16 D_800EBE28_minigame;  // Number of stage objects.
extern omObjData *D_800EC1C0_minigame[]; // Stage objects.
extern s16 D_800EC1B8_minigame;  // Number of boulders.
extern omObjData *D_800EBE70_minigame[]; // The boulders.
extern s16 D_800EC280_minigame;  // Number of runners.
extern omObjData *D_800EC598_minigame[]; // The runners.
extern u8 D_800EBEB0_minigame[];
extern u16 D_800EC288_minigame;  // Not zero keeps a blinking player from becoming solid again.
extern Vec D_800EC298_minigame[]; // Normals of the walls hit this frame.

// Data
extern s32 boulderBall_boulderStates[];
extern Vec boulderBall_runner1Start;
extern Vec boulderBall_runner2Start;
extern Vec boulderBall_runner3Start;
extern s32 boulderBall_rollSounds[];      // Playing roll sound of each boulder, or -1.
extern f32 boulderBall_stageJoltSpeed;    // Bounce of the stage's second model. 1000 = at rest.
extern s32 boulderBall_boulderReady;      // 1 while a boulder is waiting to be thrown.
extern s32 boulderBall_runnersWon;
extern u8 boulderBall_minigameState[];
extern s32 boulderBall_introThrowDone;
extern f32 boulderBall_stageJoltY;
extern s32 boulderBall_resultStarted;
extern f32 boulderBall_laneX[];           // By player number. Where a computer runner returns to.
extern s32 boulderBall_runnerComStates[]; // By player number.
extern s32 boulderBall_nextRunnerNo;      // Player number being set up.
extern u16 boulderBall_nextRunnerNoLow;   // Low half of boulderBall_nextRunnerNo.
extern s32 boulderBall_soloComPlan;
// Frames the solo player has spent in the result update.
extern s32 boulderBall_soloResultFrame;
extern s32 boulderBall_boulderInitCount;  // Boulders set up so far.
extern f32 boulderBall_rollAngles[];
extern s32 boulderBall_nextBoulder;       // Index of the next boulder to drop in.

// Variables
extern f32 boulderBall_resultCamStepRotX; // Camera movement per frame after the solo player wins.
extern f32 boulderBall_resultCamStepY;
extern f32 boulderBall_resultCamStepZ;
// A copy of one controller's input, taken while the real input is cleared or faked.
// Each "Low" name is the low part of the word before it.
extern s32 boulderBall_inputHeld;
extern u16 boulderBall_inputHeldLow;
extern s32 boulderBall_inputPressed;
extern u16 boulderBall_inputPressedLow;
extern s32 boulderBall_inputStickX;
extern u8 boulderBall_inputStickXLow;
extern s32 boulderBall_inputStickY;
extern u8 boulderBall_inputStickYLow;
extern s32 boulderBall_soloPlayerNo;
extern s16 boulderBall_soloPlayerNoLow;   // Low half of boulderBall_soloPlayerNo.
extern omObjData *boulderBall_heldBoulder;
extern omObjData *boulderBall_soloObj;

// Shared functions
s32 func_800E6E8C_minigame(); // Declared without parameters: some calls pass an unused argument.
void func_800E6F0C_minigame(s32);
u16 func_800E6E9C_minigame(void);
u8 func_800E6F40_minigame(void);
void *HuMemAllocTag(s32 size, s16 tag);
s32 func_8000B638_main(void);
s16 func_8000B0D4_main(s32, s32);
void func_80017D24_main(f32 *, f32, f32, f32);
void func_800202FC_main(Vec *);
void func_80021BE0_main(void *, s32);
void func_80045ED0_main(s32);
void func_8004AE00_main(s16, s32);
void func_80088700_main(f32 *, f32, f32, f32);
void func_80088800_main(f32 *, f32, f32, f32);
f32 HuVecDot3F(Vec *, Vec *);
void func_800D6B70_minigame(omObjData *);
void func_800D861C_minigame(void *, s32, void *);
void func_800E1304_minigame(omObjData *, f32);
void func_800E1310_minigame(omObjData *, f32);
void func_800E131C_minigame(omObjData *, f32);
void func_800E1370_minigame(omObjData *, s32, s32);
void func_800E1468_minigame(omObjData *);
void func_800E147C_minigame(omObjData *);
void func_800E1490_minigame(u16);
void func_800E149C_minigame(omObjData *, s32, s32);
void func_800E1804_minigame(void);
void func_800E18D8_minigame(void);
void func_800E19F0_minigame(s32);
void func_800E1BA8_minigame(omObjData *, u32, s32, u16, s32, s32);
void func_800E5A00_minigame(omObjData *, u16, s32, s32, u16);
void func_800E3568_minigame(void *, s32, void *);
void func_800E3584_minigame(s16);
void func_800E4C88_minigame(omObjData *, u8, f32, f32, f32, s32, s32);
s32 func_800E4A90_minigame(omObjData *);
void func_800E4E30_minigame(omObjData *);
void func_800E561C_minigame(omObjData *, u8);
s32 func_800E5690_minigame(omObjData *, u16);
void func_800E5798_minigame(omObjData *, s32);
void func_800E5978_minigame(omObjData *, s32, s32, s32, s32);
void func_800E5EA0_minigame(void *);

// 12DD30.c
void boulderBall_ExitAfterFade(void);
void boulderBall_UpdatePlayCamera(void);
void boulderBall_UpdateIntro(void);
void boulderBall_UpdateSystem(omObjData *obj);
void boulderBall_InitStage(omObjData *obj);
void boulderBall_InitStagePart2(omObjData *obj);
void boulderBall_InitRunner(omObjData *obj, s32 modelDir, s32 modelFile, u16 player);
s32 boulderBall_OnRunnerTouched(omObjData *obj);
s32 boulderBall_EndRunnerFrame(omObjData *obj);
s32 boulderBall_GetRunnerComInput(omObjData *obj);
void boulderBall_InitRunner1(omObjData *obj);
void boulderBall_InitRunner2(omObjData *obj);
void boulderBall_InitRunner3(omObjData *obj);
void boulderBall_InitSolo(omObjData *obj);
void boulderBall_GetSoloComInput(omObjData *obj);
void boulderBall_UpdateSolo(omObjData *obj);
void boulderBall_UpdateSoloResult(omObjData *obj);
void boulderBall_InitBoulder(omObjData *obj);
s32 boulderBall_IgnoreFloorFriction(void);
void boulderBall_ShowResultDust(omObjData *obj);
s32 boulderBall_UpdateBoulder();
void boulderBall_AccelerateBoulder(omObjData *obj);
s32 boulderBall_LandBoulder();
s32 boulderBall_BounceBoulderOffWall(omObjData *obj);
double fabs(double);

#endif
