#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/animation/btlAnimation_types.h"
#include "app/battle/btlPackage_types.h"

extern "C" {
s64 btlAnimationAddEntry(btlAnimationEntryList_tag *a0, char a1, f32 a2);
long double btlAnimationUpdateActor(btlAnimationActorHolder_tag *a0, u32 a1);
s64 btlAnimationGetFirstValue(btlAnimationValueList_tag *a0);
s64 btlAnimationGetNo(btlAnimationNoList_tag *a0);
long double btlAnimationGetAdditionalDuration(btlAnimationDurationHolder_tag *a0, u16 a1);
long double btlAnimationGetAdditionalSpeed(btlAnimationSpeedHolder_tag *a0, u16 a1);
s64 btlAnimationDisableEntries(btlAnimationDisableList_tag *a0);
s64 btlAnimationDisableExtraEntries(btlAnimationDisableExtraList_tag *a0);
u8 btlAnimationGetFlag(s64 a1, u32 a1_);
s64 btlAnimationSetFlag(s64 a1, u32 a1_, u8 a3);
f32 btlAnimationGetScaledValue(btlAnimationValueTable_tag *a0, u32 a1, u8 a2);
s64 btlAnimationSetValue(s64 a1, u32 a1_, u8 a3, f32 a4);
f64 btlAnimationGetTime(s64 a1, u32 a1_);
s64 btlAnimationSetTime(s64 a1, u32 a1_, f32 a3);
f32 btlAnimationGetScaledTime(btlAnimationTimeTable_tag *a0, u32 a1);
s64 btlAnimationSetScaledTime(s64 a1, u32 a1_, f32 a3);
f32 btlAnimationGetSpeed(btlAnimationSpeedObj_tag *a0);
s64 btlAnimationGetCount(btlAnimationCountObj_tag *a0);
s64 btlAnimationHasEntry(s64 a1, u32 a1_);
u64 *btlAnimationClampMove(u64 *a0, u64 a1, gfw_Vec3 *a2, gfw_Vec3 *a3);
u32 *btlAnimationPlayRandom(btlAnimationTarget_tag *a0, btlAnimPlayback_tag *a1, long double a2);
u32 *btlAnimationPlayPathMove(btlAnimRequest_tag *a0, btlAnimPlayback_tag *a1, long double a2);
}
