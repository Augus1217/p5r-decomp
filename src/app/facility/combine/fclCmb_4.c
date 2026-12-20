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
INCLUDE_ASM(fclCombineReadStart);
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

#ifdef NON_MATCHING
// 3/5 words differ
s32 fclCmbTaskGetWorkEntry(gfdTask *a0, u64 a1)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)a0->workData;
    s32 index = a1;
    return pWork->messageSetIds[index];
}
#else
INCLUDE_ASM(fclCmbTaskGetWorkEntry);
#endif

#ifdef NON_MATCHING
// 4/7 words differ
s64 fclCombineSetMessageVarNum(gfdTask *a0, u64 a1, u64 a2, u64 a3)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)a0->workData;
    mesSetMessageVarSetId(pWork->messageSetIds[(s32)a1], a2, (char *)a3);
}
#else
INCLUDE_ASM(fclCombineSetMessageVarNum);
#endif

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

#ifdef NON_MATCHING
// 1/16 words differ
s64 fclCmbTaskStartMes(gfdTask *a1, s32 a2, u32 a3)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)a1->workData;
    u32 id = pWork->messageSetIds[a2];
    pWork->messageSetIds[1] = 6;
    mesMiscStartMessageByType(id, a3, 6);
    return mesMiscProcGreeting(id);
}
#else
INCLUDE_ASM(fclCmbTaskStartMes);
#endif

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
INCLUDE_ASM(fclCmbTaskSetMes);
#endif

INCLUDE_ASM(fclCombineCmbAccidentUpdate);
bool fclCombineIsMsgSet(gfdTask *a1, s32 a2)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)a1->workData;
    return mesChkMessageSetId(pWork->messageSetIds[a2]) != 0;
}

#ifdef NON_MATCHING
// 6/10 words differ
s64 fclCmbGetAccidentResult(gfdTask *a0, u64 a1)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)a0->workData;
    s32 index = a1;
    return mesGetLastSelMessagePosSetId(pWork->messageSetIds[index]);
}
#else
INCLUDE_ASM(fclCmbGetAccidentResult);
#endif

#ifdef NON_MATCHING
// 2/17 words differ
s64 fclCmbStartScript(gfdTask *a0, u64 a1)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)a0->workData;
    void *pak = (void *)fclTargetRefGetPak(fclCmbRootTarget, 0);
    gfdTask *task = scrStartScriptFromData(14, pak, a1);
    pWork->pScript = task;
    return (s64)task;
}
#else
INCLUDE_ASM(fclCmbStartScript);
#endif
