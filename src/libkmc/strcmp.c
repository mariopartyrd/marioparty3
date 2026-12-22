#include "PR/ultratypes.h"

int strcmp(const u8 *a, const u8 *b) {
    int diff;
    int c;
    u32 wordA;
    u32 wordB;

    // The strings have different alignments: compare byte by byte.
    if (((u32)a - (u32)b) & 3) {
        for (;;) {
            c = *a++;
            diff = c - *b++;
            if ((diff != 0) | (c == 0)) {
                return diff;
            }
        }
    }

    while ((u32)a & 3) {
        c = *a++;
        diff = c - *b++;
        if ((diff != 0) | (c == 0)) {
            return diff;
        }
    }

    for (;;) {
        wordA = *(u32 *)a;
        a += 4;
        wordB = *(u32 *)b;
        b += 4;
        diff = wordA - wordB;
        if (diff != 0) {
            // Ignore the bytes after the terminator.
            if (!(wordA & 0xFF000000)) {
                diff = 0xFF000000;
            } else if (!(wordA & 0xFF0000)) {
                diff = 0xFFFF0000;
            } else if (!(wordA & 0xFF00)) {
                diff = 0xFFFFFF00;
            } else {
                return diff;
            }
            return (wordA & diff) - (wordB & diff);
        }
        if (!(char)wordA || !(wordA & 0xFF00) || !(wordA & 0xFF0000) || !(wordA & 0xFF000000)) {
            return diff;
        }
    }
}
