#include "include_asm.h"
#include "app/camp/cmpUi.h"
#include "app/utility/utlList.h"
#include "app/utility/utlMover.h"
#include "app/utility/utlList.h"
#include "app/utility/utlMover.h"

f32 cmpUiAnimGetPosX(cmpPanelSearchObjAnimEntry *a0)
{
    return a0->progress;
}

f32 cmpUiAnimGetPosY(cmpUiAnimObjectState *a0)
{
    return a0->posY;
}

f32 cmpUiAnimGetScaleX(cmpFadeTimerState *a0)
{
    return a0->timer;
}

f32 cmpUiAnimGetScaleY(cmpUiAnimObjectState *a0)
{
    return a0->scaleY;
}

f32 cmpUiAnimGetAngle(cmpPanelStampAnimState *a0)
{
    return a0->animTime;
}

f32 cmpUiAnimGetAlpha(cmpUiAnimObjectState *a0)
{
    return a0->keyValueX;
}

f32 cmpUiAnimGetProgress(cmpUiAnimObjectState *a0)
{
    return a0->keyValueY;
}

f32 cmpUiAnimGetLayoutIndex(cmpUiAnimObjectState *a0)
{
    return a0->keyValueZ;
}

INCLUDE_ASM(cmpListGroupCreate);
INCLUDE_ASM(cmpUiAnimFree);
INCLUDE_ASM(cmpUiAnimFinish);
void cmpFlagSet(s32 *a0, s32 a1, bool a2)
{
    if (a2) {
        *a0 |= a1;
        return;
    }
    *a0 &= ~a1;
}

