#include "include_asm.h"
#include "app/field/fldCrowdHit.h"
#include "app/field/fldUnit.h"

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
    if (!(fldUnitCheckFlag(pUnit, 0x40000) & 1)) {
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

INCLUDE_ASM(fldLocalSetPartyStop);
INCLUDE_ASM(fldTaskUpdate);
INCLUDE_ASM(fldShopEffFree);
INCLUDE_ASM(fldSchObjResetByState);
INCLUDE_ASM(fldMyPalaceEnterStart);
INCLUDE_ASM(fldMypalaceEnterInfoUpdate);
INCLUDE_ASM(fldMenuTaskFree);
