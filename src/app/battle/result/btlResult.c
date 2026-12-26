#include "include_asm.h"
#include "app/battle/result/btlResult.h"
#include "app/shared/shdPersona.h"
#include "app/system/shared/shdPrimitive.h"
#include "app/system/shared/shdOt.h"
#include "app/system/drawTask/drawTask.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/device/pakFile.h"
#include "target/core/src/animation/gfdAnimationKey.h"
#include "app/system/font/mesMisc.h"

INCLUDE_ASM(btlResultCreate);
INCLUDE_ASM(btlResultUpdate);
INCLUDE_ASM(btlResultShutdown);
INCLUDE_ASM(btlResultLoad);
INCLUDE_ASM(btlResultLoadSync);
bool btlResultIsExitState(btlResultState *pState)
{
    return pState->pSlot->state == 13;
}

INCLUDE_ASM(btlResultReleaseEntry);
INCLUDE_ASM(btlResultExitAnimRequest);
INCLUDE_ASM(btlResultSetupNextSeq);
#ifdef NON_MATCHING
// 1/4 words differ
s32 btlResultIsReleased(btlResultReleasedQuery *pQuery)
{
    return ((btlResultDetailDrawParam *)pQuery->pWork)->flags & 1;
}

#else
#ifdef NON_MATCHING
// 1/4 words differ
s32 btlResultIsReleased(btlResultReleasedQuery *pQuery)
{
    return ((btlResultDetailDrawParam *)pQuery->pWork)->flags & 1;
}

#else
#ifdef NON_MATCHING
// 1/4 words differ
s32 btlResultIsReleased(btlResultReleasedQuery *pQuery)
{
    return ((btlResultDetailDrawParam *)pQuery->pWork)->flags & 1;
}

#else
#ifdef NON_MATCHING
// 1/4 words differ
s32 btlResultIsReleased(btlResultReleasedQuery *pQuery)
{
    return ((btlResultDetailDrawParam *)pQuery->pWork)->flags & 1;
}

#else
#ifdef NON_MATCHING
// 1/4 words differ
s32 btlResultIsReleased(btlResultReleasedQuery *pQuery)
{
    return ((btlResultDetailDrawParam *)pQuery->pWork)->flags & 1;
}
#else
INCLUDE_ASM(btlResultIsReleased);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(btlResultRelease);
s32 btlResultGetDetailState(btlResultDetailArg *pArg)
{
    return pArg->pState->detailState;
}

s32 btlResultGetDetailIndex(gfdTask *pTask)
{
    btlResultWork_t *pWork = (btlResultWork_t *)pTask->workData;

    return pWork->unk0[67];
}

bool btlResultHasDetail(gfdTask *pTask)
{
    btlResultWork_t *pWork = (btlResultWork_t *)pTask->workData;

    return pWork->unk0[68] || pWork->unk0[72] != 0;
}

bool btlResultHasMsgData(gfdTask *pTask)
{
    btlResultWork_t *pWork = (btlResultWork_t *)pTask->workData;

    if (pWork->unk0[69])
    {
        return true;
    }
    if (pWork->unk0[71])
    {
        return true;
    }
    return pWork->unk0[73] != 0;
}

s32 btlResultGetMsgState(gfdTask *pTask)
{
    btlResultWork_t *pWork = (btlResultWork_t *)pTask->workData;

    return pWork->unk0[70];
}

INCLUDE_ASM(btlResultGetLvUpState);
btlResultData_t *btlResultGetData(gfdTask *a_taskID)
{
    return &a_taskID->workData->field_e3c;
}

datPersonaWork *btlResultGetPersonaWork(gfdTask *pTask)
{
    return (datPersonaWork *)pTask->workData->pInfo->persona;
}

char btlResultGetMsgID(gfdTask *a_taskID)
{
    btlResultWork_t *pWork = (btlResultWork_t *)a_taskID->workData;

    if (pWork->msgId == 255)
    {
        pWork->msgId = mesInitMessageGetId(((void **)pWork->pMsgWork)[19]);
    }
    return pWork->msgId;
}

