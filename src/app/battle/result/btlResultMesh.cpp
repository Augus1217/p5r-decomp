#include "include_asm.h"
#include "app/battle/result/btlResultMesh.h"
#include "app/battle/result/btlResult.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdRender.h"
#include "app/kernel/fldInput_2.h"
#include "app/utility/utlTableInfo.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

void btlResultRectSet(btlResultRect *pRect, s32 color, f32 posX, f32 posY, f32 scale)
{
    pRect->posX = posX;
    pRect->posY = posY;
    pRect->scale = scale;
    pRect->color = color;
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
bool btlResultIsPhaseDone(btlResultContext *pContext)
{
    return pContext->pData->mode == 2;
}

INCLUDE_ASM(btlResultPersonaSetup);
bool btlResultIsPhaseIdle(btlResultContext *pContext)
{
    return pContext->pData->mode == 0;
}

s64 btlResultGetPsValue(btlResultContext *pContext)
{
    return pContext->pData->bResult;
}

s32 btlResultGetPsLevel(btlResultContext *pContext)
{
    return pContext->pData->bAbort;
}

s32 btlResultGetRank(btlResultContext *pContext)
{
    return pContext->pData->bFinish;
}

void btlResultClearFlag(btlResultPersonaTask *pTask)
{
    pTask->pLayout->isVisible = 0;
}

#ifdef NON_MATCHING
// 4/5 words differ
void btlResultSetTutorialFlag(btlResultPersonaTask *pTask, char bUnlocked)
{
    pTask->pLayout->isLocked = (bUnlocked & 1) == 0;
}

#else
#ifdef NON_MATCHING
// 4/8 words differ
void btlResultSetTutorialFlag(btlResultPersonaTask *pTask, char bUnlocked)
{
    pTask->pLayout->isLocked = !(bUnlocked & 1);
}

#else
#ifdef NON_MATCHING
// 4/8 words differ
void btlResultSetTutorialFlag(btlResultPersonaTask *pTask, char bUnlocked)
{
    pTask->pLayout->isLocked = (bUnlocked & 1) ? 0 : 1;
}

#else
#ifdef NON_MATCHING
// 4/8 words differ
void btlResultSetTutorialFlag(btlResultPersonaTask *pTask, char bUnlocked)
{
    btlResultPersonaData *pLayout = pTask->pLayout;
    bool bLocked = !(bUnlocked & 1);
    pLayout->isLocked = bLocked;
}

#else
#ifdef NON_MATCHING
// 4/8 words differ
void btlResultSetTutorialFlag(btlResultPersonaTask *pTask, char bUnlocked)
{
    pTask->pLayout->isLocked = (bUnlocked & 1) != 1;
}

#else
#ifdef NON_MATCHING
// 4/8 words differ
void btlResultSetTutorialFlag(btlResultPersonaTask *pTask, char bUnlocked)
{
    pTask->pLayout->isLocked = (bUnlocked & 1) == 0;
}
#else
INCLUDE_ASM(btlResultSetTutorialFlag);
#endif

#endif

#endif

#endif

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
inline void btlRefHolder::operator delete(void *p)
{
    utlAllocator *pAllocator = static_cast<btlRefHolder *>(p)->m_pAllocator;
    pAllocator->Free(p);
}

btlRefHolder::~btlRefHolder()
{
    if (m_pRef != nullptr)
    {
        utlRefCountedRelease(m_pRef);
    }
}

// D0 is emitted with the D1 definition
