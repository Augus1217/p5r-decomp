#include "include_asm.h"
#include "app/event/evtCtrl.h"
#include "app/event/evtCommand_2.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/event/evtFile.h"
#include "app/event/evtGet_2.h"
#include "app/utility/utlList.h"
#include "app/resource/resrcApp.h"
#include "app/event/evtCutIn.h"
#include "app/event/evtLetterBox.h"
#include "app/event/evtMisc.h"
#include "app/graphics/camera/camShake.h"
#include "app/graphics/icon/icnMain.h"
#include "app/graphics/sprImage.h"
#include "app/calendar/cldGood.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "app/event/evtCtrl_2.h"
#include "target/core/src/kernel/gfdTask.h"

evtCtrlWork_s *evtCtrlCreateHandle(void)
{
    evtCtrlWork_s *pCtrl = (evtCtrlWork_s *)gfdMemAllocCore(sizeof(evtCtrlWork_s));
    if (pCtrl) {
        gfdDevMemSetZero(pCtrl, sizeof(evtCtrlWork_s));
        pCtrl->pSelf = pCtrl;
        gfdCamera *pCamera = gfdCameraCreate();
        pCtrl->pCamera = (s64)pCamera;
        evtMiscInitCamera(pCamera);
        pCtrl->pList = (s64)utlListCreateHandle();
        pCtrl->flags = 0;
        evtCommandCommonWork_t *pCommon = evtCommandCommonCreateWork();
        pCtrl->pCommon = (s64)pCommon;
        pCtrl->pTask = gfdTaskStartCore(NULL, "EventCtrlFade", 13, 0, 0, 0, (s32 (*)(gfdTask *, f32))evtCtrlFadeUpdateTask, NULL, NULL, pCommon, NULL);
        pCtrl->pTaskSub = (s64)gfdTaskStartCore(NULL, "EventCtrlPostEffect", 14, 0, 0, 0, (s32 (*)(gfdTask *, f32))evtCtrlPfxUpdateTask, NULL, NULL, (evtCommandCommonWork_t *)pCtrl->pCommon, NULL);
    }
    return pCtrl;
}

INCLUDE_ASM(evtCtrlIsValidHandle);
void evtCtrlDestroyHandle__(evtCtrlWork_s *a_hCtrl)
{
    if (a_hCtrl) {
        if (a_hCtrl->pTask) {
            gfdTaskKill(a_hCtrl->pTask);
            a_hCtrl->pTask = 0;
        }
        if (a_hCtrl->pTaskSub) {
            gfdTaskKill((gfdTask *)a_hCtrl->pTaskSub);
            a_hCtrl->pTaskSub = 0;
        }
        if (a_hCtrl->pCamera) {
            gfdCameraRelease((gfdCamera *)a_hCtrl->pCamera);
            a_hCtrl->pCamera = 0;
        }
        utlListDestroyHandle__((utlListWork_s *)a_hCtrl->pList);
        a_hCtrl->pList = 0;
        evtCommandCommonDestroyWork((evtCommandCommonWork_t *)a_hCtrl->pCommon);
        if (a_hCtrl->pTexture) {
            gfdTextureReleaseInside((gfdName *)a_hCtrl->pTexture);
            a_hCtrl->pTexture = 0;
        }
        a_hCtrl->pSelf = 0;
        gfdMemFree(a_hCtrl);
    }
}

