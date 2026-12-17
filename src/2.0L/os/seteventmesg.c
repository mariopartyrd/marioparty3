#include "common.h"

#include "PR/os_internal.h"

typedef struct {
    OSMesgQueue *messageQueue;
    OSMesg message;
} __OSEventState;

extern __OSEventState __osEventStateTab[];
extern u32 _osPreNMI;
extern u32 _osShutdown;

void osSetEventMesg(OSEvent event, OSMesgQueue *mq, OSMesg msg) {
    register u32 saveMask = __osDisableInt();
    __OSEventState *es;

    es = &__osEventStateTab[event];
    es->messageQueue = mq;
    es->message = msg;
    if (event == OS_EVENT_PRENMI) {
        if (_osPreNMI && !_osShutdown) {
            osSendMesg(mq, msg, OS_MESG_NOBLOCK);
        }
        _osShutdown = TRUE;
    }
    __osRestoreInt(saveMask);
}
