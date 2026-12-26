#include "include_asm.h"
#include "app/camp/cmpUi.h"
#include "app/utility/utlList.h"
#include "app/utility/utlMover.h"
#include "app/utility/utlList.h"
#include "app/utility/utlMover.h"

f32 cmpUiAnimGetPosX(cmpPanelSearchObjAnimEntry *pEntry)
{
    return pEntry->progress;
}

f32 cmpUiAnimGetPosY(cmpUiAnimObjectState *pState)
{
    return pState->posY;
}

f32 cmpUiAnimGetScaleX(cmpFadeTimerState *pState)
{
    return pState->timer;
}

f32 cmpUiAnimGetScaleY(cmpUiAnimObjectState *pState)
{
    return pState->scaleY;
}

f32 cmpUiAnimGetAngle(cmpPanelStampAnimState *pState)
{
    return pState->animTime;
}

f32 cmpUiAnimGetAlpha(cmpUiAnimObjectState *pState)
{
    return pState->keyValueX;
}

f32 cmpUiAnimGetProgress(cmpUiAnimObjectState *pState)
{
    return pState->keyValueY;
}

f32 cmpUiAnimGetLayoutIndex(cmpUiAnimObjectState *pState)
{
    return pState->keyValueZ;
}

INCLUDE_ASM(cmpListGroupCreate);
INCLUDE_ASM(cmpUiAnimFree);
INCLUDE_ASM(cmpUiAnimFinish);
void cmpFlagSet(s32 *pFlags, s32 mask, bool bSet)
{
    if (bSet) {
        *pFlags |= mask;
        return;
    }
    *pFlags &= ~mask;
}