#ifdef NON_MATCHING
// 28/96 words differ
bool evtCtrlSetFileHandle(evtCtrlFileLink *result, evtFileWork_s *a1)
{
    gfdEnvironment *pEnv;

    if (result) {
        if (result->pSelf == result && evtFileIsValidHandle(a1)) {
            result->pFile = (s64)a1;
            pEnv = evtFileGetInitEnv(a1);
            if (result->pCamera) {
                gfdCameraSetFovy((gfdCamera *)result->pCamera, pEnv->camera.fovy);
                gfdCameraSetNearClipPlane((gfdCamera *)result->pCamera, pEnv->camera.nearClip);
                gfdCameraSetFarClipPlane((gfdCamera *)result->pCamera, pEnv->camera.farClip);
            }
            return true;
        }
        return false;
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 30/96 words differ
bool evtCtrlSetFileHandle(evtCtrlFileLink *pLink, evtFileWork_s *pFile)
{
    bool bResult = (pLink != NULL);
    if (bResult) {
        if (pLink->pSelf == pLink && evtFileIsValidHandle(pFile)) {
            pLink->pFile = pFile;
            gfdEnvironment *pEnv = evtFileGetInitEnv(pFile);
            gfdCamera *pCamera = (gfdCamera *)pLink->pCamera;
            if (pCamera) {
                gfdCameraSetFovy(pCamera, pEnv->camera.fovy);
                gfdCameraSetNearClipPlane((gfdCamera *)pLink->pCamera, pEnv->camera.nearClip);
                gfdCameraSetFarClipPlane((gfdCamera *)pLink->pCamera, pEnv->camera.farClip);
            }
            return true;
        }
        return false;
    }
    return bResult;
}
#else
INCLUDE_ASM(evtCtrlSetFileHandle);
#endif

#endif

#ifdef NON_MATCHING
// 48/60 words differ
char evtCtrlInitEvent(evtCtrlWork_s *a_hCtrl)
{
    if (a_hCtrl) {
        if (a_hCtrl->pSelf == a_hCtrl && evtFileIsValidHandle(a_hCtrl->pFile)) {
            utlListRemoveNodeAll((utlListWork_s *)a_hCtrl->pList);
            u32 count = evtFileGetRegisterCommandNums(a_hCtrl->pFile);
            for (u32 i = 0; i != count; i++) {
                utlListNodeGetData_ret_t *pEntry = (utlListNodeGetData_ret_t *)gfdMemAllocCore(24);
                gfdDevMemSetZero(pEntry, 24);
                pEntry->pPakFile = (utlListNodeGetData_ret_t_8_t *)evtFileGetCommandData(a_hCtrl->pFile, i);
                pEntry->pOps = (utlListNodeGetData_ret_t_0_t *)evtCommandCreateHandle((s64)a_hCtrl->pFile, i, a_hCtrl->pCamera, a_hCtrl->pCommon);
                utlListAddNode((utlListWork_s *)a_hCtrl->pList, pEntry, evtCtrlCommandListDestructer);
            }
            a_hCtrl->flags |= 1;
            a_hCtrl->state = 1;
            evtCtrlResetEvent(a_hCtrl);
            return 1;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 13/60 words differ
char evtCtrlInitEvent(evtCtrlWork_s *a_hCtrl)
{
    if (a_hCtrl && a_hCtrl->pSelf == a_hCtrl && evtFileIsValidHandle(a_hCtrl->pFile))
    {
        utlListRemoveNodeAll((utlListWork_s *)a_hCtrl->pList);
        u32 count = evtFileGetRegisterCommandNums(a_hCtrl->pFile);
        for (u32 i = 0; i != count; i++)
        {
            utlListNodeGetData_ret_t *pEntry = (utlListNodeGetData_ret_t *)gfdMemAllocCore(24);
            gfdDevMemSetZero(pEntry, 24);
            pEntry->pPakFile = (utlListNodeGetData_ret_t_8_t *)evtFileGetCommandData(a_hCtrl->pFile, i);
            pEntry->pOps = (utlListNodeGetData_ret_t_0_t *)evtCommandCreateHandle((s64)a_hCtrl->pFile, i, a_hCtrl->pCamera, a_hCtrl->pCommon);
            utlListAddNode((utlListWork_s *)a_hCtrl->pList, pEntry, (void *)evtCtrlCommandListDestructer);
        }
        a_hCtrl->flags |= 1;
        a_hCtrl->state = 1;
        evtCtrlResetEvent(a_hCtrl);
        return 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 13/60 words differ
char evtCtrlInitEvent(evtCtrlWork_s *a_hCtrl)
{
    if (!a_hCtrl || a_hCtrl->pSelf != a_hCtrl || !evtFileIsValidHandle(a_hCtrl->pFile)) {
        return 0;
    }
    utlListRemoveNodeAll((utlListWork_s *)a_hCtrl->pList);
    u32 count = evtFileGetRegisterCommandNums(a_hCtrl->pFile);
    if (count) {
        for (u32 i = 0; i != count; i++) {
            utlListNodeGetData_ret_t *pEntry = (utlListNodeGetData_ret_t *)gfdMemAllocCore(24);
            gfdDevMemSetZero(pEntry, 24);
            pEntry->pPakFile = (utlListNodeGetData_ret_t_8_t *)evtFileGetCommandData(a_hCtrl->pFile, i);
            pEntry->pOps = (utlListNodeGetData_ret_t_0_t *)evtCommandCreateHandle((s64)a_hCtrl->pFile, i, a_hCtrl->pCamera, a_hCtrl->pCommon);
            utlListAddNode((utlListWork_s *)a_hCtrl->pList, pEntry, (void *)evtCtrlCommandListDestructer);
        }
    }
    char result = 1;
    a_hCtrl->flags |= 1;
    a_hCtrl->state = 1;
    evtCtrlResetEvent(a_hCtrl);
    return result;
}

#else
#ifdef NON_MATCHING
// 13/60 words differ
char evtCtrlInitEvent(evtCtrlWork_s *a_hCtrl)
{
    s32 count;
    u32 i;
    utlListNodeGetData_ret_t *pEntry;

    if (a_hCtrl == NULL || a_hCtrl->pSelf != a_hCtrl || !evtFileIsValidHandle(a_hCtrl->pFile)) {
        return 0;
    }
    utlListRemoveNodeAll((utlListWork_s *)a_hCtrl->pList);
    count = evtFileGetRegisterCommandNums(a_hCtrl->pFile);
    if (count != 0) {
        for (i = 0; i != count; ++i) {
            pEntry = (utlListNodeGetData_ret_t *)gfdMemAllocCore(24);
            gfdDevMemSetZero(pEntry, 24);
            pEntry->pPakFile = (utlListNodeGetData_ret_t_8_t *)evtFileGetCommandData(a_hCtrl->pFile, i);
            pEntry->pOps = (utlListNodeGetData_ret_t_0_t *)evtCommandCreateHandle(
                (s64)a_hCtrl->pFile, i, a_hCtrl->pCamera, a_hCtrl->pCommon);
            utlListAddNode((utlListWork_s *)a_hCtrl->pList, pEntry, evtCtrlCommandListDestructer);
        }
    }
    a_hCtrl->flags |= 1;
    a_hCtrl->state = 1;
    evtCtrlResetEvent(a_hCtrl);
    return 1;
}

#else
char evtCtrlInitEvent(evtCtrlWork_s *a_hCtrl)
{
    if (!a_hCtrl || a_hCtrl->pSelf != a_hCtrl || !evtFileIsValidHandle(a_hCtrl->pFile)) {
        return 0;
    }
    utlListRemoveNodeAll((utlListWork_s *)a_hCtrl->pList);
    s32 count = evtFileGetRegisterCommandNums(a_hCtrl->pFile);
    if (count) {
        for (u32 i = 0; i != count; i++) {
            utlListNodeGetData_ret_t *pNode = (utlListNodeGetData_ret_t *)gfdMemAllocCore(24);
            gfdDevMemSetZero(pNode, 24);
            pNode->pPakFile = (utlListNodeGetData_ret_t_8_t *)evtFileGetCommandData(a_hCtrl->pFile, i);
            pNode->pOps = (utlListNodeGetData_ret_t_0_t *)evtCommandCreateHandle(a_hCtrl->pFile, i, (gfdCamera *)a_hCtrl->pCamera, (evtCommandCommonWork_t *)a_hCtrl->pCommon);
            utlListAddNode((utlListWork_s *)a_hCtrl->pList, pNode, (void *)evtCtrlCommandListDestructer);
        }
    }
    char result = 1;
    a_hCtrl->flags |= 1;
    a_hCtrl->state = 1;
    evtCtrlResetEvent(a_hCtrl);
    return result;
}

#endif

#endif

#endif

#endif

void evtCtrlCommandListDestructer(evtCommandInstance **ppCommandInstance)
{
    evtCommandFreeInstance(*ppCommandInstance);
    *ppCommandInstance = 0;
    gfdMemFree(ppCommandInstance);
}

#ifdef NON_MATCHING
// 65/78 words differ
char evtCtrlResetEvent(evtCtrlWork_s *a_hCtrl)
{
    evtCtrlWork_s *pCtrl = a_hCtrl;
    if (pCtrl) {
        if (pCtrl->pSelf == pCtrl) {
            evtFileInitCameraAddMatrix(a_hCtrl->pFile);
            utlListNodeWork_s *pNode = utlListGetNodeHead((utlListWork_s *)a_hCtrl->pList);
            if (pNode) {
                do {
                    utlListNodeGetData_ret_t *pData = utlListNodeGetData(pNode);
                    evtCommandReset((evtCommandWork_s *)pData->pOps);
                    pData->stateFlags = 0.0f;
                    pNode = utlListNodeGetNext(pNode);
                } while (pNode);
            }
            evtCommandCommonResetWork((evtCommandCommonWork_t *)a_hCtrl->pCommon);
            evtFileAssetResetAll(a_hCtrl->pFile);
            evtFileResetMessage(a_hCtrl->pFile);
            evtFileWork_s *pFile = a_hCtrl->pFile;
            a_hCtrl->timeOffset = -1.0f;
            a_hCtrl->curFrame = -1;
            a_hCtrl->prevFrame = -1;
            a_hCtrl->pendingCount = 0;
            evtFileEnvironmentApplySceneInit(pFile);
            gfdEnvironment *pEnv = evtFileGetInitEnv(a_hCtrl->pFile);
            if (a_hCtrl->pCamera) {
                gfdCameraSetFovy((gfdCamera *)a_hCtrl->pCamera, pEnv->camera.fovy);
                gfdCameraSetNearClipPlane((gfdCamera *)a_hCtrl->pCamera, pEnv->camera.nearClip);
                gfdCameraSetFarClipPlane((gfdCamera *)a_hCtrl->pCamera, pEnv->camera.farClip);
            }
            gfdDevMemCopy(&((evtCommandCommonWork_t *)a_hCtrl->pCommon)->environment, pEnv, 1120);
            camShakeStop();
            icnJobRequestEndAll();
            evtCutInStopMasked(0, 0);
            a_hCtrl->flags &= ~4;
            evtLetterBoxRequestReset();
            evtMsgRootReset();
            sprImageManagerGetTask();
            cldGoodGaugeKill();
            return 1;
        }
        return 0;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 2/80 words differ
char evtCtrlResetEvent(evtCtrlWork_s *a_hCtrl)
{
    if (a_hCtrl) {
        if ((u64)a_hCtrl->pSelf == (u64)a_hCtrl) {
            evtFileInitCameraAddMatrix(a_hCtrl->pFile);
            utlListNodeWork_s *pNode = utlListGetNodeHead((utlListWork_s *)a_hCtrl->pList);
            if (pNode) {
                do {
                    utlListNodeGetData_ret_t *pData = utlListNodeGetData(pNode);
                    evtCommandReset((evtCommandWork_s *)pData->pOps);
                    pData->stateFlags = 0.0f;
                    pNode = utlListNodeGetNext(pNode);
                } while (pNode);
            }
            evtCommandCommonResetWork((evtCommandCommonWork_t *)a_hCtrl->pCommon);
            evtFileAssetResetAll(a_hCtrl->pFile);
            evtFileResetMessage(a_hCtrl->pFile);
            evtFileWork_s *pFile = a_hCtrl->pFile;
            a_hCtrl->timeOffset = -1.0f;
            a_hCtrl->curFrame = 0;
            a_hCtrl->prevFrame = -1;
            a_hCtrl->curTime = 0.0f;
            a_hCtrl->pendingCount = 0;
            evtFileEnvironmentApplySceneInit(pFile);
            gfdEnvironment *pEnv = evtFileGetInitEnv(a_hCtrl->pFile);
            if (a_hCtrl->pCamera) {
                gfdCameraSetFovy((gfdCamera *)a_hCtrl->pCamera, pEnv->camera.fovy);
                gfdCameraSetNearClipPlane((gfdCamera *)a_hCtrl->pCamera, pEnv->camera.nearClip);
                gfdCameraSetFarClipPlane((gfdCamera *)a_hCtrl->pCamera, pEnv->camera.farClip);
            }
            gfdDevMemCopy(&((evtCommandCommonWork_t *)a_hCtrl->pCommon)->environment, pEnv, 1120);
            camShakeStop();
            icnJobRequestEndAll();
            evtCutInStopMasked(0, 0);
            a_hCtrl->flags &= ~4;
            evtLetterBoxRequestReset();
            evtMsgRootReset();
            sprImageManagerGetTask();
            cldGoodGaugeKill();
            return 1;
        }
        return 0;
    }
    return 0;
}

#else
char evtCtrlResetEvent(evtCtrlWork_s *a_hCtrl)
{
    if (a_hCtrl)
    {
        if ((u64)a_hCtrl->pSelf == (u64)a_hCtrl)
        {
                evtFileInitCameraAddMatrix(a_hCtrl->pFile);
                utlListNodeWork_s *pNode = utlListGetNodeHead((utlListWork_s *)a_hCtrl->pList);
                while (pNode)
                {
                    utlListNodeGetData_ret_t *pData = utlListNodeGetData(pNode);
                    evtCommandReset((evtCommandWork_s *)pData->pOps);
                    pData->stateFlags = 0.0f;
                    pNode = utlListNodeGetNext(pNode);
                }
                evtCommandCommonResetWork((evtCommandCommonWork_t *)a_hCtrl->pCommon);
                evtFileAssetResetAll(a_hCtrl->pFile);
                evtFileResetMessage(a_hCtrl->pFile);
                evtFileWork_s *pFile = a_hCtrl->pFile;
                a_hCtrl->timeOffset = -1.0f;
                a_hCtrl->curFrame = 0;
                a_hCtrl->prevFrame = -1;
                a_hCtrl->curTime = 0.0f;
                a_hCtrl->pendingCount = 0;
                evtFileEnvironmentApplySceneInit(pFile);
                gfdEnvironment *pEnv = evtFileGetInitEnv(a_hCtrl->pFile);
                if (a_hCtrl->pCamera)
                {
                    gfdCameraSetFovy((gfdCamera *)a_hCtrl->pCamera, pEnv->camera.fovy);
                    gfdCameraSetNearClipPlane((gfdCamera *)a_hCtrl->pCamera, pEnv->camera.nearClip);
                    gfdCameraSetFarClipPlane((gfdCamera *)a_hCtrl->pCamera, pEnv->camera.farClip);
                }
                gfdDevMemCopy(&((evtCommandCommonWork_t *)a_hCtrl->pCommon)->environment, pEnv, 1120);
                camShakeStop();
                icnJobRequestEndAll();
                evtCutInStopMasked(0, 0);
                a_hCtrl->flags &= ~4;
                evtLetterBoxRequestReset();
                evtMsgRootReset();
                sprImageManagerGetTask();
                cldGoodGaugeKill();
            return 1;
        }
        return 0;
    }
    return 0;
}

#endif

#endif

s32 evtCtrlUpdateEvent(s32 *a_pFrame, evtCtrlWork_s *a_hCtrl)
{
    s32 updated;
    if (a_hCtrl != 0 && a_hCtrl->pSelf == (s64)a_hCtrl && evtFileIsValidHandle(a_hCtrl->pFile)) {
        updated = evtCtrlUpdateEventCore(a_pFrame, a_hCtrl);
        evtCtrlUpdateObject(a_hCtrl);
        return updated;
    }
    return -1;
}


INCLUDE_ASM(evtCtrlUpdateEventCore);
INCLUDE_ASM(evtCtrlUpdateObject);
INCLUDE_ASM(evtCtrlUpdateEventFrame);
INCLUDE_ASM(evtCtrlRenderEvent);
f32 evtCtrlGetTimeScale(void)
{
    return evtCtrlTimeData.timer;
}

INCLUDE_ASM(evtCtrlUpdateValidRequest);
evtCtrlLocalData *evtCtrlGetLocalData(evtCtrlCommand *pCtrlCommand)
{
    if (pCtrlCommand == 0) {
        return 0;
    }
    if ((s64)pCtrlCommand->pNext != (s64)pCtrlCommand) {
        return 0;
    }
    return pCtrlCommand->pLocal;
}

s32 evtCtrlHasChapterSkip(evtCtrlChapter *pChapter)
{
    return (u32)evtCtrlGetNextChapterFrame(0, pChapter) != 0;
}

INCLUDE_ASM(evtCtrlGetNextChapterFrame);
INCLUDE_ASM(evtCtrlRequestChapterSkip);
s32 evtCtrlIsChapterSkipped(evtCtrlCommandRef *pCtrlCommandRef)
{
    if (pCtrlCommandRef == 0) {
        return 0;
    }
    if (pCtrlCommandRef->pNext != (s64)pCtrlCommandRef) {
        return 0;
    }
    return (*pCtrlCommandRef->pCommand >> 5) & 1;
}

#ifdef NON_MATCHING
// 6/9 words differ
void evtCtrlSetMessageWait(evtCtrlMessage *pCtrlMessage, char bEnable, s32 value)
{
    s32 flags = pCtrlMessage->flags;
    if ((bEnable & 1) == 0) {
        pCtrlMessage->flags = flags & ~2;
        return;
    }
    pCtrlMessage->flags = flags | 2;
    pCtrlMessage->value = value;
}

#else
INCLUDE_ASM(evtCtrlSetMessageWait);
#endif

INCLUDE_ASM(evtCtrlUpdateCommand);
#ifdef NON_MATCHING
// 8/10 words differ
void evtCtrlSetLocalHold(evtCtrlEventRef *pCtrlEventRef)
{
    if (pCtrlEventRef == 0) {
        return;
    }
    if (pCtrlEventRef->pSelf != pCtrlEventRef) {
        return;
    }
    *(u32 *)(pCtrlEventRef->pEvent + 336) |= 0x80000000;
}

#else
INCLUDE_ASM(evtCtrlSetLocalHold);
#endif

INCLUDE_ASM(evtCtrlSetMoviePause);
#ifdef NON_MATCHING
// 21/73 words differ
void evtCtrlUpdateMessageCommand(evtCtrlMessage *pCtrlMessage, char bSpeedUp)
{
    if (pCtrlMessage) {
        if (pCtrlMessage->pSelf == (s64)pCtrlMessage && evtFileIsValidHandle((evtFileWork_s *)pCtrlMessage->pFile)) {
            s32 count = evtFileGetRegisterAssetNums((evtFileWork_s *)pCtrlMessage->pFile);
            if (count >= 1) {
                if (bSpeedUp & 1) {
                    for (u32 i = 0; i != count; i++) {
                        evtFileAssetListData_s *pAsset = evtFileGetAssetHandleFromIndex((evtFileWork_s *)pCtrlMessage->pFile, i);
                        appResrcUnit *pResrc = evtFileAssetGetResrc(pAsset);
                        if (pResrc) {
                            if (pResrc->resId >> 58 == 22 && (fldCrowdUnitGetCount((evtFileAssetRef *)pAsset) & 1)) {
                                appResrcMovieSetSpeed(pResrc, 4, 1);
                            }
                        }
                    }
                } else {
                    for (u32 j = 0; j != count; j++) {
                        evtFileAssetListData_s *pAsset = evtFileGetAssetHandleFromIndex((evtFileWork_s *)pCtrlMessage->pFile, j);
                        appResrcUnit *pResrc = evtFileAssetGetResrc(pAsset);
                        if (pResrc) {
                            if (pResrc->resId >> 58 == 22 && (fldCrowdUnitGetCount((evtFileAssetRef *)pAsset) & 1)) {
                                appResrcMovieSetSpeed(pResrc, 1, 1);
                            }
                        }
                    }
                }
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 21/76 words differ
void evtCtrlUpdateMessageCommand(evtCtrlMessage *pCtrlMessage, char bSpeedUp)
{
    if (pCtrlMessage) {
        if (pCtrlMessage->pSelf == (s64)pCtrlMessage && evtFileIsValidHandle((evtFileWork_s *)pCtrlMessage->pFile)) {
            s32 count = evtFileGetRegisterAssetNums((evtFileWork_s *)pCtrlMessage->pFile);
            if (count >= 1) {
                if (bSpeedUp & 1) {
                    for (u32 i = 0; i != count; i++) {
                        evtFileAssetListData_s *pAsset = evtFileGetAssetHandleFromIndex((evtFileWork_s *)pCtrlMessage->pFile, i);
                        appResrcUnit *pResrc = evtFileAssetGetResrc(pAsset);
                        if (pResrc) {
                            if (pResrc->resId >> 58 == 22 && (fldCrowdUnitGetCount((evtFileAssetRef *)pAsset) & 1)) {
                                appResrcMovieSetSpeed(pResrc, 4, 1);
                            }
                        }
                    }
                } else {
                    for (u32 j = 0; j != count; j++) {
                        evtFileAssetListData_s *pAsset = evtFileGetAssetHandleFromIndex((evtFileWork_s *)pCtrlMessage->pFile, j);
                        appResrcUnit *pResrc = evtFileAssetGetResrc(pAsset);
                        if (pResrc) {
                            if (pResrc->resId >> 58 == 22 && (fldCrowdUnitGetCount((evtFileAssetRef *)pAsset) & 1)) {
                                appResrcMovieSetSpeed(pResrc, 1, 1);
                            }
                        }
                    }
                }
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 48/76 words differ
void evtCtrlUpdateMessageCommand(evtCtrlMessage *pCtrlMessage, char bSpeedUp)
{
    if (!pCtrlMessage || (evtCtrlMessage *)pCtrlMessage->pSelf != pCtrlMessage ||
        !evtFileIsValidHandle((evtFileWork_s *)pCtrlMessage->pFile))
        return;
    s32 count = evtFileGetRegisterAssetNums((evtFileWork_s *)pCtrlMessage->pFile);
    if (bSpeedUp & 1)
    {
        for (s32 i = 0; i < count; i++)
        {
            evtFileAssetListData_s *pAsset = evtFileGetAssetHandleFromIndex((evtFileWork_s *)pCtrlMessage->pFile, i);
            appResrcUnit *pResrc = evtFileAssetGetResrc(pAsset);
            if (pResrc && pResrc->resId >> 58 == 22 && (fldCrowdUnitGetCount((evtFileAssetRef *)pAsset) & 1))
                appResrcMovieSetSpeed(pResrc, 4, 1);
        }
    }
    else
    {
        for (s32 i = 0; i < count; i++)
        {
            evtFileAssetListData_s *pAsset = evtFileGetAssetHandleFromIndex((evtFileWork_s *)pCtrlMessage->pFile, i);
            appResrcUnit *pResrc = evtFileAssetGetResrc(pAsset);
            if (pResrc && pResrc->resId >> 58 == 22 && (fldCrowdUnitGetCount((evtFileAssetRef *)pAsset) & 1))
                appResrcMovieSetSpeed(pResrc, 1, 1);
        }
    }
}

#else
#ifdef NON_MATCHING
// 21/76 words differ
void evtCtrlUpdateMessageCommand(evtCtrlMessage *pCtrlMessage, char bSpeedUp)
{
    if (pCtrlMessage) {
        if ((evtCtrlMessage *)pCtrlMessage->pSelf == pCtrlMessage && evtFileIsValidHandle((evtFileWork_s *)pCtrlMessage->pFile)) {
            s32 count = evtFileGetRegisterAssetNums((evtFileWork_s *)pCtrlMessage->pFile);
            if (count >= 1) {
                if (bSpeedUp & 1) {
                    for (s32 i = 0; i != count; i++) {
                        evtFileAssetListData_s *pAsset = evtFileGetAssetHandleFromIndex((evtFileWork_s *)pCtrlMessage->pFile, i);
                        appResrcUnit *pResrc = evtFileAssetGetResrc(pAsset);
                        if (pResrc) {
                            if (pResrc->resId >> 58 == 22 && (fldCrowdUnitGetCount((evtFileAssetRef *)pAsset) & 1)) {
                                appResrcMovieSetSpeed(pResrc, 4, 1);
                            }
                        }
                    }
                } else {
                    for (s32 i = 0; i != count; i++) {
                        evtFileAssetListData_s *pAsset = evtFileGetAssetHandleFromIndex((evtFileWork_s *)pCtrlMessage->pFile, i);
                        appResrcUnit *pResrc = evtFileAssetGetResrc(pAsset);
                        if (pResrc) {
                            if (pResrc->resId >> 58 == 22 && (fldCrowdUnitGetCount((evtFileAssetRef *)pAsset) & 1)) {
                                appResrcMovieSetSpeed(pResrc, 1, 1);
                            }
                        }
                    }
                }
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 21/76 words differ
void evtCtrlUpdateMessageCommand(evtCtrlMessage *pCtrlMessage, char bSpeedUp)
{
    s32 count;
    u32 i;
    u32 j;
    evtFileAssetListData_s *pAsset;
    appResrcUnit *pResrc;

    if (pCtrlMessage) {
        if (pCtrlMessage->pSelf == pCtrlMessage && evtFileIsValidHandle(pCtrlMessage->pFile)) {
            count = evtFileGetRegisterAssetNums(pCtrlMessage->pFile);
            if (count >= 1) {
                if (bSpeedUp & 1) {
                    for (i = 0; i != count; ++i) {
                        pAsset = evtFileGetAssetHandleFromIndex(pCtrlMessage->pFile, i);
                        pResrc = evtFileAssetGetResrc(pAsset);
                        if (pResrc) {
                            if (pResrc->resId >> 58 == 22 && (fldCrowdUnitGetCount((evtFileAssetRef *)pAsset) & 1)) {
                                appResrcMovieSetSpeed(pResrc, 4, 1);
                            }
                        }
                    }
                } else {
                    for (j = 0; j != count; ++j) {
                        pAsset = evtFileGetAssetHandleFromIndex(pCtrlMessage->pFile, j);
                        pResrc = evtFileAssetGetResrc(pAsset);
                        if (pResrc) {
                            if (pResrc->resId >> 58 == 22 && (fldCrowdUnitGetCount((evtFileAssetRef *)pAsset) & 1)) {
                                appResrcMovieSetSpeed(pResrc, 1, 1);
                            }
                        }
                    }
                }
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 40/76 words differ
void evtCtrlUpdateMessageCommand(evtCtrlMessage *pCtrlMessage, char bSpeedUp)
{
    if (!pCtrlMessage) {
        return;
    }
    if (pCtrlMessage->pSelf != (s64)pCtrlMessage || !evtFileIsValidHandle(pCtrlMessage->pFile)) {
        return;
    }
    s32 count = evtFileGetRegisterAssetNums(pCtrlMessage->pFile);
    if (count < 1) {
        return;
    }
    if (bSpeedUp & 1) {
        for (u32 i = 0; i != count; i++) {
            evtFileAssetListData_s *pAsset = evtFileGetAssetHandleFromIndex(pCtrlMessage->pFile, i);
            appResrcUnit *pResrc = evtFileAssetGetResrc(pAsset);
            if (pResrc && (pResrc->resId >> 58) == 22 && (fldCrowdUnitGetCount((evtFileAssetRef *)pAsset) & 1)) {
                appResrcMovieSetSpeed(pResrc, 4, 1);
            }
        }
    } else {
        for (u32 i = 0; i != count; i++) {
            evtFileAssetListData_s *pAsset = evtFileGetAssetHandleFromIndex(pCtrlMessage->pFile, i);
            appResrcUnit *pResrc = evtFileAssetGetResrc(pAsset);
            if (pResrc && (pResrc->resId >> 58) == 22 && (fldCrowdUnitGetCount((evtFileAssetRef *)pAsset) & 1)) {
                appResrcMovieSetSpeed(pResrc, 1, 1);
            }
        }
    }
}
#else
INCLUDE_ASM(evtCtrlUpdateMessageCommand);
#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(evtCtrlGetMovieMov308PlayerId);
INCLUDE_ASM(evtMiscSearchFadeInfo);
