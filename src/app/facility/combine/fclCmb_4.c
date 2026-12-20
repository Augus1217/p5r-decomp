#include "include_asm.h"
#include "app/facility/combine/fclCmb_4.h"
#include "app/facility/combine/fclCmb.h"
#include "app/facility/combine/fclCmb_5.h"
#include "app/system/font/mesMisc.h"
#include "app/script/scrScriptProcess.h"
#include "app/shared/shdPersona.h"

#ifdef NON_MATCHING
// 19/26 words differ
s64 fclCombineReadStart(gfdTask *a0, u64 a1)
{
    fclCombineHomeWork *workData = (fclCombineHomeWork *)a0->workData;
    u32 id = a1;
    gfdTask *pTexture = workData->pPrepareTask;
    s64 result;
    if (fclCmbTaskGetState(pTexture))
    {
        result = fclCmbTaskGetIndex((fclCmbTaskRef *)pTexture);
        if ((u32)result != id)
        {
            fclCombineTaskSetReadyFlag(pTexture);
            pTexture = fclCmbPrepareStart(id);
            result = (s64)pTexture;
        }
    }
    else
    {
        pTexture = fclCmbPrepareStart(id);
        result = (s64)pTexture;
    }
    workData->pPrepareTask = pTexture;
    return result;
}

#else
#ifdef NON_MATCHING
// 17/26 words differ
s64 fclCombineReadStart(gfdTask *a0, u64 a1)
{
    fclCombineHomeWork *workData = (fclCombineHomeWork *)a0->workData;
    u32 id = a1;
    gfdTask *pTexture = workData->pPrepareTask;
    s64 result;
    if (fclCmbTaskGetState(pTexture))
    {
        result = fclCmbTaskGetIndex((fclCmbTaskRef *)pTexture);
        if ((u32)result != id)
        {
            fclCombineTaskSetReadyFlag(pTexture);
            pTexture = fclCmbPrepareStart(id);
            result = (s64)pTexture;
        }
    }
    else
    {
        pTexture = fclCmbPrepareStart(id);
        result = (s64)pTexture;
    }
    workData->pPrepareTask = pTexture;
    return result;
}
#else
INCLUDE_ASM(fclCombineReadStart);
#endif

#endif

bool fclCmbPrepareIsNotActive(gfdTask *a1)
{
    fclCombineHomeWork *pWork = (fclCombineHomeWork *)a1->workData;
    return fclCmbTaskGetState(pWork->pPrepareTask) != 1;
}

INCLUDE_ASM(fclCmbTaskGetSlot);
INCLUDE_ASM(fclCmbTaskGetWorkEntry);
INCLUDE_ASM(fclCombineSetMessageVarNum);
INCLUDE_ASM(fclCmbMisc_GetSourceNum);
INCLUDE_ASM(fclCmbTaskStartMes);
INCLUDE_ASM(fclCmbMessageSetSelect);
INCLUDE_ASM(fclCmbTaskSetMes);
INCLUDE_ASM(fclCombineCmbAccidentUpdate);
INCLUDE_ASM(fclCombineIsMsgSet);
INCLUDE_ASM(fclCmbGetAccidentResult);
INCLUDE_ASM(fclCmbStartScript);
