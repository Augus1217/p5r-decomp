#include "include_asm.h"
#include "app/facility/combine/fclCmb_4.h"
#include "app/facility/combine/fclCmb.h"
#include "app/facility/combine/fclCmb_5.h"
#include "app/system/font/mesMisc.h"
#include "app/script/scrScriptProcess.h"
#include "app/shared/shdPersona.h"
#include "app/facility/combine/fclCmbRootColor.h"

#ifdef NON_MATCHING
// 19/26 words differ
void fclCombineReadStart(gfdTask *pTask, u32 id)
{
    fclCombineHomeWork *workData = (fclCombineHomeWork *)pTask->workData;
    gfdTask *pTexture = workData->pPrepareTask;
    if (fclCmbTaskGetState(pTexture))
    {
        if ((u32)fclCmbTaskGetIndex((fclCmbTaskRef *)pTexture) != id)
        {
            fclCombineTaskSetReadyFlag(pTexture);
            pTexture = fclCmbPrepareStart(id);
        }
    }
    else
    {
        pTexture = fclCmbPrepareStart(id);
    }
    workData->pPrepareTask = pTexture;
}

#else
void fclCombineReadStart(gfdTask *pTask, u32 id)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)pTask->workData;
    gfdTask *pPrepare = pWork->pPrepareTask;
    bool start = true;
    if (fclCmbTaskGetState(pPrepare))
    {
        if ((u32)fclCmbTaskGetIndex((fclCmbTaskRef *)pPrepare) != id)
            fclCombineTaskSetReadyFlag(pPrepare);
        else
            start = false;
    }
    if (start)
        pPrepare = fclCmbPrepareStart(id);
    pWork->pPrepareTask = pPrepare;
}

#endif

bool fclCmbPrepareIsNotActive(gfdTask *pTask)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)pTask->workData;
    return fclCmbTaskGetState(pWork->pPrepareTask) != 1;
}

s64 fclCmbTaskGetSlot(gfdTask *pTask, s32 index)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)pTask->workData;
    return pWork->slots[index];
}

s32 fclCmbTaskGetWorkEntry(gfdTask *pTask, s32 index)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)pTask->workData;
    return pWork->messageSetIds[index];
}

void fclCombineSetMessageVarNum(gfdTask *pTask, s32 index, s32 varIndex, char *pStr)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)pTask->workData;
    mesSetMessageVarSetId(pWork->messageSetIds[index], varIndex, pStr);
}

#ifdef NON_MATCHING
// 6/7 words differ
s64 fclCmbMisc_GetSourceNum(gfdTask *pTask, u64 setIdx, u64 a2)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)pTask->workData;
    s32 index = setIdx;
    u32 id = pWork->messageSetIds[index];
    pWork->messageSetIds[1] = 0;
    return mesMiscStartSlotMessage(id, (u32)a2, a2);
}

#else
#ifdef NON_MATCHING
// 6/7 words differ
s64 fclCmbMisc_GetSourceNum(gfdTask *pTask, u64 setIdx, u64 a2)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)pTask->workData;
    s32 index = setIdx;
    u32 id = pWork->messageSetIds[index];
    pWork->messageSetIds[1] = 0;
    return mesMiscStartSlotMessage(id, (u32)a2, a2);
}

#else
#ifdef NON_MATCHING
// 6/7 words differ
s64 fclCmbMisc_GetSourceNum(gfdTask *pTask, u64 setIdx, u64 a2)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)pTask->workData;
    s32 index = setIdx;
    u32 id = pWork->messageSetIds[index];
    pWork->messageSetIds[1] = 0;
    return mesMiscStartSlotMessage(id, (u32)a2, a2);
}

#else
INCLUDE_ASM(fclCmbMisc_GetSourceNum);
#endif

#endif

#endif

s64 fclCmbTaskStartMes(gfdTask *pTask, s32 setIdx, u32 a3)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)pTask->workData;
    u32 id = pWork->messageSetIds[setIdx];
    pWork->messageSetIds[1] = 6;
    mesMiscStartMessageByType(id, a3, 6);
    return mesMiscProcGreeting(id);
}


#ifdef NON_MATCHING
// 2/16 words differ
void fclCmbMessageSetSelect(gfdTask *pTask, s32 setIdx, s32 selectArg, char slotValue)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)pTask->workData;
    u32 id = pWork->messageSetIds[setIdx];
    mesMiscRequestSelect(id, selectArg);
    mesMiscSetSlotValue(id, slotValue);
    mesSetSelCancell();
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
void fclCmbMessageSetSelect(gfdTask *pTask, s32 setIdx, s32 selectArg, char slotValue)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)pTask->workData;
    u32 id = pWork->messageSetIds[setIdx];
    mesMiscRequestSelect(id, selectArg);
    mesMiscSetSlotValue(id, slotValue);
    mesSetSelCancell();
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
void fclCmbMessageSetSelect(gfdTask *pTask, s32 setIdx, s32 selectArg, char slotValue)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)pTask->workData;
    u32 id = pWork->messageSetIds[setIdx];
    mesMiscRequestSelect(id, selectArg);
    mesMiscSetSlotValue(id, slotValue);
    mesSetSelCancell();
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
void fclCmbMessageSetSelect(gfdTask *pTask, s32 setIdx, s32 selectArg, char slotValue)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)pTask->workData;
    u32 id = pWork->messageSetIds[setIdx];
    mesMiscRequestSelect(id, selectArg);
    mesMiscSetSlotValue(id, slotValue);
    mesSetSelCancell();
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
void fclCmbMessageSetSelect(gfdTask *pTask, s32 setIdx, s32 selectArg, char slotValue)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)pTask->workData;
    u32 id = pWork->messageSetIds[setIdx];
    mesMiscRequestSelect(id, selectArg);
    mesMiscSetSlotValue(id, slotValue);
    mesSetSelCancell();
}
#else
INCLUDE_ASM(fclCmbMessageSetSelect);
#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 4/22 words differ
s64 fclCmbTaskSetMes(gfdTask *pTask, s32 setIdx, u32 a3, u32 slotValue, u32 a5)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)pTask->workData;
    u32 id = pWork->messageSetIds[setIdx];
    mesMiscRequestSelect(id, a3);
    mesMiscSetSlotValue(id, slotValue);
    return mesSetSelDefKeySetID(id, 14, a5);
}