INCLUDE_ASM(j_cmpUiAnimFinish);
INCLUDE_ASM(cmpUiAnimSyncEndPos);
INCLUDE_ASM(cmpUiAnimUpdate);
s32 cmpUiAnimIsIdle(cmpPanelSearchObjAnimHandle *pHandle)
{
    utlListNodeWork_s *pNode = utlListGetNodeHead((utlListWork_s *)pHandle->pListFree);
    if (!pNode || !utlListNodeGetData(pNode)) {
        pNode = utlListGetNodeHead((utlListWork_s *)pHandle->pListActive);
        if (!pNode || !utlListNodeGetData(pNode)) {
            pNode = utlListGetNodeHead((utlListWork_s *)pHandle->pListPending);
            if (!pNode || !utlListNodeGetData(pNode)) {
                pNode = utlListGetNodeHead((utlListWork_s *)pHandle->pListDone);
                if (!pNode || !utlListNodeGetData(pNode)) {
                    pNode = utlListGetNodeHead((utlListWork_s *)pHandle->pListWait);
                    if (!pNode || !utlListNodeGetData(pNode)) {
                        pNode = utlListGetNodeHead((utlListWork_s *)pHandle->pListHold);
                        if (!pNode || !utlListNodeGetData(pNode)) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

INCLUDE_ASM(cmpUiAnimSetPos);
INCLUDE_ASM(cmpUiAnimKeyFrameCreate);
INCLUDE_ASM(cmpUiAnimSetScale);
INCLUDE_ASM(cmpUiAnimSetRot);
INCLUDE_ASM(cmpUiAnimSetBlendRate);
INCLUDE_ASM(cmpUiAnimSetAlpha);
INCLUDE_ASM(cmpUiAnimSetOffset);
#ifdef NON_MATCHING
// 1/26 words differ
void cmpUiAnimObjectSetMoverTime(cmpUiAnimObjectState *pState, f32 nowTime)
{
    utlListNodeWork_s *pNode = utlListGetNodeTail((utlListWork_s *)pState->pendingList);
    if (pNode) {
        utlListNodeGetData_ret_t *pData = utlListNodeGetData(pNode);
        if (nowTime > 0.0f) {
            if (pData) {
                utlMoverWork_s *pMover = *(utlMoverWork_s **)pData->unk18;
                utlMoverSetNowTime(pMover, nowTime);
                utlMoverSetTimeAdd(pMover, 1.0f);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 1/26 words differ
void cmpUiAnimObjectSetMoverTime(cmpUiAnimObjectState *pState, f32 nowTime)
{
    utlListNodeWork_s *pNode = utlListGetNodeTail((utlListWork_s *)pState->pendingList);
    if (pNode) {
        utlListNodeGetData_ret_t *pData = utlListNodeGetData(pNode);
        if (nowTime > 0.0f) {
            if (pData) {
                utlMoverWork_s *pMover = *(utlMoverWork_s **)pData->unk18;
                utlMoverSetNowTime(pMover, nowTime);
                utlMoverSetTimeAdd(pMover, 1.0f);
            }
        }
    }
}

#else
INCLUDE_ASM(cmpUiAnimObjectSetMoverTime);
#endif

#endif

#ifdef NON_MATCHING
// 1/26 words differ
void cmpUiAnimArgSetMoverTime(cmpUiAnimObject *pObject, f32 nowTime)
{
    utlListNodeWork_s *pNode = utlListGetNodeTail(pObject->pList);
    if (pNode) {
        utlListNodeGetData_ret_t *pData = utlListNodeGetData(pNode);
        if (nowTime > 0.0f) {
            if (pData) {
                utlMoverWork_s *pMover = *(utlMoverWork_s **)pData->unk18;
                utlMoverSetNowTime(pMover, nowTime);
                utlMoverSetTimeAdd(pMover, 1.0f);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 1/26 words differ
void cmpUiAnimArgSetMoverTime(cmpUiAnimObject *pObject, f32 nowTime)
{
    utlListNodeWork_s *pNode = utlListGetNodeTail(pObject->pList);
    if (pNode) {
        utlListNodeGetData_ret_t *pData = utlListNodeGetData(pNode);
        if (nowTime > 0.0f) {
            if (pData) {
                utlMoverWork_s *pMover = *(utlMoverWork_s **)pData->unk18;
                utlMoverSetNowTime(pMover, nowTime);
                utlMoverSetTimeAdd(pMover, 1.0f);
            }
        }
    }
}

#else
INCLUDE_ASM(cmpUiAnimArgSetMoverTime);
#endif

#endif

#ifdef NON_MATCHING
// 1/26 words differ
void cmpUiAnimPanelSetMoverTime(cmpUiAnimObjectState *pState, f32 nowTime)
{
    utlListNodeWork_s *pNode = utlListGetNodeTail((utlListWork_s *)pState->doneList);
    if (pNode) {
        utlListNodeGetData_ret_t *pData = utlListNodeGetData(pNode);
        if (nowTime > 0.0f) {
            if (pData) {
                utlMoverWork_s *pMover = *(utlMoverWork_s **)pData->unk18;
                utlMoverSetNowTime(pMover, nowTime);
                utlMoverSetTimeAdd(pMover, 1.0f);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 1/26 words differ
void cmpUiAnimPanelSetMoverTime(cmpUiAnimObjectState *pState, f32 nowTime)
{
    utlListNodeWork_s *pNode = utlListGetNodeTail((utlListWork_s *)pState->doneList);
    if (pNode) {
        utlListNodeGetData_ret_t *pData = utlListNodeGetData(pNode);
        if (nowTime > 0.0f) {
            if (pData) {
                utlMoverWork_s *pMover = *(utlMoverWork_s **)pData->unk18;
                utlMoverSetNowTime(pMover, nowTime);
                utlMoverSetTimeAdd(pMover, 1.0f);
            }
        }
    }
}

#else
INCLUDE_ASM(cmpUiAnimPanelSetMoverTime);
#endif

#endif

#ifdef NON_MATCHING
// 1/26 words differ
void cmpUiAnimStampSetMoverTime(cmpUiAnimObjectState *pState, f32 nowTime)
{
    utlListNodeWork_s *pNode = utlListGetNodeTail((utlListWork_s *)pState->waitList);
    if (pNode) {
        utlListNodeGetData_ret_t *pData = utlListNodeGetData(pNode);
        if (nowTime > 0.0f) {
            if (pData) {
                utlMoverWork_s *pMover = *(utlMoverWork_s **)pData->unk18;
                utlMoverSetNowTime(pMover, nowTime);
                utlMoverSetTimeAdd(pMover, 1.0f);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 1/26 words differ
void cmpUiAnimStampSetMoverTime(cmpUiAnimObjectState *pState, f32 nowTime)
{
    utlListNodeWork_s *pNode = utlListGetNodeTail((utlListWork_s *)pState->waitList);
    if (pNode) {
        utlListNodeGetData_ret_t *pData = utlListNodeGetData(pNode);
        if (nowTime > 0.0f) {
            if (pData) {
                utlMoverWork_s *pMover = *(utlMoverWork_s **)pData->unk18;
                utlMoverSetNowTime(pMover, nowTime);
                utlMoverSetTimeAdd(pMover, 1.0f);
            }
        }
    }
}

#else
INCLUDE_ASM(cmpUiAnimStampSetMoverTime);
#endif

#endif

#ifdef NON_MATCHING
// 1/26 words differ
void cmpUiAnimTextSetMoverTime(cmpUiAnimObjectState *pState, f32 nowTime)
{
    utlListNodeWork_s *pNode = utlListGetNodeTail((utlListWork_s *)pState->idleList);
    if (pNode) {
        utlListNodeGetData_ret_t *pData = utlListNodeGetData(pNode);
        if (nowTime > 0.0f) {
            if (pData) {
                utlMoverWork_s *pMover = *(utlMoverWork_s **)pData->unk18;
                utlMoverSetNowTime(pMover, nowTime);
                utlMoverSetTimeAdd(pMover, 1.0f);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 1/26 words differ
void cmpUiAnimTextSetMoverTime(cmpUiAnimObjectState *pState, f32 nowTime)
{
    utlListNodeWork_s *pNode = utlListGetNodeTail((utlListWork_s *)pState->idleList);
    if (pNode) {
        utlListNodeGetData_ret_t *pData = utlListNodeGetData(pNode);
        if (nowTime > 0.0f) {
            if (pData) {
                utlMoverWork_s *pMover = *(utlMoverWork_s **)pData->unk18;
                utlMoverSetNowTime(pMover, nowTime);
                utlMoverSetTimeAdd(pMover, 1.0f);
            }
        }
    }
}

#else
INCLUDE_ASM(cmpUiAnimTextSetMoverTime);
#endif

#endif

INCLUDE_ASM(cmpParticleParamLoad);
INCLUDE_ASM(cmpParticleParamSetScrollDir);
