#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/field/fldMisc.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 fldAnimCtrlInit(fldAnimCtrl_t *a0, s64 a1, s32 a2, u32 a3, s32 a4, appResrcUnit *a5, s64 a6, s64 a7, s64 a8, s64 a9);
u64 *fldAnimCtrlInitResrc(u64 *a0, appResrcUnit *pResrcUnit);
void fldAnimCtrlSetUserData(fldAnimCtrlUserState *pAnimCtrlUserState, s64 userState);
s64 fldAnimCtrlSetPriority(fldAnimCtrlSlot *pAnimCtrlSlot, s16 slotId);
bool fldAnimCtrlSetState(fldAnimCtrl_t *pAnimCtrl, u16 state);
u16 fldAnimCtrlGetState(fldAnimCtrl_t *pAnimCtrl);
void fldAnimCtrlSetMoveRatioSlot(fldAnimCtrl_t *pAnimCtrl, u16 animId, f32 ratio);
bool fldAnimCtrlUpdate(fldAnimCtrl_t *pAnimCtrl);
bool fldAnimCtrlUpdateStateTime(fldAnimCtrl_t *pAnimCtrl, fldAnimCtrlEntry *pEntry);
s32 fldAnimCtrlSetFromTable(fldAnimCtrl_t *a0);
s32 fldAnimCtrlFindEntryID(fldAnimCtrl_t *pAnimCtrl);
s32 fldAnimCtrlGetEntryValue(fldAnimCtrl_t *pAnimCtrl, s32 id);
bool fldAnimCtrlGetStateFlag(fldAnimCtrl_t *pAnimCtrl);
fldUnitAnimCtrl *setAnimation(fldUnitAnimCtrl *result);
char fldAnimCtrlCalcParamRatio(fldAnimCtrl_t *pAnimCtrl, f32 deltaTime);
s64 fldAnimCtrlSetMoveRatio(fldAnimCtrl_t *pAnimCtrl, f32 ratio);
s64 fldAnimCtrlSetRotRatio(fldAnimCtrl_t *pAnimCtrl, f32 ratio);
s32 fldAnimCtrlGetCondID(fldAnimCtrlCondition *pAnimCtrlCondition);
s32 fldAnimCtrlGetAnimID(fldAnimCtrl_t *pAnimCtrl);
f32 fldAnimCtrlGetCondScale(fldAnimCtrlCondParam *pAnimCtrlCondParam);
s32 fldAnimCtrlGetMoveKind(fldAnimCtrl_t *pAnimCtrl);
s32 fldAnimCtrlGetRotKind(fldAnimCtrl_t *pAnimCtrl);
void fldAnimCtrlSetMulSpeed(fldAnimCtrl_t *pAnimCtrl, f32 speed);
f32 fldAnimCtrlGetSpeed(fldAnimCtrlSpeed *pAnimCtrlSpeed);
char fldAnimCtrlCheckLock(fldAnimCtrl_t *pAnimCtrl);
bool fldAnimCtrlCheckAnimationEnd(fldAnimCtrl_t *pAnimCtrl);
s32 fldAnimCtrlGetTrackSlotCount(fldAnimCtrl_t *pAnimCtrl);
char fldAnimCtrlCalcTranslation(fldAnimCtrl_t *pAnimCtrl, f32 deltaTime);
extern s64(*fldAnimCtrlSetFunc)(appResrcUnit *, u32, u32, u32, f32, f32) HIDDEN;
#ifdef __cplusplus
}
#endif
