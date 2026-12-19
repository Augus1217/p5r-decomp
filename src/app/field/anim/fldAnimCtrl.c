#include "include_asm.h"
#include "app/field/anim/fldAnimCtrl.h"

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
INCLUDE_ASM(fldAnimCtrlGetState);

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
INCLUDE_ASM(fldAnimCtrlCalcParamRatio);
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

#ifdef NON_MATCHING
// 1/3 words differ
s32 fldAnimCtrlGetMoveKind(fldAnimCtrl_t *a0)
{
    if (a0) {
        return a0->cbKind;
    }
    return 0;
}
#else
INCLUDE_ASM(fldAnimCtrlGetMoveKind);
#endif

#ifdef NON_MATCHING
// 1/3 words differ
s32 fldAnimCtrlGetRotKind(fldAnimCtrl_t *a0)
{
    if (a0) {
        return a0->animMode;
    }
    return 0;
}
#else
INCLUDE_ASM(fldAnimCtrlGetRotKind);
#endif

INCLUDE_ASM(fldAnimCtrlSetMulSpeed);
f32 fldAnimCtrlGetSpeed(fldAnimCtrlSpeed *a0)
{
    if (a0) {
        return a0->speed;
    }
    return 0.0f;
}

INCLUDE_ASM(fldAnimCtrlCheckLock);
INCLUDE_ASM(fldAnimCtrlCheckAnimationEnd);
INCLUDE_ASM(fldAnimCtrlGetTrackSlotCount);
INCLUDE_ASM(fldAnimCtrlCalcTranslation);
