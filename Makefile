### Build Options ###

BASEROM      := baserom.us.z64
TARGET       := marioparty3
COMPARE      ?= 1
NON_MATCHING ?= 0
CHECK        ?= 1
VERBOSE      ?= 0
QUIET        ?= 0
MOD 		 ?= 0

# Patches
# PATCHES_ASFLAGS := --defsym MP_SAVETYPE_PATCH=1

# Fail early if baserom does not exist
ifeq ($(wildcard $(BASEROM)),)
$(error Baserom `$(BASEROM)' not found.)
endif

# NON_MATCHING=1 implies COMPARE=0
ifeq ($(NON_MATCHING),1)
override COMPARE=0
endif

ifeq ($(VERBOSE),0)
V := @
endif

# Progress-message suppression. tools/build.sh passes QUIET=1
ifeq ($(QUIET),1)
ECHO := @true                  # swallow the progress message text
SPLAT_REDIRECT := > /dev/null  # splat logs progress to stdout, warn/error to stderr
STRIP_NOP_FLAGS := --quiet
else
ECHO := @
endif

ifeq ($(OS),Windows_NT)
  DETECTED_OS=windows
else
  UNAME_S := $(shell uname -s)
  ifeq ($(UNAME_S),Linux)
    DETECTED_OS=linux
  endif
  ifeq ($(UNAME_S),Darwin)
    DETECTED_OS=macos
    MAKE=gmake
    CPPFLAGS += -xc++
  endif
endif


### Output ###

BUILD_DIR := build
ROM       := $(BUILD_DIR)/$(TARGET).z64
ELF       := $(BUILD_DIR)/$(TARGET).elf
LD_SCRIPT := $(TARGET).ld
LD_MAP    := $(BUILD_DIR)/$(TARGET).map


### Tools ###

PYTHON		:= venv/bin/python3  # Ensure we're using the Python from the virtual environment
N64CKSUM	:= $(PYTHON) tools/n64cksum.py
SPLAT_YAML	:= marioparty3.yaml
MOD_YAML	:= marioparty3_mod.yaml
SPLAT	:= $(PYTHON) -m splat split $(SPLAT_YAML)  # Use splat from the virtual environment
MOD_SPLAT	:= $(PYTHON) -m splat split $(MOD_YAML)  # Use splat from the virtual environment
MOD_LINKER_INJECT := $(PYTHON) ./tools/append_mod_to_linker_script.py
MOD_OVL_TABLE_INJECT := $(PYTHON) ./tools/gen_new_overlay_table_file.py
EMULATOR   := mupen64plus
DIFF       := diff

CROSS    := mips-linux-gnu-
AS       := $(CROSS)as
LD       := $(CROSS)ld
OBJCOPY  := $(CROSS)objcopy
STRIP    := $(CROSS)strip

CC       := tools/gcc_2.7.2/$(DETECTED_OS)/gcc
IDO_CC   := tools/ido_recomp/$(DETECTED_OS)/5.3/cc
CC_HOST  := gcc
CPP      := cpp -P

PRINT := printf '
 ENDCOLOR := \033[0m
 WHITE     := \033[0m
 ENDWHITE  := $(ENDCOLOR)
 GREEN     := \033[0;32m
 ENDGREEN  := $(ENDCOLOR)
 BLUE      := \033[0;34m
 ENDBLUE   := $(ENDCOLOR)
 YELLOW    := \033[0;33m
 ENDYELLOW := $(ENDCOLOR)
 PURPLE    := \033[0;35m
 ENDPURPLE := $(ENDCOLOR)
ENDLINE := \n'

### Compiler Options ###

ASFLAGS        := -G 0 -I include -mips3 -mabi=32
CFLAGS         := -G0 -mips3 -mgp32 -mfp32 -D_LANGUAGE_C -DOLD_GCC -Wa,--force-n64align
CPPFLAGS     := -I include -I $(BUILD_DIR)/include -I src -DF3DEX_GBI_2 -D_LANGUAGE_C
LDFLAGS        := -T undefined_syms.txt -T undefined_funcs_auto.txt -T undefined_syms_auto.txt -T $(LD_SCRIPT) -Map $(LD_MAP) --no-check-sections
CHECK_WARNINGS := -Wall -Wextra -Wunused-but-set-variable -Wno-format-security -Wno-unused-parameter -Wno-sign-compare -Wno-unused-variable -Wno-pointer-to-int-cast -Wno-int-to-pointer-cast -Wuseless-cast -m32
CFLAGS_CHECK   := -fcommon -fsyntax-only -fsigned-char -nostdinc -fno-builtin -D CC_CHECK -D _LANGUAGE_C -std=gnu90 $(CHECK_WARNINGS)

ifneq ($(CHECK),1)
CFLAGS_CHECK += -w
endif

ifeq ($(MOD),1)
CFLAGS += -DMOD
CPPFLAGS += -DMOD
endif

OPTFLAGS := -O1

### Sources ###

# Object files
OBJECTS := $(shell grep -E 'build.+\.o' marioparty3.ld -o)
DEPENDS := $(OBJECTS:=.d) 

### Targets ###

build/src/2.0L/gu/sqrtf.c.o build/src/libkmc/sqrt.c.o build/src/libhmath/%.o build/src/libm/%.o: CFLAGS := -O2 -G0 -mips3 -mgp32 -mfp32 -ffast-math -Wa,--force-n64align

#build/src/libultra/os/%.o: CFLAGS := -O2 $(CFLAGSCOMMON)
#build/src/libultra/libc/%.o: CFLAGS := -O2 $(CFLAGSCOMMON)
# build/src/2.0L/%.o: CFLAGS := -O2 $(CFLAGSCOMMON)

all: $(ROM)

-include $(DEPENDS)

clean:
	$(V)rm -rf build

distclean: clean
	$(V)rm -rf asm
	$(V)rm -rf assets
	$(V)rm -f *auto.txt
	$(V)rm -f marioparty3.ld
	$(V)rm -f include/ld_addrs.h

setup: distclean split

modsetup: distclean modsplit

modsplit:
	$(V)rm -rf asm
	$(V)$(MOD_OVL_TABLE_INJECT)
	$(V)$(MOD_SPLAT)$(SPLAT_REDIRECT)
	$(V)$(MOD_LINKER_INJECT)

split:
	$(V)rm -rf asm
	$(V)$(SPLAT)$(SPLAT_REDIRECT)
	
test: $(ROM)
	$(V)$(EMULATOR) $<

# Flags for individual files. TODO: move these to a common directory and make this a directory thing instead
build/src/lib/hvq.c.o: OPTFLAGS = -O2
build/src/lib/hvq.c.o: CFLAGS += -Wa,--force-n64align
# gas 2.6 (no -I given) puts this object's 4-byte .text pad at the start instead of the end once a C function
# stores zero to a global (sh $0,sym); passing any -I directory to as keeps the pad at the end.
build/src/overlays/ovl_45_game_guys_sweet_surprise/30F940.c.o: CFLAGS += -Wa,-Iinclude
build/src/2.0L/audio/%.c.o: OPTFLAGS = -O2
build/src/2.0L/audio/%.c.o: CFLAGS = -G0 -mips3 -mgp32 -mfp32 -D_MIPS_SZLONG=32 -D_LANGUAGE_C -DF3DEX_GBI -D__MIPSEB__ -Wa,--force-n64align
build/src/2.0L/audio/%.c.o: CPPFLAGS = -I include -I include/PR -I include/gcc -I $(BUILD_DIR)/include -I src -DNDEBUG -D_MIPS_SZLONG=32 -DF3DEX_GBI_2
build/src/8A6B0.c.o: OPTFLAGS = -O2 #Could also be -O3?
build/src/8ACD0.c.o: OPTFLAGS = -O2
build/src/8ADB0.c.o: OPTFLAGS = -O2
build/src/8AA90.c.o: OPTFLAGS = -O2
build/src/8AF30.c.o: OPTFLAGS = -O2
build/src/8DEC0.c.o: OPTFLAGS = -O2
build/src/8B0C0.c.o: OPTFLAGS = -O2
build/src/8B1C0.c.o: OPTFLAGS = -O2
build/src/6DFD0.c.o: OPTFLAGS = -O2
build/src/70470.c.o: OPTFLAGS = -O2
build/src/2.0L/os/initialize_isv.c.o: OPTFLAGS = -O2
build/src/89170.c.o: OPTFLAGS = -O2
build/src/70C30.c.o: OPTFLAGS = -O2
build/src/77F20.c.o: OPTFLAGS = -O3
build/src/2.0L/io/sptask.c.o: OPTFLAGS = -O2
build/src/2.0L/io/pimgr.c.o: OPTFLAGS = -O2
build/src/8B560.c.o: OPTFLAGS = -O2
build/src/8BF00.c.o: OPTFLAGS = -O2
build/src/8C2B0.c.o: OPTFLAGS = -O2
build/src/89FB0.c.o: OPTFLAGS = -O2
build/src/8B960.c.o: OPTFLAGS = -O2
build/src/89510.c.o: OPTFLAGS = -O2
build/src/898B0.c.o: OPTFLAGS = -O2
build/src/6E960.c.o: OPTFLAGS = -O2
build/src/8D8C0.c.o: OPTFLAGS = -O2
build/src/8C440.c.o: OPTFLAGS = -O2
build/src/8CB20.c.o: OPTFLAGS = -O2
build/src/8D1E0.c.o: OPTFLAGS = -O2
build/src/2.0L/os/timerintr.c.o: OPTFLAGS = -O2
build/src/2.0L/io/contsetch.c.o: OPTFLAGS = -O2
build/src/2.0L/io/conteeplongread.c.o: OPTFLAGS = -O2
build/src/2.0L/os/virtualtophysical.c.o: OPTFLAGS = -O2
build/src/2.0L/io/siacs.c.o: OPTFLAGS = -O2
build/src/2.0L/io/piacs.c.o: OPTFLAGS = -O2
build/src/6E840.c.o: OPTFLAGS = -O2
build/src/6F470.c.o: OPTFLAGS = -O2
build/src/6FA30.c.o: OPTFLAGS = -O2
build/src/6B050.c.o: OPTFLAGS = -O2
build/src/2.0L/io/contpfs.c.o: OPTFLAGS = -O2
build/src/2.0L/rmon/rmonmem.c.o: OPTFLAGS = -O2
build/src/2.0L/os/setglobalintmask.c.o: OPTFLAGS = -O2
build/src/2.0L/io/pirawwrite.c.o: OPTFLAGS = -O2
build/src/2.0L/os/yieldthread.c.o: OPTFLAGS = -O2
build/src/2.0L/io/piwrite.c.o: OPTFLAGS = -O2
build/src/2.0L/io/piread.c.o: OPTFLAGS = -O2
build/src/2.0L/io/sprawread.c.o: OPTFLAGS = -O2
build/src/2.0L/io/sirawread.c.o: OPTFLAGS = -O2
build/src/2.0L/io/sprawwrite.c.o: OPTFLAGS = -O2
build/src/2.0L/io/sirawwrite.c.o: OPTFLAGS = -O2
build/src/2.0L/io/viswapbuf.c.o: OPTFLAGS = -O2
build/src/2.0L/io/visetyscale.c.o: OPTFLAGS = -O2
build/src/6C320.c.o: OPTFLAGS = -O2
build/src/8AC30.c.o: OPTFLAGS = -O2
build/src/8ABF0.c.o: OPTFLAGS = -O2
build/src/8A4A0.c.o: OPTFLAGS = -O2
build/src/2.0L/gu/%.c.o: OPTFLAGS = -O2
build/src/2.0L/io/pirawdma.c.o: OPTFLAGS = -O2
build/src/2.0L/libc/sprintf.c.o: OPTFLAGS = -O2
build/src/2.0L/libc/syncprintf.c.o: OPTFLAGS = -O2
build/src/2.0L/libc/string.c.o: OPTFLAGS = -O2
build/src/2.0L/libc/xprintf.c.o: OPTFLAGS = -O2
build/src/2.0L/os/initrdb.c.o: OPTFLAGS = -O2
build/src/2.0L/os/jammesg.c.o: OPTFLAGS = -O2
build/src/2.0L/os/recvmesg.c.o: OPTFLAGS = -O2
build/src/2.0L/os/sendmesg.c.o: OPTFLAGS = -O2
build/src/88CF0.c.o: OPTFLAGS = -O2
build/src/723E0.c.o: OPTFLAGS = -O2
build/src/6BA20.c.o: OPTFLAGS = -O2
build/src/67000.c.o: OPTFLAGS = -O0 -g
build/src/66E70.c.o: OPTFLAGS = -O0 -g
build/src/70BB0.c.o: OPTFLAGS = -O2
build/src/707B0.c.o: OPTFLAGS = -O2
build/src/70940.c.o: OPTFLAGS = -O2
build/src/709E0.c.o: OPTFLAGS = -O2
build/src/70A70.c.o: OPTFLAGS = -O2
build/src/70B20.c.o: OPTFLAGS = -O2
build/src/6C3C0.c.o: OPTFLAGS = -O2
build/src/6C140.c.o: OPTFLAGS = -O2
build/src/70420.c.o: OPTFLAGS = -O2
build/src/6C9F0.c.o: OPTFLAGS = -O2
build/src/6DF70.c.o: OPTFLAGS = -O2
build/src/89120.c.o: OPTFLAGS = -O2
build/src/88E10.c.o: OPTFLAGS = -O2
build/src/8D790.c.o: OPTFLAGS = -O2
build/src/8D860.c.o: OPTFLAGS = -O2
build/src/8E1D0.c.o: OPTFLAGS = -O2
build/src/8E050.c.o: OPTFLAGS = -O2
build/src/8B3F0.c.o: OPTFLAGS = -O2
build/src/890B0.c.o: OPTFLAGS = -O2
build/src/6E6B0.c.o: OPTFLAGS = -O2
build/src/6E720.c.o: OPTFLAGS = -O2
build/src/6E780.c.o: OPTFLAGS = -O2
build/src/6E7E0.c.o: OPTFLAGS = -O2
build/src/6E880.c.o: OPTFLAGS = -O2
build/src/6E8E0.c.o: OPTFLAGS = -O2
build/src/8AD20.c.o: OPTFLAGS = -O2
build/src/8AEA0.c.o: OPTFLAGS = -O2
build/src/8B030.c.o: OPTFLAGS = -O2
build/src/8A4F0.c.o: OPTFLAGS = -O2
build/src/8A580.c.o: OPTFLAGS = -O2
build/src/8D730.c.o: OPTFLAGS = -O2
build/src/8D7F0.c.o: OPTFLAGS = -O2
build/src/2.0L/io/pirawread.c.o: OPTFLAGS = -O2
build/src/2.0L/io/visetmode.c.o: OPTFLAGS = -O2
build/src/2.0L/io/visetevent.c.o: OPTFLAGS = -O2
build/src/2.0L/io/viblack.c.o: OPTFLAGS = -O2
build/src/2.0L/io/sptaskyielded.c.o: OPTFLAGS = -O2
build/src/2.0L/io/epiread.c.o: OPTFLAGS = -O2
build/src/2.0L/io/epiwrite.c.o: OPTFLAGS = -O2
build/src/2.0L/os/resetglobalintmask.c.o: OPTFLAGS = -O2
build/src/2.0L/os/gettime.c.o: OPTFLAGS = -O2
build/src/2.0L/io/pfsselectbank.c.o: OPTFLAGS = -O2
build/src/2.0L/io/aisetnextbuf.c.o: OPTFLAGS = -O2
build/src/2.0L/io/epidma.c.o: OPTFLAGS = -O2
build/src/2.0L/io/sprawdma.c.o: OPTFLAGS = -O2
build/src/2.0L/os/seteventmesg.c.o: OPTFLAGS = -O2
build/src/2.0L/os/setthreadpri.c.o: OPTFLAGS = -O2
build/src/2.0L/io/sirawdma.c.o: OPTFLAGS = -O2
build/src/2.0L/io/contreaddata.c.o: OPTFLAGS = -O2
build/src/2.0L/os/startthread.c.o: OPTFLAGS = -O2
build/src/2.0L/os/destroythread.c.o: OPTFLAGS = -O2
build/src/2.0L/os/thread.c.o: OPTFLAGS = -O2
build/src/2.0L/os/stopthread.c.o: OPTFLAGS = -O2
build/src/2.0L/os/settimer.c.o: OPTFLAGS = -O2
build/src/2.0L/os/createthread.c.o: OPTFLAGS = -O2
build/src/2.0L/io/vi.c.o: OPTFLAGS = -O2
build/src/2.0L/io/aisetfreq.c.o: OPTFLAGS = -O2
build/src/2.0L/libc/ldiv.c.o: OPTFLAGS = -O2
build/src/2.0L/io/controller.c.o: OPTFLAGS = -O2
build/src/2.0L/io/conteepwrite.c.o: OPTFLAGS = -O2
build/src/2.0L/io/pfsisplug.c.o: OPTFLAGS = -O2
build/src/2.0L/io/pfsgetstatus.c.o: OPTFLAGS = -O2
build/src/2.0L/io/conteepread.c.o: OPTFLAGS = -O2
build/src/2.0L/io/motor.c.o: OPTFLAGS = -O2
build/src/2.0L/io/vimgr.c.o: OPTFLAGS = -O2
build/src/2.0L/os/getmemsize.c.o: OPTFLAGS = -O2
build/src/2.0L/os/initialize.c.o: OPTFLAGS = -O2
build/src/2.0L/libc/xldtob.c.o: OPTFLAGS = -O2
build/src/2.0L/debug/kdebugserver.c.o: OPTFLAGS = -O2
build/src/2.0L/io/viswapcontext.c.o: OPTFLAGS = -O2
build/src/2.0L/os/initialize_kmc.c.o: OPTFLAGS = -O2
build/src/2.0L/os/initialize_msp.c.o: OPTFLAGS = -O2
build/src/2.0L/os/initialize_emu.c.o: OPTFLAGS = -O2
build/src/2.0L/libc/xlitob.c.o: OPTFLAGS = -O2
build/src/2.0L/debug/threadprofile.c.o: OPTFLAGS = -O2
build/src/2.0L/debug/readhost.c.o: OPTFLAGS = -O2
build/src/2.0L/io/conteeplongwrite.c.o: OPTFLAGS = -O2
build/src/2.0L/io/epirawread.c.o: OPTFLAGS = -O2
build/src/2.0L/io/epirawwrite.c.o: OPTFLAGS = -O2
build/src/2.0L/io/visetspecial.c.o: OPTFLAGS = -O2
build/src/2.0L/io/cartrominit.c.o: OPTFLAGS = -O2
build/src/2.0L/io/epirawdma.c.o: OPTFLAGS = -O2
build/src/2.0L/os/rdbsend.c.o: OPTFLAGS = -O2
build/src/2.0L/io/contramread.c.o: OPTFLAGS = -O2
build/src/2.0L/io/contramwrite.c.o: OPTFLAGS = -O2
build/src/2.0L/rmon/rmonbrk.c.o: OPTFLAGS = -O2
build/src/2.0L/rmon/rmonmisc.c.o: OPTFLAGS = -O2
build/src/2.0L/rmon/rmonsio.c.o: OPTFLAGS = -O2
build/src/2.0L/rmon/rmonmain.c.o: OPTFLAGS = -O2
build/src/2.0L/rmon/rmontask.c.o: OPTFLAGS = -O2
build/src/2.0L/rmon/rmoncmds.c.o: OPTFLAGS = -O2
build/src/2.0L/rmon/rmonregs.c.o: OPTFLAGS = -O2
build/src/2.0L/io/devmgr.c.o: OPTFLAGS = -O2
build/src/2.0L/io/conteepprobe.c.o: OPTFLAGS = -O2
# selmenu data ends 8-aligned (0x8010A018) right before its .rodata; keep gas from padding it to 16
build/asm/data/overlays/selmenu/552F50.data.s.o: ASFLAGS += --no-pad-sections
build/src/88CF0.c.o: CFLAGS = -G0 -mips3 -mgp32 -mfp32 -D_LANGUAGE_C -Wa,--force-n64align

# Files that have scommon
build/src/2.0L/gu/lookathil.c.o: CFLAGS = -G0 -mips3 -mgp32 -mfp32 -D_LANGUAGE_C -Wa,--force-n64align
build/src/gamemes.c.o: CFLAGS = -G0 -mips3 -mgp32 -mfp32 -D_LANGUAGE_C -Wa,--force-n64align
build/src/hmflight.c.o: CFLAGS = -G0 -mips3 -mgp32 -mfp32 -D_LANGUAGE_C -Wa,--force-n64align
build/src/pause.c.o: CFLAGS = -G0 -mips3 -mgp32 -mfp32 -D_LANGUAGE_C -Wa,--force-n64align
build/src/overlays/ovl_31_vine_with_me/%.c.o: CFLAGS = -G0 -mips3 -mgp32 -mfp32 -D_LANGUAGE_C -Wa,--force-n64align
build/src/overlays/ovl_36_motor_rooter/system.c.o: CFLAGS = -G0 -mips3 -mgp32 -mfp32 -D_LANGUAGE_C -Wa,--force-n64align
build/src/overlays/ovl_37_silly_screws/%.c.o: CFLAGS = -G0 -mips3 -mgp32 -mfp32 -D_LANGUAGE_C -Wa,--force-n64align
build/src/overlays/ovl_39_tick_tock_hop/%.c.o: CFLAGS = -G0 -mips3 -mgp32 -mfp32 -D_LANGUAGE_C -Wa,--force-n64align
build/src/overlays/ovl_80_shared_board/ECA50.c.o: CFLAGS = -G0 -mips3 -mgp32 -mfp32 -D_LANGUAGE_C -Wa,--force-n64align

# after function calls, we emit these instructions in the .s file including the blank new line
#    .set    macro
#    .set    reorder
#
# by stripping the blank newline, this will cause functions with nop issues to match
NOP_OBJECTS := \
	build/src/89170.c.o \
	build/src/14EA0.c.o \
	build/src/13F90.c.o \
	build/src/hmfman.c.o \
	build/src/gamemes.c.o \
	build/src/wipe.c.o \
	build/src/overlays/ovl_37_silly_screws/main.c.o \
	build/src/overlays/staff/543FC0.c.o \
	build/src/overlays/staff/544E70.c.o \
	build/src/overlays/staff/5486A0.c.o \
	build/src/sprput.c.o \
	build/src/overlays/mstory3/4B4DC0.c.o \
	build/src/overlays/ovl_31_vine_with_me/276470.c.o \
	build/src/overlays/option/533500.c.o \
	build/src/overlays/meschk/4F69F0.c.o \
	build/src/overlays/mgresultboard/4E6DC0.c.o \
	build/src/overlays/ovl_09_river_raiders/1542E0.c.o \
	build/src/overlays/chancetime/4822F0.c.o \
	build/src/overlays/ovl_15_treadmill_grill/1B4F10.c.o \
	build/src/overlays/minigame/B8A20.c.o \
	build/src/overlays/ovl_08_thwomp_pull/14A810.c.o \
	build/src/overlays/modesel/4F8140.c.o \
	build/src/overlays/filesel/516D30.c.o \
	build/src/overlays/ovl_2A_stacked_deck/240A10.c.o \
	build/src/overlays/ovl_81_name/C9690.c.o \
	build/src/overlays/duelresult/45A700.c.o \
	build/src/overlays/boardresult/3BFA00.c.o \
	build/src/overlays/ovl_43_game_guys_lucky_7/306F70.c.o \
	build/src/overlays/ovl_45_game_guys_sweet_surprise/3151F0.c.o \
	build/src/overlays/ovl_44_game_guys_magic_boxes/30DC30.c.o \
	build/src/overlays/ovl_42_game_guys_roulette/2FF5F0.c.o \
	build/src/overlays/ovl_0E_hyper_hydrants/17B3B0.c.o \
	build/src/overlays/ovl_1E_picture_imperfect/1EF420.c.o \
	build/src/overlays/mgmode/473130.c.o \
	build/src/overlays/chancetime/481970.c.o \
	build/src/overlays/sldebug/3D76C0.c.o \
	build/src/overlays/chancetime/4832D0.c.o \
	build/src/overlays/ovl_1F_marios_puzzle_party/1F3B90.c.o \
	build/src/overlays/ovl_81_name/D28F0.c.o \
	build/src/overlays/ovl_2B_three_door_monty/24A760.c.o \
	build/src/overlays/ovl_02_coconut_conk/120BC0.c.o \
	build/src/overlays/duelresult2/45D380.c.o \
	build/src/overlays/duelcall/3D8960.c.o \
	build/src/overlays/boardresult/3B9670.c.o \
	build/src/overlays/ovl_36_motor_rooter/main.c.o \
	build/src/overlays/ovl_2E_slapdown/264B80.c.o \
	build/src/overlays/staff/542220.c.o \
	build/src/overlays/mgmode/47D880.c.o \
	build/src/overlays/minigame/BA4B0.c.o \
	build/src/overlays/mgenter/468AC0.c.o \
	build/src/overlays/chancetime/487F50.c.o \
	build/src/overlays/minigame/A96F0.c.o \
	build/src/overlays/ovl_1D_messy_memory/1E37C0.c.o \
	build/src/overlays/ovl_25_awful_tower/21E010.c.o \
	build/src/overlays/ovl_0F_picking_panic/181950.c.o \
	build/src/overlays/minigame/B63A0.c.o \
	build/src/overlays/minigame/B3CE0.c.o \
	build/src/overlays/ovl_07_ridiculous_relay/13E9C0.c.o \
	build/src/overlays/mchar2/3D5C30.c.o \
	build/src/overlays/minigame/AB1C0.c.o \
	build/src/overlays/minigame/BD210.c.o \
	build/src/overlays/ovl_30_eye_sore/270EF0.c.o \
	build/src/overlays/ovl_26_cheep_cheep_chase/225740.c.o \
	build/src/overlays/mgresultdealer/4EC1B0.c.o \
	build/src/overlays/mgresultdealer/4EDCB0.c.o \
	build/src/overlays/ovl_27_pipe_cleaners/22E100.c.o \
	build/src/overlays/ovl_22_curtain_call/20BFA0.c.o \
	build/src/overlays/msetup/501C00.c.o \
	build/src/overlays/mgresultboard/4E9120.c.o \
	build/src/overlays/mgresultboard/4EB420.c.o \
	build/src/overlays/mgresultbattle/4F3780.c.o \
	build/src/overlays/mgresultbattle/4F5AF0.c.o \
	build/src/overlays/ovl_20_the_beat_goes_on/1FE4D0.c.o \
	build/src/overlays/ovl_04_boulder_ball/12DD30.c.o \
	build/src/overlays/ovl_1B_chip_shot_challenge/1D9550.c.o \
	build/src/overlays/ovl_3A_fowl_play/2C5B50.c.o \
	build/src/overlays/mgmode/479470.c.o \
	build/src/overlays/ovl_3F_swinging_with_sharks/2E0D20.c.o \
	build/src/overlays/ovl_33_end_of_the_line/28A290.c.o \
	build/src/overlays/ovl_2D_merry_go_chomp/25E110.c.o \
	build/src/overlays/storyresult/54DD10.c.o \
	build/src/overlays/ovl_3D_bobbing_bow_loons/2D8370.c.o \
	build/src/overlays/ovl_1F_marios_puzzle_party/1FD760.c.o \
	build/src/overlays/ovl_06_hide_and_sneak/137C00.c.o \
	build/src/overlays/ovl_3B_winners_wheel/2CF3B0.c.o \
	build/src/overlays/ovl_19_ice_rink_risk/1D1C40.c.o \
	build/src/overlays/ovl_0D_pump_pump_away/16F670.c.o \
	build/src/overlays/mgresultduel/4F01F0.c.o \
	build/src/overlays/majinlamp/3C7EC0.c.o \
	build/src/overlays/duelresult/4554C0.c.o \
	build/src/overlays/ovl_2F_storm_chasers/269BF0.c.o \
	build/src/overlays/ovl_12_etch_n_catch/19CEF0.c.o \
	build/src/overlays/ovl_01_hand_line_sinker/120090.c.o \
	build/src/overlays/ovl_11_puddle_paddle/191240.c.o \
	build/src/overlays/ovl_11_puddle_paddle/1970C0.c.o \
	build/src/overlays/ovl_0C_baby_bowser_broadside/165010.c.o \
	build/src/overlays/ovl_0C_baby_bowser_broadside/169540.c.o \
	build/src/overlays/ovl_01_hand_line_sinker/11A480.c.o \
	build/src/overlays/mgmode/47DD90.c.o \
	build/src/overlays/modesel/4F7E90.c.o \
	build/src/overlays/modesel/4F7EC0.c.o \
	build/src/overlays/modesel/4F8140.c.o \
	build/src/overlays/ovl_81_name/C45D0.c.o \
	build/src/overlays/ovl_21_mpiq/204F90.c.o \
	build/src/overlays/ovl_10_cosmic_coaster/18ABD0.c.o \
	build/src/overlays/ovl_10_cosmic_coaster/18EB30.c.o \
	build/src/overlays/minigame/B7600.c.o \
	build/src/overlays/minigame/BC7A0.c.o \
	build/src/overlays/filesel/516AE0.c.o \
	build/src/overlays/filesel/516B10.c.o \
	build/src/overlays/filesel/516D30.c.o \
	build/src/overlays/ovl_81_name/D1190.c.o \
	build/src/overlays/ovl_45_game_guys_sweet_surprise/30F940.c.o \
	build/src/overlays/ovl_42_game_guys_roulette/2FC270.c.o \
	build/src/overlays/ovl_44_game_guys_magic_boxes/308D10.c.o \
	build/src/overlays/ovl_43_game_guys_lucky_7/3010E0.c.o \
	build/src/overlays/option/5334D0.c.o \
	build/src/overlays/option/533500.c.o \
	build/src/overlays/w10/3B3620.c.o \
	build/src/overlays/ovl_81_name/C9330.c.o \
	build/src/overlays/ovl_81_name/C1D60.c.o \
	build/src/overlays/selmenu/552F50.c.o \
	build/src/overlays/selmenu2/116320.c.o \
	build/src/overlays/ovl_81_name/C1BA0.c.o \
	build/src/overlays/ovl_81_name/BFB40.c.o \
	build/src/overlays/inst/4E2C50.c.o \
	build/src/overlays/inst/4E3390.c.o \
	build/src/overlays/w10/3B3620.c.o \
	build/src/overlays/koopa/3C27C0.c.o \
	build/src/overlays/ovl_3C_hey_batter_batter/2D3E70.c.o \
	build/src/overlays/ovl_40_swing_n_swipe/2E6BE0.c.o \
	build/src/overlays/mstory3/4B9A30.c.o \
	build/src/overlays/mgenter/46BB50.c.o \
	build/src/overlays/ovl_81_name/C5770.c.o \
	build/src/overlays/ovl_81_name/CA640.c.o \
	build/src/overlays/ovl_16_toadstool_titan/1BA850.c.o \
	build/src/overlays/inst/4DEB60.c.o \
	build/src/overlays/inst/4E1CB0.c.o \
	build/src/overlays/inst/4E2670.c.o \
	build/src/overlays/ovl_81_name/DC4E0.c.o \
	build/src/overlays/ovl_03_spotlight_swim/1263E0.c.o \
	build/src/overlays/boardresult2/3CFC80.c.o \
	build/src/overlays/mchar/3D3C80.c.o \
	build/src/overlays/ovl_24_fridged_bridges/21CAC0.c.o \
	build/src/overlays/ovl_29_all_fired_up/23C8F0.c.o \
	build/src/overlays/ovl_81_name/D3450.c.o \
	build/src/overlays/ovl_28_snowball_summit/232A10.c.o \
	build/src/overlays/ovl_17_aces_high/1C4280.c.o \
	build/src/overlays/ovl_1C_parasol_plummet/1DE610.c.o \
	build/src/overlays/ovl_24_fridged_bridges/216670.c.o \
	build/src/overlays/ovl_18_bounce_n_trounce/1CC730.c.o \
	build/src/overlays/ovl_05_crazy_cogs/131C10.c.o \
	build/src/overlays/ovl_81_name/D5B20.c.o \
	build/src/overlays/ovl_81_name/BECB0.c.o \
	build/src/overlays/ovl_81_name/BF4A0.c.o \
	build/src/overlays/ovl_3E_dorrie_dip/2DC4D0.c.o \
	build/src/overlays/last5/3C6310.c.o \
	build/src/overlays/ovl_0B_eatsa_pizza/161750.c.o \
	build/src/overlays/ovl_1A_locked_out/1D4970.c.o \
	build/src/overlays/ovl_0A_tidal_toss/15C310.c.o \
	build/src/overlays/ovl_38_crowd_cover/2B5830.c.o \
	build/src/overlays/ovl_32_popgun_pickoff/283060.c.o \
	build/src/overlays/ovl_46_dizzy_dinghies/316DF0.c.o \
	build/src/overlays/ovl_23_water_whirled/211AB0.c.o \
	build/src/overlays/w03/34E840.c.o \
	build/src/overlays/w04/367960.c.o \
	build/src/overlays/w05/37FFB0.c.o \
	build/src/overlays/w02/335610.c.o \
	build/src/overlays/msetup/506F20.c.o \
	build/src/overlays/msetup/508D50.c.o \
	build/src/overlays/msetup/5092C0.c.o \
	build/src/overlays/msetup/50B740.c.o \
	build/src/overlays/opening/523FD0.c.o \
	build/src/overlays/opening/524000.c.o \
	build/src/overlays/opening/524820.c.o \
	build/src/overlays/opdueltutorial/464360.c.o \
	build/src/overlays/opduel/460790.c.o \
	build/src/overlays/opboardtutorial/3CDEC0.c.o \
	build/src/overlays/opboard/3CA800.c.o \
	build/src/overlays/mstory3/4B29E0.c.o \
	build/src/overlays/mstory2/49BD40.c.o \
	build/src/overlays/mstory2/49DF30.c.o \
	build/src/overlays/mstory2/4A7540.c.o \
	build/src/overlays/mstory2/4AC200.c.o \
	build/src/overlays/mstory2/4B0E80.c.o \
	build/src/overlays/duel02/3EC590.c.o \
	build/src/overlays/ovl_34_bowser_toss/291020.c.o \
	build/src/overlays/mstory5/4CF350.c.o \
	build/src/overlays/mstory5/4D8E80.c.o \
	build/src/overlays/mstory4/4C2BD0.c.o \
	build/src/overlays/mstory4/4C47E0.c.o \
	build/src/overlays/mstory4/4C8050.c.o \
	build/src/overlays/mstory1/496990.c.o \
	build/src/overlays/mstory1/492250.c.o \
	build/src/overlays/mstory1/48BE30.c.o \
	build/src/overlays/mstory1/48D950.c.o \
	build/src/overlays/duel10/4461E0.c.o \
	build/src/overlays/duel06/436E50.c.o \
	build/src/overlays/duel05/426450.c.o \
	build/src/overlays/duel04/410910.c.o \
	build/src/overlays/duel03/3FE1F0.c.o \
	build/src/overlays/duel01/3D8AC0.c.o \
	build/src/471D0.c.o \
	build/src/hmfload.c.o \
	build/src/overlays/ovl_80_shared_board/EC3B0.c.o \
	build/src/overlays/ovl_80_shared_board/ECA50.c.o \
	build/src/overlays/ovl_80_shared_board/EDDB0.c.o \
	build/src/overlays/ovl_80_shared_board/EE660.c.o \
	build/src/overlays/mgmode/46CC10.c.o \
	build/src/4BF40.c.o \
	build/src/overlays/ovl_80_shared_board/F5E80.c.o \
	build/src/overlays/ovl_80_shared_board/106A50.c.o \
	build/src/overlays/ovl_80_shared_board/1006F0.c.o \
	build/src/overlays/ovl_80_shared_board/10C230.c.o \
	build/src/overlays/ovl_48_ChillyWaters/31B9F0.c.o \
	build/src/overlays/w06/39AD50.c.o \
	build/src/overlays/ovl_13_log_jam/1A3D80.c.o \
	build/src/overlays/ovl_14_slot_synch/1AC970.c.o \
	build/src/overlays/ovl_2C_rockin_raceway/251FF0.c.o \
	build/src/overlays/ovl_35_baby_bowser_bonkers/29B1D0.c.o \
	build/src/overlays/ovl_41_stardust_battle/2ED2D0.c.o

NOP_ASM := $(NOP_OBJECTS:.o=.s)

.PRECIOUS: $(NOP_ASM)
-include $(NOP_ASM:=.d)

# .c -> .s  (plus the nop strip)
$(NOP_ASM): $(BUILD_DIR)/%.c.s: %.c tools/strip_nop.py
	$(ECHO)$(PRINT)$(YELLOW)Generating asm: $(ENDYELLOW)$(BLUE)$<$(ENDBLUE)$(ENDLINE)
	@mkdir -p $(dir $@)
	@$(CC_HOST) $(CFLAGS_CHECK) $(CPPFLAGS) -MMD -MP -MT $@ -MF $@.d $<
	$(V)export COMPILER_PATH=tools/gcc_2.7.2/$(DETECTED_OS) && $(CC) $(OPTFLAGS) $(CFLAGS) $(CPPFLAGS) -S $< -o $@
	$(V)$(PYTHON) tools/strip_nop.py $@ $(STRIP_NOP_FLAGS)

# .s -> .o
$(NOP_OBJECTS): $(BUILD_DIR)/%.c.o: $(BUILD_DIR)/%.c.s
	$(ECHO)$(PRINT)$(YELLOW)Assembling: $(ENDYELLOW)$(BLUE)$<$(ENDBLUE)$(ENDLINE)
	@mkdir -p $(dir $@)
	$(V)export COMPILER_PATH=tools/gcc_2.7.2/$(DETECTED_OS) && $(CC) $(CFLAGS) $(CPPFLAGS) -c $< -o $@
	@$(STRIP) $@ -N dummy-symbol-name

# libm and the libleo boot code use IDO 5.3.
IDO_OBJECTS := $(sort $(filter $(BUILD_DIR)/src/libm/%.c.o $(BUILD_DIR)/src/72750.c.o,$(OBJECTS)))
IDO_MIPS := -mips1
$(BUILD_DIR)/src/72750.c.o: IDO_MIPS := -mips2

# Compile selected .c files with IDO 5.3.
$(IDO_OBJECTS): $(BUILD_DIR)/%.c.o: %.c
	@$(PRINT)$(GREEN)Compiling C file: $(ENDGREEN)$(BLUE)$<$(ENDBLUE)$(ENDLINE)
	@mkdir -p $(dir $@)
	@$(CC_HOST) $(CFLAGS_CHECK) $(CPPFLAGS) -MMD -MP -MT $@ -MF $@.d $<
	$(V)$(IDO_CC) -O2 -G0 $(IDO_MIPS) -non_shared -Wab,-r4300_mul $(CPPFLAGS) -c -o $@ $<

# Compile .c files with kmc gcc (use strip to fix objects so that they can be linked with modern gnu ld)
$(BUILD_DIR)/src/%.c.o: src/%.c
	$(ECHO)$(PRINT)$(GREEN)Compiling C file: $(ENDGREEN)$(BLUE)$<$(ENDBLUE)$(ENDLINE)
	@mkdir -p $(shell dirname $@)
	@$(CC_HOST) $(CFLAGS_CHECK) $(CPPFLAGS) -MMD -MP -MT $@ -MF $@.d $<
	$(V)export COMPILER_PATH=tools/gcc_2.7.2/$(DETECTED_OS) && $(CC) $(OPTFLAGS) $(CFLAGS) $(CPPFLAGS) -c -o $@ $<
	@$(STRIP) $@ -N dummy-symbol-name

# Assemble .s files with modern gnu as
$(BUILD_DIR)/asm/%.s.o: asm/%.s
	$(ECHO)$(PRINT)$(GREEN)Assembling asm file: $(ENDGREEN)$(BLUE)$<$(ENDBLUE)$(ENDLINE)
	@mkdir -p $(shell dirname $@)
	$(V)$(AS) $(ASFLAGS) -o $@ $<

# Create .o files from .bin files.
$(BUILD_DIR)/%.bin.o: %.bin
	$(ECHO)$(PRINT)$(GREEN)objcopying binary file: $(ENDGREEN)$(BLUE)$<$(ENDBLUE)$(ENDLINE)
	@mkdir -p $(shell dirname $@)
	$(V)$(LD) -r -b binary -o $@ $<

# Link the .o files into the .elf
$(BUILD_DIR)/$(TARGET).elf: $(OBJECTS)
	$(ECHO)$(PRINT)$(GREEN)Linking elf file: $(ENDGREEN)$(BLUE)$@$(ENDBLUE)$(ENDLINE)
	$(V)$(LD) $(LDFLAGS) -o $@

# Convert the .elf to the final rom
$(ROM): $(BUILD_DIR)/$(TARGET).elf
	$(ECHO)$(PRINT)$(GREEN)Creating z64: $(ENDGREEN)$(BLUE)$@$(ENDBLUE)$(ENDLINE)
	$(V)$(OBJCOPY) $< $@ -O binary
	$(V)$(PYTHON) tools/leo_encrypt.py $< $@
	$(V)$(N64CKSUM) $@
ifeq ($(COMPARE),1)
	@$(DIFF) $(BASEROM) $(ROM) && printf "OK\n" || (echo 'The build succeeded, but did not match the base ROM. This is expected if you are making changes to the game. To skip this check, use "make COMPARE=0".' && false)
endif

### Make Settings ###

.PHONY: all clean distclean test setup split

# Remove built-in implicit rules to improve performance
MAKEFLAGS += --no-builtin-rules

# Print target for debugging
print-% : ; $(info $* is a $(flavor $*) variable set to [$($*)]) @true
