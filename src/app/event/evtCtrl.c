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

INCLUDE_ASM(evtCtrlCreateHandle);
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

INCLUDE_ASM(evtCtrlSetFileHandle);
INCLUDE_ASM(evtCtrlInitEvent);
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
INCLUDE_ASM(evtCtrlResetEvent);
#endif

#ifdef NON_MATCHING
// 14/26 words differ
s32 evtCtrlUpdateEvent(s32 *a_pFrame, evtCtrlWork_s *a_hCtrl)
{
    s32 updated;
    if (a_hCtrl != 0 && a_hCtrl->pSelf == (s64)a_hCtrl && (evtFileIsValidHandle(a_hCtrl->pFile) & 1)) {
        updated = evtCtrlUpdateEventCore(a_pFrame, a_hCtrl);
        evtCtrlUpdateObject(a_hCtrl);
        return updated;
    }
    return -1;
}

#else
INCLUDE_ASM(evtCtrlUpdateEvent);
#endif

INCLUDE_ASM(evtCtrlUpdateEventCore);
INCLUDE_ASM(evtCtrlUpdateObject);
INCLUDE_ASM(evtCtrlUpdateEventFrame);
INCLUDE_ASM(evtCtrlRenderEvent);
INCLUDE_ASM(evtCtrlGetTimeScale);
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
        if (pCtrlMessage->pSelf == (s64)pCtrlMessage && (evtFileIsValidHandle((evtFileWork_s *)pCtrlMessage->pFile) & 1)) {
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
INCLUDE_ASM(evtCtrlUpdateMessageCommand);
#endif

INCLUDE_ASM(evtCtrlGetMovieMov308PlayerId);
INCLUDE_ASM(evtMiscSearchFadeInfo);
