#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/data/datUnit.h"

/// Size 0x14.
typedef struct gfdQuakeParams_tag
{
    f32 power; ///< 0x0
    f32 pitchWeight; ///< 0x4
    f32 totalTime; ///< 0x8
    f32 fadeInTime; ///< 0xC
    f32 fadeOutTime; ///< 0x10
} gfdQuakeParams;
SIZE_ASSERT(gfdQuakeParams, 20);
OFFSET_ASSERT(gfdQuakeParams, power, 0);
OFFSET_ASSERT(gfdQuakeParams, pitchWeight, 4);
OFFSET_ASSERT(gfdQuakeParams, totalTime, 8);
OFFSET_ASSERT(gfdQuakeParams, fadeInTime, 12);
OFFSET_ASSERT(gfdQuakeParams, fadeOutTime, 16);

/// Size 0x20.
union gfdQuake_tag_30_u
{
    u8 b[32]; ///< 0x0
    f32 f[8]; ///< 0x0
    s64 q[4]; ///< 0x0
};
SIZE_ASSERT(gfdQuake_tag_30_u, 32);
OFFSET_ASSERT(gfdQuake_tag_30_u, b, 0);
OFFSET_ASSERT(gfdQuake_tag_30_u, f, 0);
OFFSET_ASSERT(gfdQuake_tag_30_u, q, 0);

/// Size 0x50.
typedef struct gfdQuake_tag
{
    _VmathVector3 translate; ///< 0x0
    f32 time; ///< 0x10
    gfdQuakeParams params; ///< 0x14
    s16 flags; ///< 0x28
    s16 state; ///< 0x2A
    gfdReference ref; ///< 0x2C
    gfdQuake_tag_30_u shake; ///< 0x30
} gfdQuake;
SIZE_ASSERT(gfdQuake, 80);
OFFSET_ASSERT(gfdQuake, translate, 0);
OFFSET_ASSERT(gfdQuake, time, 16);
OFFSET_ASSERT(gfdQuake, params, 20);
OFFSET_ASSERT(gfdQuake, flags, 40);
OFFSET_ASSERT(gfdQuake, state, 42);
OFFSET_ASSERT(gfdQuake, ref, 44);
OFFSET_ASSERT(gfdQuake, shake, 48);

#ifdef __cplusplus
extern "C" {
#endif
gfdQuake *gfdQuakeCreate(void);
s32 gfdQuakeRelease(gfdQuake *pQuake);
void gfdQuakeStart(gfdQuake *pQuake, gfdQuakeParams *pParams);
void gfdQuakeStop(gfdQuake *pQuake, f32 fadeOutTime);
void gfdQuakeUpdate(gfdQuake *pQuake, gfdCamera *pCamera, f32 deltaTime);
u32 gfdQuakeAddRef(gfdQuake *pQuake);
gfdQuake *gfdEPLCameraQuakeEnd(gfdQuake *result);
#ifdef __cplusplus
}
#endif
