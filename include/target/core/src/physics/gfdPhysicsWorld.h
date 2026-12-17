#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct gfdEPLPostEffectTargetParam_tag
{
    s32 srcW; ///< 0x0
    s32 srcX; ///< 0x4
    s32 srcY; ///< 0x8
    u8 unkc[4]; ///< 0xC
} gfdEPLPostEffectTargetParam;
SIZE_ASSERT(gfdEPLPostEffectTargetParam, 16);
OFFSET_ASSERT(gfdEPLPostEffectTargetParam, srcW, 0);
OFFSET_ASSERT(gfdEPLPostEffectTargetParam, srcX, 4);
OFFSET_ASSERT(gfdEPLPostEffectTargetParam, srcY, 8);
OFFSET_ASSERT(gfdEPLPostEffectTargetParam, unkc, 12);

#ifdef __cplusplus
extern "C" {
#endif
void gfdPhysicsWorldSetGravity(_VmathVector3 *pGravity);
void gfdPhysicsWorldGetGravity(_VmathVector3 *pGravity);
void gfdPhysicsWorldGetWind(gfdEPLPostEffectTargetParam *a0);
void gfdShakeUpdate(s64 a0, f32 a1);
#ifdef __cplusplus
}
#endif
