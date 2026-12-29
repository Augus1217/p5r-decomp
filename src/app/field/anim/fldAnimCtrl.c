#include "include_asm.h"
#include "app/field/anim/fldAnimCtrl.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "app/resource/resrcApp.h"

INCLUDE_ASM(fldAnimCtrlInit);
u64 *fldAnimCtrlInitResrc(u64 * pSlot, appResrcUnit * pResrcUnit)
{
    *pSlot = (void *)pResrcUnit;
}

void fldAnimCtrlSetUserData(fldAnimCtrlUserState *pAnimCtrlUserState, s64 userState)
{
    pAnimCtrlUserState->userState = userState;
}

s64 fldAnimCtrlSetPriority(fldAnimCtrlSlot *pAnimCtrlSlot, s16 slotId)
{
    pAnimCtrlSlot->slotId = slotId;
    return (s64)pAnimCtrlSlot;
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
s32 fldAnimCtrlGetStateFlag(fldAnimCtrl_t *pAnimCtrl)
{
    if (pAnimCtrl) {
        return (pAnimCtrl->ctrlFlags >> 3) & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/4 words differ
s32 fldAnimCtrlGetStateFlag(fldAnimCtrl_t *pAnimCtrl)
{
    if (pAnimCtrl == NULL) {
        return 0;
    }
    return ((u16)pAnimCtrl->ctrlFlags >> 3) & 1;
}

#else
#ifdef NON_MATCHING
// 1/4 words differ
s32 fldAnimCtrlGetStateFlag(fldAnimCtrl_t *pAnimCtrl)
{
    if (pAnimCtrl)
    {
        u8 flags = pAnimCtrl->ctrlFlags;
        return (flags >> 3) & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/4 words differ
s32 fldAnimCtrlGetStateFlag(fldAnimCtrl_t *pAnimCtrl)
{
    if (pAnimCtrl)
    {
        return (pAnimCtrl->ctrlFlags >> 3) & 1;
    }
    return 0;
}
#else
INCLUDE_ASM(fldAnimCtrlGetStateFlag);
#endif

#endif

#endif

#endif

INCLUDE_ASM(setAnimation);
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

s64 fldAnimCtrlSetMoveRatio(fldAnimCtrl_t *pAnimCtrl, f32 ratio)
{
    if (pAnimCtrl) {
        pAnimCtrl->cbResult = ratio;
    }
    return (s64)pAnimCtrl;
}

s64 fldAnimCtrlSetRotRatio(fldAnimCtrl_t *pAnimCtrl, f32 ratio)
{
    if (pAnimCtrl) {
        pAnimCtrl->cbWeight = ratio;
    }
    return (s64)pAnimCtrl;
}

s32 fldAnimCtrlGetCondID(fldAnimCtrlCondition *pAnimCtrlCondition)
{
    if (pAnimCtrlCondition) {
        return pAnimCtrlCondition->flags;
    }
    return 0;
}

s32 fldAnimCtrlGetAnimID(fldAnimCtrl_t *pAnimCtrl)
{
    if (pAnimCtrl) {
        return pAnimCtrl->animID;
    }
    return 0;
}

f32 fldAnimCtrlGetCondScale(fldAnimCtrlCondParam *pAnimCtrlCondParam)
{
    if (pAnimCtrlCondParam) {
        return pAnimCtrlCondParam->threshold;
    }
    return 0.0f;
}

s32 fldAnimCtrlGetMoveKind(fldAnimCtrl_t *pAnimCtrl)
{
    if (pAnimCtrl) {
        return pAnimCtrl->cbKind;
    }
    return 0;
}

s32 fldAnimCtrlGetRotKind(fldAnimCtrl_t *pAnimCtrl)
{
    if (pAnimCtrl) {
        return pAnimCtrl->animMode;
    }
    return 0;
}

INCLUDE_ASM(fldAnimCtrlSetMulSpeed);
f32 fldAnimCtrlGetSpeed(fldAnimCtrlSpeed *pAnimCtrlSpeed)
{
    if (pAnimCtrlSpeed) {
        return pAnimCtrlSpeed->speed;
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

bool fldAnimCtrlCheckAnimationEnd(fldAnimCtrl_t *pAnimCtrl)
{
    if (!pAnimCtrl) {
        return true;
    }
    if (pAnimCtrl->animEndOffset > 0.0f) {
        f32 time = appResrcAnimationGetCurrentTime((appResrcUnit *)pAnimCtrl->pRes, pAnimCtrl->resAnimIdx);
        return time >= appResrcAnimationGetDuration((appResrcUnit *)pAnimCtrl->pRes, pAnimCtrl->resAnimIdx) - pAnimCtrl->animEndOffset;
    }
    return appResrcAnimationCheckEnd((appResrcUnit *)pAnimCtrl->pRes, pAnimCtrl->resAnimIdx);
}


s32 fldAnimCtrlGetTrackSlotCount(fldAnimCtrl_t *pAnimCtrl)
{
    if (pAnimCtrl) {
        gfdAnimController *pCtrl = appResrcGetAnimCtrl((appResrcUnit *)pAnimCtrl->pRes);
        if (pCtrl) {
            return fldGetBitONCount((u16)pCtrl->track[pAnimCtrl->resAnimIdx].slotMask);
        }
    }
    return 0;
}

INCLUDE_ASM(fldAnimCtrlCalcTranslation);
