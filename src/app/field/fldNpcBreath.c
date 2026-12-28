#include "include_asm.h"
#include "app/field/fldNpcBreath.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(fldNpcBreathTaskCreate);
INCLUDE_ASM(fldNpcBreathTaskUpdate);
INCLUDE_ASM(fldNpcBreathTaskShutdown);
INCLUDE_ASM(fldNpcBreathTaskStart);
INCLUDE_ASM(royalEffectEventUpdate);
s64 fldNpcFreeWorkDataB(gfdTask * a0)
{
    gfdMemFree(a0->workData);
}

INCLUDE_ASM(fldNpcBreathAttach);
#ifdef NON_MATCHING
// 9/16 words differ
gfdTask *evtTaskSetBreathFlag(char bSet)
{
    gfdTask *pTask = gfdTaskFindByName("bstWBreath");
    if (pTask) {
        gfdTask_tag_48_t *pWork = pTask->workData;
        if (pWork) {
            u32 state = pWork->state;
            u32 value;
            if ((bSet & 1) != 0) {
                value = state | 0x10;
            } else {
                value = state & 0xFFFFFFEF;
            }
            pWork->state = value;
        }
    }
    return pTask;
}

#else
INCLUDE_ASM(evtTaskSetBreathFlag);
#endif

INCLUDE_ASM(fldNpcBreathListGetData);
