#include "include_asm.h"
#include "app/event/evtWork.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/community/cmmEvent.h"
#include "app/event/evtMisc.h"
#include "app/event/evtFileCommand.h"
#include "app/calendar/cldGood.h"

void evtWorkReset(s64 a0, evtCmdWork *a1)
{
    evtCmdParam *p = a1->pParam;
    gfdDevMemSetZero(p, 16);
    p->value = 0;
    p->mode = 0;
    p->paramA = 0;
    p->camKind = 0;
    p->paramB = 0;
    p->camMode = 0;
    p->paramC = 0;
    p->camSub = 0;
    p->paramD = 0;
    p->camLevel = 0;
    p->index = 0;
    a1->status = 0;
}

INCLUDE_ASM(evtWorkLoadArgs);
void evtWorkSaveArgs(void *a0, evtWorkSaveCmd *a1, u8 a2)
{
    evtArgValues *pValues = a1->pArgValues;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pValues->field_0, a2);
    evtMiscSetUInt32(a0, &index, pValues->first, a2);
    evtMiscSetUInt32(a0, &index, pValues->second, a2);
    evtMiscSetUInt32(a0, &index, pValues->third, a2);
}

INCLUDE_ASM(evtGameSettingApply);
INCLUDE_ASM(evtInterfaceIsReady);

void evtCommandEmptyB(s64 arg)
{
}

void evtWorkResetHead(s64 a0, evtCmdWork *a1)
{
    evtCmdParam *p = a1->pParam;
    gfdDevMemSetZero(p, 16);
    p->value = 0;
    p->mode = 0;
    p->paramA = 0;
    p->camKind = 0;
    p->paramB = 0;
    p->camMode = 0;
    a1->status = 0;
}

INCLUDE_ASM(evtWorkLoadArgsCopy);
void evtWorkSaveArgsCopy(void *a0, evtSaveArgCopy *a1, u8 a2)
{
    evtArgValues *pArgs = a1->pArgs;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pArgs->field_0, a2);
    evtMiscSetUInt32(a0, &index, pArgs->first, a2);
    evtMiscSetUInt32(a0, &index, pArgs->second, a2);
    evtMiscSetUInt32(a0, &index, pArgs->third, a2);
}

INCLUDE_ASM(evtBattleStart);
INCLUDE_ASM(evtBattleIsIdle);
INCLUDE_ASM(j_cmmEventPoemRequestFadeOut);
void evtWorkResetInit(s64 a0, evtCmdWork *a1)
{
    evtCmdParam *p = a1->pParam;
    gfdDevMemSetZero(p, 16);
    p->camKind = 0;
    p->paramB = 0;
    p->camMode = 0;
    p->value = 0;
    p->mode = 0;
    p->paramA = 2;
    p->paramC = 0;
    p->camSub = 0;
    p->paramD = 0;
    p->camLevel = 0;
    a1->status = 0;
}

INCLUDE_ASM(evtWorkLoadArgsSync);
void evtWorkSaveArgsSync(void *a0, evtSaveArgSync *a1, u8 a2)
{
    evtArgValues *pArgs = a1->pArgs;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pArgs->field_0, a2);
    evtMiscSetUInt32(a0, &index, pArgs->first, a2);
    evtMiscSetUInt32(a0, &index, pArgs->second, a2);
    evtMiscSetUInt32(a0, &index, pArgs->third, a2);
}

INCLUDE_ASM(evtCldRun);
#ifdef NON_MATCHING
// 13/24 words differ
bool evtCldIsDone(evtCldDoneQueryContext *a0)
{
    s32 state = *(s32 *)(a0->pTarget->pData + 4);

    if (state == 3) {
        if (!(cldGoodGaugeCheckEnd() & 1)) {
            return false;
        }
    } else if (state == 2) {
        if (!cldGoodGaugeIsEnded()) {
            return false;
        }
    } else if (state == 1) {
        if (!(cldGoodGaugeIsDone() & 1)) {
            return false;
        }
    }
    return true;
}

#else
#ifdef NON_MATCHING
// 13/24 words differ
bool evtCldIsDone(evtCldDoneQueryContext *a0)
{
    s32 state = *(s32 *)(a0->pTarget->pData + 4);

    if (state == 3) {
        return (cldGoodGaugeCheckEnd() & 1) != 0;
    }
    if (state == 2) {
        return cldGoodGaugeIsEnded();
    }
    return state != 1 || (cldGoodGaugeIsDone() & 1) != 0;
}
#else
INCLUDE_ASM(evtCldIsDone);
#endif

#endif

void evtNoopCopy(s64 arg)
{
}

void evtWorkResetAll(s64 a0, evtCmdWork *a1)
{
    evtCmdParam *p = a1->pParam;
    gfdDevMemSetZero(p, 16);
    p->paramC = 0;
    p->camSub = 0;
    p->paramD = 0;
    p->camLevel = 0;
    p->value = 0;
    p->mode = 0;
    p->paramA = 0;
    p->camKind = 0;
    p->paramB = 0;
    p->camMode = 0;
    a1->status = 0;
}

INCLUDE_ASM(evtWorkLoadArgsTyped);
