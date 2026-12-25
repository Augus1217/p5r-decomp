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
void fclCombineReadStart(gfdTask *a0, u32 id)
{
    fclCombineHomeWork *workData = (fclCombineHomeWork *)a0->workData;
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

bool fclCmbPrepareIsNotActive(gfdTask *a1)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)a1->workData;
    return fclCmbTaskGetState(pWork->pPrepareTask) != 1;
}

s64 fclCmbTaskGetSlot(gfdTask *a1, s32 a2)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)a1->workData;
    return pWork->slots[a2];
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
s64 fclCmbMisc_GetSourceNum(gfdTask *a0, u64 a1, u64 a2)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)a0->workData;
    s32 index = a1;
    u32 id = pWork->messageSetIds[index];
    pWork->messageSetIds[1] = 0;
    return mesMiscStartSlotMessage(id, (u32)a2, a2);
}

#else
#ifdef NON_MATCHING
// 6/7 words differ
s64 fclCmbMisc_GetSourceNum(gfdTask *a0, u64 a1, u64 a2)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)a0->workData;
    s32 index = a1;
    u32 id = pWork->messageSetIds[index];
    pWork->messageSetIds[1] = 0;
    return mesMiscStartSlotMessage(id, (u32)a2, a2);
}

#else
#ifdef NON_MATCHING
// 6/7 words differ
s64 fclCmbMisc_GetSourceNum(gfdTask *a0, u64 a1, u64 a2)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)a0->workData;
    s32 index = a1;
    u32 id = pWork->messageSetIds[index];
    pWork->messageSetIds[1] = 0;
    return mesMiscStartSlotMessage(id, (u32)a2, a2);
}

#else
INCLUDE_ASM(fclCmbMisc_GetSourceNum);
#endif

#endif

#endif

s64 fclCmbTaskStartMes(gfdTask *a1, s32 a2, u32 a3)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)a1->workData;
    u32 id = pWork->messageSetIds[a2];
    pWork->messageSetIds[1] = 6;
    mesMiscStartMessageByType(id, a3, 6);
    return mesMiscProcGreeting(id);
}


#ifdef NON_MATCHING
// 2/16 words differ
void fclCmbMessageSetSelect(gfdTask *a0, s32 a1, u32 a2, char a3)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)a0->workData;
    u32 id = pWork->messageSetIds[a1];
    mesMiscRequestSelect(id, a2);
    mesMiscSetSlotValue(id, a3);
    mesSetSelCancell();
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
void fclCmbMessageSetSelect(gfdTask *a0, s32 a1, u32 a2, char a3)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)a0->workData;
    u32 id = pWork->messageSetIds[a1];
    mesMiscRequestSelect(id, a2);
    mesMiscSetSlotValue(id, a3);
    mesSetSelCancell();
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
void fclCmbMessageSetSelect(gfdTask *a0, s32 a1, u32 a2, char a3)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)a0->workData;
    u32 id = pWork->messageSetIds[a1];
    mesMiscRequestSelect(id, a2);
    mesMiscSetSlotValue(id, a3);
    mesSetSelCancell();
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
void fclCmbMessageSetSelect(gfdTask *a0, s32 a1, u32 a2, char a3)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)a0->workData;
    u32 id = pWork->messageSetIds[a1];
    mesMiscRequestSelect(id, a2);
    mesMiscSetSlotValue(id, a3);
    mesSetSelCancell();
}
#else
INCLUDE_ASM(fclCmbMessageSetSelect);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 4/22 words differ
s64 fclCmbTaskSetMes(gfdTask *a1, s32 a2, u32 a3, u32 a4, u32 a5)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)a1->workData;
    u32 id = pWork->messageSetIds[a2];
    mesMiscRequestSelect(id, a3);
    mesMiscSetSlotValue(id, a4);
    return mesSetSelDefKeySetID(id, 14, a5);
}

#else
#ifdef NON_MATCHING
// 2/22 words differ
s64 fclCmbTaskSetMes(gfdTask *a1, s32 a2, u32 a3, u32 a4, u32 a5)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)a1->workData;
    u32 id = pWork->messageSetIds[a2];
    mesMiscRequestSelect(id, a3);
    mesMiscSetSlotValue(id, a4);
    return mesSetSelDefKeySetID(id, 14, a5);
}

#else
#ifdef NON_MATCHING
// 1/22 words differ
s64 fclCmbTaskSetMes(gfdTask *a1, s32 a2, u32 a3, u32 a4, u32 a5)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)a1->workData;
    s32 id = pWork->messageSetIds[a2];
    mesMiscRequestSelect(id, a3);
    mesMiscSetSlotValue(id, a4);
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
INCLUDE_ASM(fclCombineCmbAccidentUpdate);
#endif

#endif

#endif

bool fclCombineIsMsgSet(gfdTask *a1, s32 a2)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)a1->workData;
    return mesChkMessageSetId(pWork->messageSetIds[a2]) != 0;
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
