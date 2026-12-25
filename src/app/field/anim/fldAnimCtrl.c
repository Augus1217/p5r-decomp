#include "include_asm.h"
#include "app/field/anim/fldAnimCtrl.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/animation/gfdAnimationController.h"

INCLUDE_ASM(fldAnimCtrlInit);
u64 *fldAnimCtrlInitResrc(u64 * pSlot, appResrcUnit * a1)
{
    *pSlot = (void *)a1;
}

void fldAnimCtrlSetUserData(fldAnimCtrlUserState *a0, s64 a1)
{
    a0->userState = a1;
}

s64 fldAnimCtrlSetPriority(fldAnimCtrlSlot *a0, s16 a1)
{
    a0->slotId = a1;
    return (s64)a0;
}

INCLUDE_ASM(fldAnimCtrlSetState);
u16 fldAnimCtrlGetState(fldAnimCtrl_t *pAnimCtrl)
{
    return pAnimCtrl->state;
}

INCLUDE_ASM(sub_A3A250);
INCLUDE_ASM(fldAnimCtrlUpdate);
INCLUDE_ASM(fldAnimCtrlUpdateStateTime);
INCLUDE_ASM(fldAnimCtrlSetFromTable);
INCLUDE_ASM(fldAnimCtrlFindEntryID);
INCLUDE_ASM(fldAnimCtrlGetEntryValue);
#ifdef NON_MATCHING
// 1/4 words differ
s32 fldAnimCtrlGetStateFlag(fldAnimCtrl_t *a0)
{
    if (a0) {
        return (a0->ctrlFlags >> 3) & 1;
    }
    return 0;
}

#else
INCLUDE_ASM(fldAnimCtrlGetStateFlag);
#endif

INCLUDE_ASM(setAnimation);
#ifdef NON_MATCHING
// 1/44 words differ
char fldAnimCtrlCalcParamRatio(fldAnimCtrl_t *pAnimCtrl, f32 deltaTime)
{
    if (!pAnimCtrl) {
        return 0;
    }
    if (!pAnimCtrl->evalFunc && !pAnimCtrl->evalFuncAlt) {
        return 0;
    }
    f32 time = appResrcAnimationGetCurrentTime((appResrcUnit *)pAnimCtrl->pRes, pAnimCtrl->resAnimIdx);
    f32 duration = appResrcAnimationGetDuration((appResrcUnit *)pAnimCtrl->pRes, pAnimCtrl->resAnimIdx);
    if (pAnimCtrl->evalFunc) {
        pAnimCtrl->cbResult = ((f32 (*)(s64, u8, f32, f32))pAnimCtrl->evalFunc)(pAnimCtrl->cbArg, pAnimCtrl->cbKind, time, duration);
    }
    if (pAnimCtrl->evalFuncAlt) {
        pAnimCtrl->cbWeight = ((f32 (*)(s64, u8, f32, f32))pAnimCtrl->evalFuncAlt)(pAnimCtrl->cbArg, pAnimCtrl->cbKind, time, duration);
    }
    return 1;
}
#else
INCLUDE_ASM(fldAnimCtrlCalcParamRatio);
#endif

s64 fldAnimCtrlSetMoveRatio(fldAnimCtrl_t *a0, f32 a1)
{
    if (a0) {
        a0->cbResult = a1;
    }
    return (s64)a0;
}

s64 fldAnimCtrlSetRotRatio(fldAnimCtrl_t *a0, f32 a1)
{
    if (a0) {
        a0->cbWeight = a1;
    }
    return (s64)a0;
}

s32 fldAnimCtrlGetCondID(fldAnimCtrlCondition *a0)
{
    if (a0) {
        return a0->flags;
    }
    return 0;
}

s32 fldAnimCtrlGetAnimID(fldAnimCtrl_t *a0)
{
    if (a0) {
        return a0->animID;
    }
    return 0;
}

f32 fldAnimCtrlGetCondScale(fldAnimCtrlCondParam *a0)
{
    if (a0) {
        return a0->threshold;
    }
    return 0.0f;
}

s32 fldAnimCtrlGetMoveKind(fldAnimCtrl_t *a0)
{
    if (a0) {
        return a0->cbKind;
    }
    return 0;
}

s32 fldAnimCtrlGetRotKind(fldAnimCtrl_t *a0)
{
    if (a0) {
        return a0->animMode;
    }
    return 0;
}

INCLUDE_ASM(fldAnimCtrlSetMulSpeed);
f32 fldAnimCtrlGetSpeed(fldAnimCtrlSpeed *a0)
{
    if (a0) {
        return a0->speed;
    }
    return 0.0f;
}

char fldAnimCtrlCheckLock(fldAnimCtrl_t *pAnimCtrl)
{
    if (pAnimCtrl) {
        return (pAnimCtrl->ctrlFlags & 3) == 1;
    }
    return 0;
}

#ifdef NON_MATCHING
// 10/36 words differ
char fldAnimCtrlCheckAnimationEnd(fldAnimCtrl_t *pAnimCtrl)
{
    if (!pAnimCtrl) {
        return 1;
    }
    if (pAnimCtrl->animEndOffset > 0.0f) {
        f32 time = appResrcAnimationGetCurrentTime((appResrcUnit *)pAnimCtrl->pRes, pAnimCtrl->resAnimIdx);
        return time >= appResrcAnimationGetDuration((appResrcUnit *)pAnimCtrl->pRes, pAnimCtrl->resAnimIdx) - pAnimCtrl->animEndOffset;
    }
    return appResrcAnimationCheckEnd((appResrcUnit *)pAnimCtrl->pRes, pAnimCtrl->resAnimIdx);
}
#else
INCLUDE_ASM(fldAnimCtrlCheckAnimationEnd);
#endif

s32 fldAnimCtrlGetTrackSlotCount(fldAnimCtrl_t *a0)
{
    if (a0) {
        gfdAnimController *pCtrl = appResrcGetAnimCtrl((appResrcUnit *)a0->pRes);
        if (pCtrl) {
            return fldGetBitONCount((u16)pCtrl->track[a0->resAnimIdx].slotMask);
        }
    }
    return 0;
}

INCLUDE_ASM(fldAnimCtrlCalcTranslation);
