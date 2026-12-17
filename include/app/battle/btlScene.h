#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x58.
typedef struct btlCameraRestore_tag
{
    s64 pVtbl; ///< 0x0
    s64 pScene; ///< 0x8
    u8 unk10[64]; ///< 0x10
    s64 pCamera; ///< 0x50
} btlCameraRestore;
SIZE_ASSERT(btlCameraRestore, 88);
OFFSET_ASSERT(btlCameraRestore, pVtbl, 0);
OFFSET_ASSERT(btlCameraRestore, pScene, 8);
OFFSET_ASSERT(btlCameraRestore, unk10, 16);
OFFSET_ASSERT(btlCameraRestore, pCamera, 80);

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
s64 btlSceneSetFrequency(gfw::Scene *a0, long double a1);
#else
s64 btlSceneSetFrequency(void *a0, long double a1);
#endif
#ifdef __cplusplus
f32 btlSceneGetFrequency(gfw::Scene *a0);
#else
f32 btlSceneGetFrequency(void *a0);
#endif
#ifdef __cplusplus
s64 btlSceneStartTransition(gfw::Scene *a0, f32 a1, f32 a2);
#else
s64 btlSceneStartTransition(void *a0, f32 a1, f32 a2);
#endif
#ifdef __cplusplus
s64 btlSceneUpdate(gfw::Scene *a0, long double a1);
#else
s64 btlSceneUpdate(void *a0, long double a1);
#endif
void btlSceneRestoreCamera(btlCameraRestore *a0);
#ifdef __cplusplus
}
#endif
