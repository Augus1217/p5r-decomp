#include "include_asm.h"
#include "app/battle/test/btlEnemyAnalyze.h"
#include "app/camp/cmpDrawEffect.h"
#include "app/camp/cmpDrawHelp.h"
#include "app/camp/cmpDraw.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(btlEnemyAnalyzeCreate);
INCLUDE_ASM(btlEnemyAnalyzeUpdate);
INCLUDE_ASM(btlEnemyAnalyzeDestroy);
INCLUDE_ASM(btlEnemyAnalyzeRequestAuto);
INCLUDE_ASM(btlEnemyAnalyzeClose);
INCLUDE_ASM(btlPersonaStatusDestroy);
INCLUDE_ASM(btlEnemyAnalyzeIsExitOK);
#ifdef NON_MATCHING
// 2/9 words differ
s32 btlEnemyAnalyzeIsActive(void)
{
    return gfdTaskFindByName("BTL_ENEMY_ANALYZE") != nullptr;
}
#else
INCLUDE_ASM(btlEnemyAnalyzeIsActive);
#endif

void btlEnemyAnalyzeSetValue(void **pSlot, void *a1)
{
    *pSlot = a1;
}

INCLUDE_ASM(btlEnemyAnalyzeGetUnitByIndex);
#ifdef NON_MATCHING
// 2/10 words differ
gfdTask *btlEnemyAnalyzeGetStatusPanel(void)
{
    gfdTask *pTask = gfdTaskFindByName("BTL_ENEMY_ANALYZE");
    if (pTask)
    {
        return reinterpret_cast<gfdTask *>(pTask->workData->pEffect);
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/10 words differ
gfdTask *btlEnemyAnalyzeGetStatusPanel(void)
{
    gfdTask *pTask = gfdTaskFindByName("BTL_ENEMY_ANALYZE");
    if (pTask != nullptr)
    {
        return reinterpret_cast<gfdTask *>(pTask->workData->pEffect);
    }
    return pTask;
}
#else
INCLUDE_ASM(btlEnemyAnalyzeGetStatusPanel);
#endif

#endif

#ifdef NON_MATCHING
// 2/9 words differ
s32 btlEnemyAnalyzeIsShown(void)
{
    return gfdTaskFindByName("BTL_ENEMY_ANALYZE") != nullptr;
}
#else
INCLUDE_ASM(btlEnemyAnalyzeIsShown);
#endif

INCLUDE_ASM(btlEnemyAnalyzeSetupInfo);
INCLUDE_ASM(btlEnemyAnalyzeSetupSkills);
INCLUDE_ASM(btlEnemyAnalyzeSetupFlags);
void btlEnemyAnalyzeDrawBack(s64 a0, btlEnemyAnalyzeDrawWork *a1)
{
    gfdTexture *pTexture;

    j_cmpDrawResetStateCurrentPrio(a0);
    if (a1->flags & 4)
    {
        pTexture = a1->pBackTexture;
        if (pTexture)
        {
            cmpDrawTextureFillBlend(-1, pTexture, 0.0f, 0.0f, 0.0f, 1280.0f, 720.0f, 1.0f, 1.0f, 0.0f);
        }
    }
}

s64 btlEnemyAnalyzeDrawOverlay(s64 drawCtx)
{
    j_cmpDrawResetStateCurrentPrio(drawCtx);
    return cmpKeyHelpUpdate(0);
}

INCLUDE_ASM(_ZN9btlRefSetD1Ev);
INCLUDE_ASM(_ZN9btlRefSetD0Ev);
