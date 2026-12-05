#include "common.h"

u8 alCSPGetChlVol(ALCSPlayer *seqp, u8 chan) {
    return seqp->chanState[chan & 0xFF].vol;
}
