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
s64 btlResultShutdown(gfdTask *a0)
{
    gfdMemFree(a0->workData);
}

INCLUDE_ASM(btlResultLoad);
INCLUDE_ASM(btlResultLoadSync);
bool btlResultIsExitState(btlResultState *pState)
{
    return pState->pSlot->state == 13;
}

INCLUDE_ASM(btlResultReleaseEntry);
char btlResultExitAnimRequest(gfdTask *a_taskID)
{
    btlResultWork_t *pWork = (btlResultWork_t *)a_taskID->workData;
    if (pWork->resultState != 13)
    {
        return 0;
    }
    btlResultSetupNextSeq(pWork);
    btlResultClearFlag(pWork->pPersonaTask);
    return 1;
}

INCLUDE_ASM(btlResultSetupNextSeq);
s32 btlResultIsReleased(btlResultReleasedQuery *pQuery)
{
    return ((btlResultDetailDrawParam *)pQuery->pWork)->flags & 1;
}


INCLUDE_ASM(btlResultRelease);
s32 btlResultGetDetailState(btlResultDetailArg *pArg)
{
    return pArg->pState->detailState;
}

s32 btlResultGetDetailIndex(gfdTask *pTask)
{
    btlResultWork_t *pWork = (btlResultWork_t *)pTask->workData;

    return pWork->detailIndex;
}

bool btlResultHasDetail(gfdTask *pTask)
{
    btlResultWork_t *pWork = (btlResultWork_t *)pTask->workData;

    return pWork->hasDetailA || pWork->hasDetailB != 0;
}

bool btlResultHasMsgData(gfdTask *pTask)
{
    btlResultWork_t *pWork = (btlResultWork_t *)pTask->workData;

    if (pWork->hasMsgDataA)
    {
        return true;
    }
    if (pWork->hasMsgDataB)
    {
        return true;
    }
    return pWork->hasMsgDataC != 0;
}

s32 btlResultGetMsgState(gfdTask *pTask)
{
    btlResultWork_t *pWork = (btlResultWork_t *)pTask->workData;

    return pWork->msgState;
}

sub_677A50_ret_t *btlResultGetLvUpState(gfdTask *pTask)
{
    btlResultWork_t *pWork = (btlResultWork_t *)pTask->workData;

    return (sub_677A50_ret_t *)&pWork->unkea[2];
}

btlResultData_t *btlResultGetData(gfdTask *a_taskID)
{
    gfdTask_tag_48_t *pWorkData = a_taskID->workData;
    return &pWorkData->field_e3c;
}

datPersonaWork *btlResultGetPersonaWork(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return (datPersonaWork *)pWorkData->pInfo->persona;
}

char btlResultGetMsgID(gfdTask *pTask)
{
    btlResultWork_t *pWork = (btlResultWork_t *)pTask->workData;

    if (pWork->msgId == 255)
    {
        pWork->msgId = mesInitMessageGetId(pWork->pMsgWork[19]);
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
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    sub_677AF0_ret_t **ppSlots = &pWorkData->paramSlots[4];
    return (gfdNode *)ppSlots[index];
}

gfdNode *btlResultGetPartyNode(gfdTask *pTask, u32 index)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return pWorkData->pTexNodes[index];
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
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    sub_677C20_ret_t **ppModels = (sub_677C20_ret_t **)&pWorkData->valueSlots[20];
    return ppModels[index];
}

gfdNode *btlResultGetModelNode(gfdTask *pTask, u32 index)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    gfdNode **ppNodes = (gfdNode **)&pWorkData->valueSlots[24];
    return ppNodes[index];
}

INCLUDE_ASM(btlResultLvUpSetFlag);
s32 btlResultLvUpGetFlag(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return *(u8 *)&pWorkData->pAssistHandle;
}

void btlResultExitFadeStart(void)
{
    if (gfdTaskFindByName(btlResultExitFadeTaskName) == NULL)
    {
        void *pWork = gfdMemAllocCore(16);
        gfdDevMemSetZero(pWork, 16);
        gfdTaskStartCore(NULL, btlResultExitFadeTaskName, 3, 0, 0, 0, (s32 (*)(gfdTask *, f32))btlResultExitFadeProc, NULL, btlResultExitFadeShutdown, pWork, NULL);
    }
}


INCLUDE_ASM(btlResultExitFadeProc);
void btlResultExitFadeShutdown(gfdTask *id)
{
    gfdMemFree(id->workData);
}

char btlResultExitFadeCheckEnd(void)
{
    return gfdTaskFindByName(btlResultExitFadeTaskName) == NULL;
}


f32 btlResultGetStringScale(void)
{
    return 1.5f;
}

void btlResultRenderFade(void *pData, btlResultDetailDrawParam *pParam)
{
    gfdRGBA pRGBA;
    gfdRect pRect;
    gfdRect pUV;

    if ((pParam->flags & 4) != 0)
    {
        if (pParam->pFadeTexture != NULL)
        {
            pRGBA.r = 0xFF;
            pRGBA.g = 0xFF;
            pRGBA.b = 0xFF;
            pRGBA.a = 0xFF;
            pRect.x = 0.0f;
            pRect.y = 0.0f;
            pRect.w = (f32)gfdDeviceRenderGetScreenWidth();
            pRect.h = (f32)gfdDeviceRenderGetScreenHeight();
            pUV.w = 1.0f;
            pUV.h = 1.0f;
            pUV.x = 0.0f;
            pUV.y = 0.0f;
            gfdRenderSetBlendFunc(0x34, 1, 0, 1, 1);
            gfdPrimSprite2D(0x34, &pRGBA, &pRect, &pUV, 0.0f, pParam->pFadeTexture);
            gfdRenderSetBlendFunc(0x34, 4, 5, 4, 5);
        }
    }
}


void btlResultExitFadeDrawCallback(void *pData, void *pUserdata)
{
    gfdIm2DVertexG4 vertices[3];

    vertices[2].rgba = 0xFF;
    vertices[2].z = 0.0f;
    vertices[2].y = 1414.2136f;
    vertices[2].x = 0.0f;
    vertices[0].x = 0.0f;
    vertices[0].y = 0.0f;
    vertices[0].z = 0.0f;
    vertices[0].rgba = 0xFF;
    vertices[1].x = 1414.2136f;
    vertices[1].y = 0.0f;
    vertices[1].z = 0.0f;
    vertices[1].rgba = 0xFF;
    shdIm2DRenderPrimitiveG4(4, vertices, 3, 0);
}

