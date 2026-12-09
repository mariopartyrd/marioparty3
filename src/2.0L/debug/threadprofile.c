#include "common.h"

typedef struct {
    u32 flag;
    u32 count;
    u64 time;
} ThprofTP_;

extern u32 __osThprofLastTimer;
extern u32 __osThprofCount;

void osThreadProfileCallback(OSThread *thread) {
    u32 now_time;
    u32 elapsed;
    ThprofTP_ *t;

    now_time = osGetCount();
    t = (ThprofTP_ *)thread->thprof;
    elapsed = now_time - __osThprofLastTimer;
    __osThprofLastTimer = now_time;
    __osThprofCount++;
    t->time += elapsed;
    t->count++;
}
