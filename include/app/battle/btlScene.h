#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x58.
typedef struct btlCameraRestore_tag
{
    s64 pVtbl; ///< 0x0
    gfdScene *pScene; ///< 0x8
    u8 unk10[64]; ///< 0x10
    gfdCamera *pCamera; ///< 0x50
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
void btlSceneSetFrequency(gfw::Scene *scene, f32 frequency);
#else
void btlSceneSetFrequency(void *scene, f32 frequency);
#endif
#ifdef __cplusplus
f32 btlSceneGetFrequency(gfw::Scene *a0);
#else
f32 btlSceneGetFrequency(void *a0);
#endif
#ifdef __cplusplus
void btlSceneStartTransition(gfw::Scene *scene, f32 a1, f32 a2);
#else
void btlSceneStartTransition(void *scene, f32 a1, f32 a2);
#endif
#ifdef __cplusplus
void btlSceneUpdate(gfw::Scene *scene, long double dt);
#else
void btlSceneUpdate(void *scene, long double dt);
#endif
void btlSceneRestoreCamera(btlCameraRestore *pRestore);
#ifdef __cplusplus
}
#endif
