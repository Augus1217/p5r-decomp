#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *btlPersonaCutInCreate(s16 genus, u16 id);
gfdTask *btlPersonaCutInStart(s16 genus, u16 id, s32 delay);
s64 btlPersonaCutInTaskUpdate(gfdTask *id, long double deltaTime) HIDDEN;
s64 btlPersonaCutInDelete(gfdTask *a0) HIDDEN;
s32 btlPersonaCutInIsStart(gfdTask *a1);
s64 btlPersonaCutInSync(gfdTask *result);
s64 btlPersonaCutInCancel(gfdTask *result);
s32 btlPersonaCutInFadeoutStarted(gfdTask *a0);
s32 btlTaskGetFlag(gfdTask *a1);
bool btlCutInIsEnd(gfdTask *a1);
s64 btlCutinTaskSetDelete(gfdTask *result);
gfdNode *btlBillboardUpdateNode(gfdMesh *a0) HIDDEN;
f32 btlMatrix4MultiplyReturnLast(f32 *a1, _VmathMatrix4 *a2, f32 *a3);
#ifdef __cplusplus
}
#endif
