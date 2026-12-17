#pragma once

#include "types.h"
#include "forward.h"

struct btlCameraRestore_tag
{
    u8 unk0[8];
    s64 pScene;
    u8 unk10[64];
    s64 pCamera;
};
SIZE_ASSERT(btlCameraRestore_tag, 88);
OFFSET_ASSERT(btlCameraRestore_tag, unk0, 0);
OFFSET_ASSERT(btlCameraRestore_tag, pScene, 8);
OFFSET_ASSERT(btlCameraRestore_tag, unk10, 16);
OFFSET_ASSERT(btlCameraRestore_tag, pCamera, 80);

#ifdef __cplusplus
extern "C" {
#endif
s64 btlSceneSetFrequency(gfw_Scene *a0, long double a1);
f32 btlSceneGetFrequency(gfw_Scene *a0);
s64 btlSceneStartTransition(gfw_Scene *a0, f32 a1, f32 a2);
s64 btlSceneUpdate(gfw_Scene *a0, long double a1);
void btlSceneRestoreCamera(btlCameraRestore_tag *a0);
#ifdef __cplusplus
}
#endif