#else
#ifdef NON_MATCHING
// 2/22 words differ
s64 fclCmbTaskSetMes(gfdTask *pTask, s32 setIdx, u32 a3, u32 slotValue, u32 a5)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)pTask->workData;
    u32 id = pWork->messageSetIds[setIdx];
    mesMiscRequestSelect(id, a3);
    mesMiscSetSlotValue(id, slotValue);
    return mesSetSelDefKeySetID(id, 14, a5);
}

#else
#ifdef NON_MATCHING
// 1/22 words differ
s64 fclCmbTaskSetMes(gfdTask *pTask, s32 setIdx, u32 a3, u32 slotValue, u32 a5)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)pTask->workData;
    s32 id = pWork->messageSetIds[setIdx];
    mesMiscRequestSelect(id, a3);
    mesMiscSetSlotValue(id, slotValue);
    return mesSetSelDefKeySetID(id, 14, a5);
}

#else
INCLUDE_ASM(fclCmbTaskSetMes);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 3/31 words differ
s32 fclCombineCmbAccidentUpdate(gfdTask *pTask, s32 index)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)pTask->workData;
    u32 id = pWork->messageSetIds[index];
    if (mesChkMessageSetId(id))
    {
        mesUpdateMessageExSetId(id, 1);
        pWork = (fclCombineHomeWork *)pTask->workData;
        pWork->isAccident = 1;
        pWork->accidentTimeScale = 0.6f;
        return 0;
    }
    mesEndMessageExSetId(id, 1);
    return 1;
}

#else
#ifdef NON_MATCHING
// 3/31 words differ
s32 fclCombineCmbAccidentUpdate(gfdTask *pTask, s32 index)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)pTask->workData;
    u32 id = pWork->messageSetIds[index];
    if (mesChkMessageSetId(id))
    {
        mesUpdateMessageExSetId(id, 1);
        pWork = (fclCombineHomeWork *)pTask->workData;
        s32 result = 0;
        pWork->isAccident = 1;
        pWork->accidentTimeScale = 0.6f;
        return result;
    }
    mesEndMessageExSetId(id, 1);
    return 1;
}

#else
#ifdef NON_MATCHING
// 3/31 words differ
s32 fclCombineCmbAccidentUpdate(gfdTask *pTask, s32 index)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)pTask->workData;
    u32 id = pWork->messageSetIds[index];
    s32 result = 1;
    if (mesChkMessageSetId(id))
    {
        mesUpdateMessageExSetId(id, 1);
        pWork = (fclCombineHomeWork *)pTask->workData;
        result = 0;
        pWork->isAccident = 1;
        pWork->accidentTimeScale = 0.6f;
    }
    else
    {
        mesEndMessageExSetId(id, 1);
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 3/32 words differ
s32 fclCombineCmbAccidentUpdate(gfdTask *pTask, s32 index)
{
    u32 id = ((fclCombineHomeWork *)pTask->workData)->messageSetIds[index];
    bool bEnd;
    if (mesChkMessageSetId(id))
    {
        fclCombineHomeWork *pWork;
        mesUpdateMessageExSetId(id, 1);
        bEnd = false;
        pWork = (fclCombineHomeWork *)pTask->workData;
        pWork->isAccident = 1;
        pWork->accidentTimeScale = 0.6f;
    }
    else
    {
        bEnd = true;
        mesEndMessageExSetId(id, 1);
    }
    return bEnd;
}
#else
INCLUDE_ASM(fclCombineCmbAccidentUpdate);
#endif

#endif

#endif

#endif

bool fclCombineIsMsgSet(gfdTask *pTask, s32 setIdx)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)pTask->workData;
    return mesChkMessageSetId(pWork->messageSetIds[setIdx]) != 0;
}

s32 fclCmbGetAccidentResult(gfdTask *pTask, s32 index)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)pTask->workData;
    return mesGetLastSelMessagePosSetId(pWork->messageSetIds[index]);
}

gfdTask *fclCmbStartScript(gfdTask *pTask, s32 startproc)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)pTask->workData;
    void *pak = fclTargetRefGetPak(fclCmbRootTarget, 0);
    gfdTask *task = scrStartScriptFromData(14, pak, startproc);
    pWork->pScript = task;
    return task;
}
