#include "include_asm.h"
#include "app/field/fldCrowdHit.h"
#include "app/field/fldUnit.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/unknown/appSave.h"
#include "app/field/fldLocal.h"
#include "app/field/fldPC.h"
#include "app/field/fldScrMisc.h"
#include "app/field/fldParty.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(fldCrowdTaskFreeWork);
INCLUDE_ASM(fldCrowdHitStart);
INCLUDE_ASM(fldCrowdHitStep);
INCLUDE_ASM(fldCrowdHitFreeWork);
void fldUnitApplyRequestFlags(fldUnitRequest *pReq)
{
    fldUnit_t *pUnit = (fldUnit_t *)pReq->pUnit;

    if (pReq->flags & 0x20) {
        fldUnitSetWaitState_0((fldUnitWaitWork *)pUnit);
    }
    if (pReq->flags & 0x1) {
        fldUnitClearFlag(pUnit, 0x20);
        pReq->flags &= ~0x1;
    }
    if (pReq->flags & 0x2) {
        fldUnitSetFlag(pUnit, 0x400);
        pReq->flags &= ~0x2;
    }
    if (pReq->flags & 0x4) {
        fldUnitSetFlag(pUnit, 0x80);
        pReq->flags &= ~0x4;
    }
    if (pReq->flags & 0x8) {
        fldUnitSetScriptMoveFlag((fldUnitFlagHolder *)pUnit, false);
        pReq->flags &= ~0x8;
    }
    if (!fldUnitCheckFlag(pUnit, 0x40000)) {
        fldUnitSetMoveSpd(pUnit, 0.0f);
    }
    if (pReq->flags & 0x40) {
        fldUnitSetFlag(pUnit, 0x1);
        pReq->flags &= ~0x40;
    }
    if (pReq->flags & 0x80) {
        fldUnitSetFlag(pUnit, 0x2);
        pReq->flags &= ~0x80;
    }
    fldUnitClearFlag(pUnit, 0x10000000);
}

#ifdef NON_MATCHING
// 5/56 words differ
void fldLocalSetPartyStop(fldUnit_t *pUnit)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask) {
        gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;
        if (pWork) {
            fldUnitUpdateNode(pUnit);
            if ((fldUnit_t *)&pWork->fieldUnit == pUnit) {
                fldLocalUpdatePC(0);
                fldPCBreadCrumbUpdate((gfdTask *)pWork->pCallback);
                return;
            }
            fldPtyInfo_t *pInfo = (fldPtyInfo_t *)&pWork->party;
            s32 slot;
            if ((fldUnit_t *)pInfo == pUnit) {
                slot = 0;
            } else {
                pInfo = (fldPtyInfo_t *)&pWork->partySlot0;
                if ((fldUnit_t *)pInfo == pUnit) {
                    slot = 1;
                } else {
                    pInfo = (fldPtyInfo_t *)&pWork->partySlot2;
                    if ((fldUnit_t *)pInfo == pUnit) {
                        slot = 2;
                    } else {
                        pInfo = (fldPtyInfo_t *)&pWork->partySlot4;
                        if ((fldUnit_t *)pInfo != pUnit) {
                            return;
                        }
                        slot = 3;
                    }
                }
            }
            fldPartySetStopState(pInfo);
            fldPartyCheckUnitStateHit((gfdTask *)pWork->pCallback, slot);
            fldPartyAdvanceBGObj((gfdTask *)pWork->pCallback, slot);
        }
    }
}

#else
#ifdef NON_MATCHING
// 1/56 words differ
void fldLocalSetPartyStop(fldUnit_t *pUnit)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask) {
        gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;
        if (pWork) {
            fldUnitUpdateNode(pUnit);
            if ((fldUnit_t *)&pWork->fieldUnit == pUnit) {
                fldLocalUpdatePC(0);
                fldPCBreadCrumbUpdate((gfdTask *)pWork->pCallback);
                return;
            }
            fldPtyInfo_t *pInfo = (fldPtyInfo_t *)&pWork->party;
            s32 slot;
            if ((fldUnit_t *)pInfo == pUnit) {
                slot = 0;
            } else {
                pInfo = (fldPtyInfo_t *)&pWork->partySlot0;
                if ((fldUnit_t *)pInfo == pUnit) {
                    slot = 1;
                } else {
                    pInfo = (fldPtyInfo_t *)&pWork->partySlot2;
                    if ((fldUnit_t *)pInfo == pUnit) {
                        slot = 2;
                    } else {
                        pInfo = (fldPtyInfo_t *)&pWork->partySlot4;
                        if ((fldUnit_t *)pInfo != pUnit) {
                            return;
                        }
                        slot = 3;
                    }
                }
            }
            fldPartySetStopState(pInfo);
            fldPartyCheckUnitStateHit((gfdTask *)pWork->pCallback, slot);
            fldPartyAdvanceBGObj((gfdTask *)pWork->pCallback, slot);
        }
    }
}
#else
INCLUDE_ASM(fldLocalSetPartyStop);
#endif

#endif

INCLUDE_ASM(fldTaskUpdate);
void fldShopEffFree(fldShopEffFreeArgs *pTask)
{
    gfdMemFree((void *)pTask->pBuffer);
}

INCLUDE_ASM(fldSchObjResetByState);
gfdTask *fldMyPalaceEnterStart(void)
{
    sub_FB7E00_ret_t *pWork = (sub_FB7E00_ret_t *)gfdMemCalloc(1, 128);
    gfdTask *pTask = gfdTaskStartCore(NULL, "my_palace_enter", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldMypalaceEnterInfoUpdate, NULL, (void (*)(gfdTask *))fldMenuTaskFree, pWork, NULL);
    pWork->listHead = -1;
    return pTask;
}

INCLUDE_ASM(fldMypalaceEnterInfoUpdate);
INCLUDE_ASM(fldMenuTaskFree);