INCLUDE_ASM(btlResultTaskStart);
INCLUDE_ASM(btlResultTaskIsBusy);
sub_677AF0_ret_t *btlResultGetPlayerMesh(gfdTask *pTask, u32 index)
{
    btlResultWork_t *pWork = (btlResultWork_t *)pTask->workData;
    return pWork->pPlayerMesh[index];
}

INCLUDE_ASM(btlResultGetPartyMesh);
gfdNode *btlResultGetPlayerNode(gfdTask *pTask, u32 index)
{
    sub_677AF0_ret_t **ppSlots = &pTask->workData->paramSlots[4];
    return (gfdNode *)ppSlots[index];
}

gfdNode *btlResultGetPartyNode(gfdTask *pTask, u32 index)
{
    return pTask->workData->pTexNodes[index];
}

s64 btlResultGetBannerMesh(gfdTask *pTask)
{
    btlResultWork_t *pWork = (btlResultWork_t *)pTask->workData;
    return pWork->pBannerMesh;
}

gfdNode *btlResultGetBannerNode(gfdTask *pTask)
{
    btlResultWork_t *pWork = (btlResultWork_t *)pTask->workData;
    return pWork->pBannerNode;
}

s64 btlResultGetExpMesh(gfdTask *pTask)
{
    btlResultWork_t *pWork = (btlResultWork_t *)pTask->workData;
    return pWork->pExpMesh;
}

gfdNode *btlResultGetExpNode(gfdTask *pTask)
{
    btlResultWork_t *pWork = (btlResultWork_t *)pTask->workData;
    return pWork->pExpNode;
}

s64 btlResultGetMoneyMesh(gfdTask *pTask)
{
    btlResultWork_t *pWork = (btlResultWork_t *)pTask->workData;
    return pWork->pMoneyMesh;
}

s64 btlResultGetItemMesh(gfdTask *pTask)
{
    btlResultWork_t *pWork = (btlResultWork_t *)pTask->workData;
    return pWork->pItemMesh;
}

s64 btlResultGetBonusMesh(gfdTask *pTask)
{
    btlResultWork_t *pWork = (btlResultWork_t *)pTask->workData;
    return pWork->pBonusMesh;
}

s64 btlResultGetBonusIconMesh(gfdTask *pTask)
{
    btlResultWork_t *pWork = (btlResultWork_t *)pTask->workData;
    return pWork->pBonusIconMesh;
}

s64 btlResultGetFrameMesh(gfdTask *pTask)
{
    btlResultWork_t *pWork = (btlResultWork_t *)pTask->workData;
    return pWork->pFrameMesh;
}

INCLUDE_ASM(btlResultSetLevelUpMesh);
INCLUDE_ASM(btlResultGetLevelUpMesh);
s64 btlResultGetSprite(gfdTask *pTask)
{
    btlResultWork_t *pWork = (btlResultWork_t *)pTask->workData;
    return pWork->pSprite;
}

s64 btlResultGetBackPlateHandle(gfdTask *pTask)
{
    btlResultWork_t *pWork = (btlResultWork_t *)pTask->workData;
    return pWork->pBackPlateHandle;
}

INCLUDE_ASM(btlResultGetPrimHandleA);
INCLUDE_ASM(btlResultGetPrimHandleB);
sub_677C20_ret_t *btlResultGetModel(gfdTask *pTask, u32 index)
{
    sub_677C20_ret_t **ppModels = (sub_677C20_ret_t **)&pTask->workData->valueSlots[20];
    return ppModels[index];
}

gfdNode *btlResultGetModelNode(gfdTask *pTask, u32 index)
{
    gfdNode **ppNodes = (gfdNode **)&pTask->workData->valueSlots[24];
    return ppNodes[index];
}

INCLUDE_ASM(btlResultLvUpSetFlag);
s32 btlResultLvUpGetFlag(gfdTask *pTask)
{
    return *(u8 *)&pTask->workData->pAssistHandle;
}

#ifdef NON_MATCHING
// 16/36 words differ
void btlResultExitFadeStart(void)
{
    if (gfdTaskFindByName((char *)"btlR_exitfade") != NULL)
    {
        return;
    }
    void *work = gfdMemAllocCore(16);
    gfdDevMemSetZero(work, 16);
    gfdTaskStartCore(NULL, "btlR_exitfade", 3, 0, 0, 0, (s32(*)(gfdTask *, f32))btlResultExitFadeProc, NULL, btlResultExitFadeShutdown, work, NULL);
}

