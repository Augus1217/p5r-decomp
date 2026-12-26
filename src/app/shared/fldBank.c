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
INCLUDE_ASM(fldBankMessageDraw);
INCLUDE_ASM(gameSelectGenericUpdate);
s64 fldTaskFreeWorkAndBuffer(gfdTask *a0)
{
    gfdTask_tag_48_t *pWork = a0->workData;

    if (pWork->pMesh != NULL)
    {
        gfdMemFree(pWork->pMesh);
        pWork->pMesh = NULL;
    }
    gfdMemFree(pWork);
}

INCLUDE_ASM(cmpItemSelectProc);
s64 fldTaskFreeWorkAndKillChild(gfdTask *a0)
{
    gfdTask_tag_48_t *pWork = a0->workData;

    if (pWork->pModel != NULL)
    {
        j_gfdTaskKill_0(pWork->pModel);
        pWork->pModel = NULL;
    }
    gfdMemFree(pWork);
}

INCLUDE_ASM(fldBankItemDrawRotated);
s64 fldScreenDrawDimFill(s64 a1)
{
    j_cmpDrawResetStateCurrentPrio(a1);
    cmpDrawFillRect(0, 0, 0, 102, false, 0.0f, 0.0f, 0.0f, 1280.0f, 720.0f, 0.0f, 0.0f, 0.0f);
}

INCLUDE_ASM(cmpButtonPromptDraw);
#ifdef NON_MATCHING
// 3/5 words differ
void shdTimerClear(shdTimerClearParam0 *a0)
{
    a0->scale = 0;
    a0->ids = 0;
    a0->isActive = 0;
    a0->isVisible = 0;
}

#else
INCLUDE_ASM(shdTimerClear);
#endif
