#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

extern "C" {
s64 btlAnimationAddEntry(btlAnimationEntryList *a0, char a1, f32 a2);
long double btlAnimationUpdateActor(btlAnimationActorHolder *a0, u32 a1);
s32 btlAnimationGetFirstValue(btlAnimationValueList *a1);
s64 btlAnimationGetNo(btlAnimationNoList *a0);
long double btlAnimationGetAdditionalDuration(btlAnimationDurationHolder *a0, u16 a1);
long double btlAnimationGetAdditionalSpeed(btlAnimationSpeedHolder *a0, u16 a1);
s64 btlAnimationDisableEntries(btlAnimationDisableList *a0);
s64 btlAnimationDisableExtraEntries(btlAnimationDisableExtraList *a0);
u8 btlAnimationGetFlag(s64 a1, u32 a2);
s64 btlAnimationSetFlag(s64 a1, u32 a2, u8 a3);
f32 btlAnimationGetScaledValue(btlAnimationValueTable *a0, u32 a1, u8 a2);
s64 btlAnimationSetValue(s64 a1, u32 a2, u8 a3, f32 a4);
f64 btlAnimationGetTime(s64 a1, u32 a2);
s64 btlAnimationSetTime(s64 a1, u32 a2, f32 a3);
f32 btlAnimationGetScaledTime(btlAnimationTimeTable *a0, u32 a1);
s64 btlAnimationSetScaledTime(s64 a1, u32 a2, f32 a3);
f32 btlAnimationGetSpeed(btlAnimationSpeedObj *pSpeedObj);
s64 btlAnimationGetCount(btlAnimationCountObj *a0);
s64 btlAnimationHasEntry(s64 a1, u32 a2);
void btlAnimationClampMove(btl::Animation *pAnim, s32 animNo, gfw::Vec3 *pTarget, f32 radius, gfw::Vec3 *pOut);
u32 *btlAnimationPlayRandom(btlAnimationTarget *a0, btlAnimPlayback *a1, long double a2);
u32 *btlAnimationPlayPathMove(btlAnimRequest *a0, btlAnimPlayback *a1, long double a2);
extern const char *btlAnimationVtblRef HIDDEN;
extern const char *btlAnimationNodeListVtblRef HIDDEN;
}