INCLUDE_ASM(j_cmpUiAnimFinish);
INCLUDE_ASM(cmpUiAnimSyncEndPos);
INCLUDE_ASM(cmpUiAnimUpdate);
s32 cmpUiAnimIsIdle(cmpPanelSearchObjAnimHandle *a0)
{
    utlListNodeWork_s *pNode = utlListGetNodeHead((utlListWork_s *)a0->pListFree);
    if (!pNode || !utlListNodeGetData(pNode)) {
        pNode = utlListGetNodeHead((utlListWork_s *)a0->pListActive);
        if (!pNode || !utlListNodeGetData(pNode)) {
            pNode = utlListGetNodeHead((utlListWork_s *)a0->pListPending);
            if (!pNode || !utlListNodeGetData(pNode)) {
                pNode = utlListGetNodeHead((utlListWork_s *)a0->pListDone);
                if (!pNode || !utlListNodeGetData(pNode)) {
                    pNode = utlListGetNodeHead((utlListWork_s *)a0->pListWait);
                    if (!pNode || !utlListNodeGetData(pNode)) {
                        pNode = utlListGetNodeHead((utlListWork_s *)a0->pListHold);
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
void cmpUiAnimObjectSetMoverTime(cmpUiAnimObjectState *a0, f32 a1)
{
    utlListNodeWork_s *pNode = utlListGetNodeTail((utlListWork_s *)a0->pendingList);
    if (pNode) {
        utlListNodeGetData_ret_t *pData = utlListNodeGetData(pNode);
        if (a1 > 0.0f) {
            if (pData) {
                utlMoverWork_s *pMover = *(utlMoverWork_s **)pData->unk18;
                utlMoverSetNowTime(pMover, a1);
                utlMoverSetTimeAdd(pMover, 1.0f);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 1/26 words differ
void cmpUiAnimObjectSetMoverTime(cmpUiAnimObjectState *a0, f32 a1)
{
    utlListNodeWork_s *pNode = utlListGetNodeTail((utlListWork_s *)a0->pendingList);
    if (pNode) {
        utlListNodeGetData_ret_t *pData = utlListNodeGetData(pNode);
        if (a1 > 0.0f) {
            if (pData) {
                utlMoverWork_s *pMover = *(utlMoverWork_s **)pData->unk18;
                utlMoverSetNowTime(pMover, a1);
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
void cmpUiAnimArgSetMoverTime(cmpUiAnimObject *a0, f32 a1)
{
    utlListNodeWork_s *pNode = utlListGetNodeTail(a0->pList);
    if (pNode) {
        utlListNodeGetData_ret_t *pData = utlListNodeGetData(pNode);
        if (a1 > 0.0f) {
            if (pData) {
                utlMoverWork_s *pMover = *(utlMoverWork_s **)pData->unk18;
                utlMoverSetNowTime(pMover, a1);
                utlMoverSetTimeAdd(pMover, 1.0f);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 1/26 words differ
void cmpUiAnimArgSetMoverTime(cmpUiAnimObject *a0, f32 a1)
{
    utlListNodeWork_s *pNode = utlListGetNodeTail(a0->pList);
    if (pNode) {
        utlListNodeGetData_ret_t *pData = utlListNodeGetData(pNode);
        if (a1 > 0.0f) {
            if (pData) {
                utlMoverWork_s *pMover = *(utlMoverWork_s **)pData->unk18;
                utlMoverSetNowTime(pMover, a1);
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
void cmpUiAnimPanelSetMoverTime(cmpUiAnimObjectState *a0, f32 a1)
{
    utlListNodeWork_s *pNode = utlListGetNodeTail((utlListWork_s *)a0->doneList);
    if (pNode) {
        utlListNodeGetData_ret_t *pData = utlListNodeGetData(pNode);
        if (a1 > 0.0f) {
            if (pData) {
                utlMoverWork_s *pMover = *(utlMoverWork_s **)pData->unk18;
                utlMoverSetNowTime(pMover, a1);
                utlMoverSetTimeAdd(pMover, 1.0f);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 1/26 words differ
void cmpUiAnimPanelSetMoverTime(cmpUiAnimObjectState *a0, f32 a1)
{
    utlListNodeWork_s *pNode = utlListGetNodeTail((utlListWork_s *)a0->doneList);
    if (pNode) {
        utlListNodeGetData_ret_t *pData = utlListNodeGetData(pNode);
        if (a1 > 0.0f) {
            if (pData) {
                utlMoverWork_s *pMover = *(utlMoverWork_s **)pData->unk18;
                utlMoverSetNowTime(pMover, a1);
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
void cmpUiAnimStampSetMoverTime(cmpUiAnimObjectState *a0, f32 a1)
{
    utlListNodeWork_s *pNode = utlListGetNodeTail((utlListWork_s *)a0->waitList);
    if (pNode) {
        utlListNodeGetData_ret_t *pData = utlListNodeGetData(pNode);
        if (a1 > 0.0f) {
            if (pData) {
                utlMoverWork_s *pMover = *(utlMoverWork_s **)pData->unk18;
                utlMoverSetNowTime(pMover, a1);
                utlMoverSetTimeAdd(pMover, 1.0f);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 1/26 words differ
void cmpUiAnimStampSetMoverTime(cmpUiAnimObjectState *a0, f32 a1)
{
    utlListNodeWork_s *pNode = utlListGetNodeTail((utlListWork_s *)a0->waitList);
    if (pNode) {
        utlListNodeGetData_ret_t *pData = utlListNodeGetData(pNode);
        if (a1 > 0.0f) {
            if (pData) {
                utlMoverWork_s *pMover = *(utlMoverWork_s **)pData->unk18;
                utlMoverSetNowTime(pMover, a1);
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
void cmpUiAnimTextSetMoverTime(cmpUiAnimObjectState *a0, f32 a1)
{
    utlListNodeWork_s *pNode = utlListGetNodeTail((utlListWork_s *)a0->idleList);
    if (pNode) {
        utlListNodeGetData_ret_t *pData = utlListNodeGetData(pNode);
        if (a1 > 0.0f) {
            if (pData) {
                utlMoverWork_s *pMover = *(utlMoverWork_s **)pData->unk18;
                utlMoverSetNowTime(pMover, a1);
                utlMoverSetTimeAdd(pMover, 1.0f);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 1/26 words differ
void cmpUiAnimTextSetMoverTime(cmpUiAnimObjectState *a0, f32 a1)
{
    utlListNodeWork_s *pNode = utlListGetNodeTail((utlListWork_s *)a0->idleList);
    if (pNode) {
        utlListNodeGetData_ret_t *pData = utlListNodeGetData(pNode);
        if (a1 > 0.0f) {
            if (pData) {
                utlMoverWork_s *pMover = *(utlMoverWork_s **)pData->unk18;
                utlMoverSetNowTime(pMover, a1);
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
