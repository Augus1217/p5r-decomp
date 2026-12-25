#include "include_asm.h"
#include "app/battle/result/btlResultMesh.h"
#include "app/battle/result/btlResult.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdRender.h"

void btlResultRectSet(btlResultRect *a0, s32 a1, f32 a2, f32 a3, f32 a4)
{
    a0->posX = a2;
    a0->posY = a3;
    a0->scale = a4;
    a0->color = a1;
}

INCLUDE_ASM(btlResultMeshBillboardOffsetX);
INCLUDE_ASM(btlResultSetMeshViewTransform);
INCLUDE_ASM(btlResultMeshSetResultPos);
INCLUDE_ASM(btlResultMeshSetExpPos);
INCLUDE_ASM(btlResultMeshSetMoneyPos);
INCLUDE_ASM(btlResultMeshSetItemPos);
INCLUDE_ASM(btlResultMeshSetLvlupPos);
INCLUDE_ASM(btlResultMeshBillboardStatic);
INCLUDE_ASM(btlResultPlaceLevelUpMesh);
INCLUDE_ASM(btlResultMeshBillboardOffsetXY);
INCLUDE_ASM(btlResultSceneryCreate);
INCLUDE_ASM(btlResultTaskUpdate);
INCLUDE_ASM(btlResultSceneryFree);
INCLUDE_ASM(btlResultLayoutSetup);
bool btlResultIsPhaseDone(btlResultContext *a0)
{
    return a0->pData->mode == 2;
}

INCLUDE_ASM(btlResultPersonaSetup);
bool btlResultIsPhaseIdle(btlResultContext *a0)
{
    return a0->pData->mode == 0;
}

s64 btlResultGetPsValue(btlResultContext *a0)
{
    return a0->pData->bResult;
}

s32 btlResultGetPsLevel(btlResultContext *a0)
{
    return a0->pData->bAbort;
}

s32 btlResultGetRank(btlResultContext *a0)
{
    return a0->pData->bFinish;
}

void btlResultClearFlag(btlResultPersonaTask *a0)
{
    a0->pLayout->isVisible = 0;
}

#ifdef NON_MATCHING
// 4/5 words differ
void btlResultSetTutorialFlag(btlResultPersonaTask *a0, char a1)
{
    a0->pLayout->isLocked = (a1 & 1) == 0;
}

#else
#ifdef NON_MATCHING
// 4/8 words differ
void btlResultSetTutorialFlag(btlResultPersonaTask *a0, char a1)
{
    a0->pLayout->isLocked = !(a1 & 1);
}
#else
INCLUDE_ASM(btlResultSetTutorialFlag);
#endif

#endif

INCLUDE_ASM(btlResultGetTutorialSeen);
INCLUDE_ASM(btlResultUpdateWinAnim);
INCLUDE_ASM(btlResultUpdateRewardAnim);
INCLUDE_ASM(btlResultDrawNumber);
INCLUDE_ASM(btlResultItemCalloutDraw);
INCLUDE_ASM(btlResultDrawLevelUp);
INCLUDE_ASM(btlResultSyncMeshCallbacks);
INCLUDE_ASM(btlResultCameraProjectPoint);
INCLUDE_ASM(btlResultMat4Multiply);
INCLUDE_ASM(btlResultItemIconDraw);
INCLUDE_ASM(_ZN12btlRefHolderD1Ev);
INCLUDE_ASM(_ZN12btlRefHolderD0Ev);
