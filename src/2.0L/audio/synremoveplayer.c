#include "common.h"
#include "PR/sndp.h"

void alSynRemovePlayer(ALPlayer *client) {
    ALPlayer *thing;
    ALPlayer *prev = NULL;
    OSIntMask mask;

    if (D_800A2884_main->head != NULL) {
        mask = osSetIntMask(OS_IM_NONE);
        for (thing = D_800A2884_main->head; thing != NULL; thing = thing->next) {
            if (thing == client) {
                if (prev) {
                    prev->next = thing->next;
                } else {
                    D_800A2884_main->head = thing->next;
                }
                client->next = NULL;
                break;
            }
            prev = thing;
        }
        osSetIntMask(mask);
    }

    mask = osSetIntMask(OS_IM_NONE);
    if ((ALPlayer *)D_800A2884_main->sndp == client) {
        D_800A2884_main->sndp = NULL;
    } else if (D_800A2884_main->unk_04 == client) {
        D_800A2884_main->unk_04 = NULL;
    } else if (D_800A2884_main->unk_08 == client) {
        D_800A2884_main->unk_08 = NULL;
    }
    osSetIntMask(mask);
}
