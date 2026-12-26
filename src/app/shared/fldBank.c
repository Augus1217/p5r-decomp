#include "include_asm.h"
#include "app/shared/fldBank.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/system/font/frFont.h"
#include "app/system/font/itfMesManager.h"
#include "app/camp/cmpDrawMoney.h"
#include "app/camp/cmpDraw.h"
#include "app/camp/cmpDrawEffect.h"

INCLUDE_ASM(shdParticleStep);
INCLUDE_ASM(shdParticleBlendUpdate);
INCLUDE_ASM(shdCampEntryGetLayout);
INCLUDE_ASM(shdCampEntryDrawAll);
INCLUDE_ASM(fldSelectGenericTaskUpdate);
INCLUDE_ASM(fldSelectGenericTaskShutdown);
INCLUDE_ASM(fldBankMaskGetNthClearBit);
INCLUDE_ASM(fldBankLabelDraw);
INCLUDE_ASM(fclBankManagerDrawLabel);
#ifdef NON_MATCHING
// 34/44 words differ
void fldBankMessageDraw(fldBankMessageDrawParam *pParam, u32 color, u8 alpha, f32 scaleX, f32 scaleY, f32 depth, f32 rotAngle)
{
    f32 rect[4];
    _FRQ *pFRQ;

    pFRQ = itfMesManagerCreateFrameTagSearch(color | alpha, 1, 0, 0, pParam->posX, pParam->posY, 0, 0, scaleX * 1.5f, scaleY * 1.5f, depth);
    if (pFRQ != NULL)
    {
        cmpMesRectDraw(rect, pFRQ);
        frDrawFontExParam(pFRQ, rect[2] * -0.5f * 1.5f, rect[3] * -0.5f * 1.5f, rotAngle, 0, -1, NULL);
        itfMesMngRequestMessageReleaseDirect(pFRQ);
    }
}
#else
INCLUDE_ASM(fldBankMessageDraw);
#endif

INCLUDE_ASM(gameSelectGenericUpdate);
s64 fldTaskFreeWorkAndBuffer(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWork = pTask->workData;

    if (pWork->pMesh != NULL)
    {
        gfdMemFree(pWork->pMesh);
        pWork->pMesh = NULL;
    }
    gfdMemFree(pWork);
}

INCLUDE_ASM(cmpItemSelectProc);
s64 fldTaskFreeWorkAndKillChild(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWork = pTask->workData;

    if (pWork->pModel != NULL)
    {
        j_gfdTaskKill_0(pWork->pModel);
        pWork->pModel = NULL;
    }
    gfdMemFree(pWork);
}

INCLUDE_ASM(fldBankItemDrawRotated);
s64 fldScreenDrawDimFill(s64 prio)
{
    j_cmpDrawResetStateCurrentPrio(prio);
    cmpDrawFillRect(0, 0, 0, 102, false, 0.0f, 0.0f, 0.0f, 1280.0f, 720.0f, 0.0f, 0.0f, 0.0f);
}

INCLUDE_ASM(cmpButtonPromptDraw);
#ifdef NON_MATCHING
// 3/5 words differ
void shdTimerClear(shdTimerClearParam0 *pTimer)
{
    pTimer->scale = 0;
    pTimer->ids = 0;
    pTimer->isActive = 0;
    pTimer->isVisible = 0;
}

#else
void shdTimerClear(shdTimerClearParam0 *pTimer)
{
    pTimer->scale = 0;
    memset(&pTimer->ids, 0, 7);
}

#endif
