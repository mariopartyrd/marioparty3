#ifndef OVL_23_WATER_WHIRLED_H
#define OVL_23_WATER_WHIRLED_H

// Water Whirled (4 player minigame).
//
// Boat race around an oval course on rough water. Hold A to build up speed and steer with the
// Control Stick. The first boat to finish five laps wins. Laps are counted with four gates, one
// per quarter of the course, and going back through a gate takes it off again. Boats that are
// further behind are allowed a higher top speed. The winner gets 10 coins. If nobody finishes
// within 3 minutes, it is a draw.
//
// Names and comments come from reading the code. The original names are not known.

// Quarter of the course: the straight with z > 0, the end with x > 0, the other straight, the other
// end.
enum {
    ZONE_NEAR = 0,
    ZONE_RIGHT_END = 1,
    ZONE_FAR = 2,
    ZONE_LEFT_END = 3
};

float fabsf(float);
double fabs(double);
#endif
