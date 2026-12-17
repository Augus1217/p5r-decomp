#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask_tag *btlPersonaCutInCreate(s16 genus, u16 id);
gfdTask_tag *btlPersonaCutInStart(s16 a0, s16 a1, s32 a2);
s64 btlPersonaCutInTaskUpdate(gfdTask_tag *id, long double deltaTime);
s64 btlPersonaCutInDelete(gfdTask_tag *a0);
s64 btlPersonaCutInIsStart(gfdTask_tag *a1);
s64 btlPersonaCutInSync(gfdTask_tag *result);
s64 btlPersonaCutInCancel(gfdTask_tag *result);
s64 btlPersonaCutInFadeoutStarted(gfdTask_tag *a0);
s64 btlTaskGetFlag(gfdTask_tag *a1);
bool btlCutInIsEnd(gfdTask_tag *a1);
s64 btlCutinTaskSetDelete(gfdTask_tag *result);
gfdNode_tag *btlBillboardUpdateNode(gfdMesh_tag *a0);
f32 btlMatrix4MultiplyReturnLast(f32 *a1, _VmathMatrix4 *a1_, f32 *a3);
#ifdef __cplusplus
}
#endif