#else
#ifdef NON_MATCHING
// 4/36 words differ
void btlResultExitFadeStart(void)
{
    if (gfdTaskFindByName("btlR_exitfade") != NULL) {
        return;
    }
    void *work = gfdMemAllocCore(16);
    gfdDevMemSetZero(work, 16);
    gfdTaskStartCore(NULL, "btlR_exitfade", 3, 0, 0, 0, (s32(*)(gfdTask *, f32))btlResultExitFadeProc, NULL, (void(*)(gfdTask *))btlResultExitFadeShutdown, work, NULL);
}

#else
#ifdef NON_MATCHING
// 4/36 words differ
void btlResultExitFadeStart(void)
{
    void *work;

    if (gfdTaskFindByName("btlR_exitfade") != NULL)
    {
        return;
    }
    work = gfdMemAllocCore(16);
    gfdDevMemSetZero(work, 16);
    gfdTaskStartCore(NULL, "btlR_exitfade", 3, 0, 0, 0, (s32 (*)(gfdTask *, f32))btlResultExitFadeProc, NULL, (void (*)(gfdTask *))btlResultExitFadeShutdown, work, NULL);
}

#else
#ifdef NON_MATCHING
// 4/36 words differ
void btlResultExitFadeStart(void)
{
    void *pWork;

    if (gfdTaskFindByName("btlR_exitfade") != NULL)
    {
        return;
    }
    pWork = gfdMemAllocCore(16);
    gfdDevMemSetZero(pWork, 16);
    gfdTaskStartCore(NULL, "btlR_exitfade", 3, 0, 0, 0, (s32 (*)(gfdTask *, f32))btlResultExitFadeProc, NULL, (void (*)(gfdTask *))btlResultExitFadeShutdown, pWork, NULL);
}

#else
#ifdef NON_MATCHING
// 4/36 words differ
void btlResultExitFadeStart(void)
{
    void *pWork;

    if (gfdTaskFindByName("btlR_exitfade") != NULL)
    {
        return;
    }
    pWork = gfdMemAllocCore(16);
    gfdDevMemSetZero(pWork, 16);
    gfdTaskStartCore(NULL, "btlR_exitfade", 3, 0, 0, 0, (s32 (*)(gfdTask *, f32))btlResultExitFadeProc, NULL, (void (*)(gfdTask *))btlResultExitFadeShutdown, pWork, NULL);
}

#else
#ifdef NON_MATCHING
// 4/36 words differ
void btlResultExitFadeStart(void)
{
    if (gfdTaskFindByName("btlR_exitfade") != NULL)
    {
        return;
    }
    void *work = gfdMemAllocCore(16);
    gfdDevMemSetZero(work, 16);
    gfdTaskStartCore(NULL, "btlR_exitfade", 3, 0, 0, 0, (s32(*)(gfdTask *, f32))btlResultExitFadeProc, NULL, (void(*)(gfdTask *))btlResultExitFadeShutdown, work, NULL);
}
#else
INCLUDE_ASM(btlResultExitFadeStart);
#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(btlResultExitFadeProc);
INCLUDE_ASM(btlResultExitFadeShutdown);
INCLUDE_ASM(btlResultExitFadeCheckEnd);
INCLUDE_ASM(btlResultGetStringScale);
INCLUDE_ASM(btlResultRenderFade);
#ifdef NON_MATCHING
// 18/21 words differ
void btlResultExitFadeDrawCallback(void *pData, void *pUserdata)
{
    gfdIm2DVertexG4 verts[3] = {
        {0.0f, 0.0f, 0.0f, 0xFF},
        {1414.2136f, 0.0f, 0.0f, 0xFF},
        {0.0f, 1414.2136f, 0.0f, 0xFF},
    };
    shdIm2DRenderPrimitiveG4(4, verts, 3, 0);
}

#else
INCLUDE_ASM(btlResultExitFadeDrawCallback);
#endif
