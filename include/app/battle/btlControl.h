#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

extern "C" {
s64 btlControlRoutePathListMove(gfw::SmartPointer<> *a0, gfw::SmartPointer<> *a1);
s64 btlControlSelectRoutePath(btlControlRoutePathData *a0, s64 a1, btlControlUnitState *a2);
s64 btlControlUpdateRoutePathDirection(btlControlRoutePathPos *a0, f32 a1, s64 a2, btlControlUnitFlags *a3);
s32 btlControlStopRoutePath(btl::control::RoutePath *pPath);
s64 btlControlWaitRoutePathTime(btlControlRoutePathTimer *a0, f32 a1);
s64 btlControlMoveRoutePathActor(btlControlRoutePathActor *a0, btlControlRoutePathHandle *a1, btl::Unit *a2, f32 a3);
s32 btlControlUpdateRouteCutscene(u64 a0, btlControlRoutePathContext *a1, btl::Unit *a2);
s64 btlControlUpdateRoutePathIdle(btlControlRoutePathIdle *a0, btlControlRoutePathRefs *a1);
btl::Unit *btlControlFindRouteCollisionUnit(f32 a0, f32 a1, f32 a2, f32 a3, long double a4);
bool btlCheckCommunityPlayer(s32 type);
extern const char *btlControlBaseVtable HIDDEN;
extern const char *btlControlRoutePathVtable HIDDEN;
extern const char *btlControlClassRef HIDDEN;
extern const char *btlControlRequestListVtable HIDDEN;
extern s64(*btlControlRouteMethodSelect)(void *, s64, void *) HIDDEN;
extern char(*btlControlRouteMethodCollision)(btl::control::RoutePath *, btl::Package *, btl::Unit *, f32) HIDDEN;
extern char(*btlControlRouteMethodIdle)(btl::control::RoutePath *, btl::Package *, btl::Unit *, long double) HIDDEN;
extern char(*btlControlRouteMethodMove)(btl::control::RoutePath *, btl::Package *, btl::Unit *, f32) HIDDEN;
extern char(*btlControlRouteMethodTurn)(btl::control::RoutePath *, btl::Package *, btl::Unit *, f32) HIDDEN;
extern char(*btlControlRouteMethodApproach)(btl::control::RoutePath *, btl::Package *, btl::Unit *, f32) HIDDEN;
extern char(*btlControlRouteMethodArrive)(btl::control::RoutePath *, btl::Package *, btl::Unit *, f32) HIDDEN;
extern char(*btlControlRouteMethodWait)(btl::control::RoutePath *, btl::Package *, btl::Unit *, f32) HIDDEN;
extern s64(*btlControlRouteMethodLeave)(void *, f32, s64, void *) HIDDEN;
extern s64(*btlControlRouteMethodEnd)(void *) HIDDEN;
extern s64(*btlControlRouteMethodLoop)(void *, f32) HIDDEN;
extern s64(*btlControlRouteMethodStop)(s64, u64 *, btl::Unit *, f32) HIDDEN;
extern char(*btlControlRouteMethodDone)(btl::control::RoutePath *, btl::Package *, btl::Unit *, long double) HIDDEN;
extern char(*btlControlRouteMethodGenerate)(btl::control::RoutePath *, btl::Package *, btl::Unit *, f32) HIDDEN;
extern s64(*btlControlRouteMethodUpdateIdle)(void *, void *) HIDDEN;
extern char(*btlControlRouteMethodMoveAlong)(btl::control::RoutePath *, btl::Package *, btl::Unit *, f32) HIDDEN;
extern const char *btlBossRouteRequestTypeInfo HIDDEN;
}
