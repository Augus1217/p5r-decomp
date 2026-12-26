#include "include_asm.h"
#include "app/event/evtWork.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/community/cmmEvent.h"
#include "app/event/evtMisc.h"
#include "app/event/evtFileCommand.h"
#include "app/calendar/cldGood.h"

void evtWorkReset(s64 a0, evtCmdWork *pWork)
{
    evtCmdParam *p = pWork->pParam;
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
    pWork->status = 0;
}

INCLUDE_ASM(evtWorkLoadArgs);
void evtWorkSaveArgs(void *pBuffer, evtWorkSaveCmd *pWorkSaveCmd, u8 endianType)
{
    evtArgValues *pValues = pWorkSaveCmd->pArgValues;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pValues->field_0, endianType);
    evtMiscSetUInt32(pBuffer, &index, pValues->first, endianType);
    evtMiscSetUInt32(pBuffer, &index, pValues->second, endianType);
    evtMiscSetUInt32(pBuffer, &index, pValues->third, endianType);
}

INCLUDE_ASM(evtGameSettingApply);
INCLUDE_ASM(evtInterfaceIsReady);

void evtCommandEmptyB(s64 arg)
{
}

void evtWorkResetHead(s64 a0, evtCmdWork *pWork)
{
    evtCmdParam *p = pWork->pParam;
    gfdDevMemSetZero(p, 16);
    p->value = 0;
    p->mode = 0;
    p->paramA = 0;
    p->camKind = 0;
    p->paramB = 0;
    p->camMode = 0;
    pWork->status = 0;
}

INCLUDE_ASM(evtWorkLoadArgsCopy);
void evtWorkSaveArgsCopy(void *pBuffer, evtSaveArgCopy *pSaveArgCopy, u8 endianType)
{
    evtArgValues *pArgs = pSaveArgCopy->pArgs;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pArgs->field_0, endianType);
    evtMiscSetUInt32(pBuffer, &index, pArgs->first, endianType);
    evtMiscSetUInt32(pBuffer, &index, pArgs->second, endianType);
    evtMiscSetUInt32(pBuffer, &index, pArgs->third, endianType);
}

INCLUDE_ASM(evtBattleStart);
INCLUDE_ASM(evtBattleIsIdle);
INCLUDE_ASM(j_cmmEventPoemRequestFadeOut);
void evtWorkResetInit(s64 a0, evtCmdWork *pWork)
{
    evtCmdParam *p = pWork->pParam;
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
    pWork->status = 0;
}

INCLUDE_ASM(evtWorkLoadArgsSync);
void evtWorkSaveArgsSync(void *pBuffer, evtSaveArgSync *pSaveArgSync, u8 endianType)
{
    evtArgValues *pArgs = pSaveArgSync->pArgs;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pArgs->field_0, endianType);
    evtMiscSetUInt32(pBuffer, &index, pArgs->first, endianType);
    evtMiscSetUInt32(pBuffer, &index, pArgs->second, endianType);
    evtMiscSetUInt32(pBuffer, &index, pArgs->third, endianType);
}

INCLUDE_ASM(evtCldRun);
#ifdef NON_MATCHING
// 13/24 words differ
bool evtCldIsDone(evtCldDoneQueryContext *pCldDoneQueryContext)
{
    s32 state = *(s32 *)(pCldDoneQueryContext->pTarget->pData + 4);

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
bool evtCldIsDone(evtCldDoneQueryContext *pCldDoneQueryContext)
{
    s32 state = *(s32 *)(pCldDoneQueryContext->pTarget->pData + 4);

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

void evtWorkResetAll(s64 a0, evtCmdWork *pWork)
{
    evtCmdParam *p = pWork->pParam;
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
    pWork->status = 0;
}

INCLUDE_ASM(evtWorkLoadArgsTyped);
