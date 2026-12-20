#include "include_asm.h"
#include "app/facility/combine/fclCmb_4.h"
#include "app/facility/combine/fclCmb.h"
#include "app/facility/combine/fclCmb_5.h"
#include "app/system/font/mesMisc.h"
#include "app/script/scrScriptProcess.h"
#include "app/shared/shdPersona.h"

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
