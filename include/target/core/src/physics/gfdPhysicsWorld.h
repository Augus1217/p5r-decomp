#pragma once

#include "types.h"
#include "forward.h"

struct gfdEPLPostEffectTargetParam_tag
{
    u8 unk0[4];
    s32 srcX;
    s32 srcY;
    u8 unkc[4];
};
SIZE_ASSERT(gfdEPLPostEffectTargetParam_tag, 16);
OFFSET_ASSERT(gfdEPLPostEffectTargetParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectTargetParam_tag, srcX, 4);
OFFSET_ASSERT(gfdEPLPostEffectTargetParam_tag, srcY, 8);
OFFSET_ASSERT(gfdEPLPostEffectTargetParam_tag, unkc, 12);

#ifdef __cplusplus
extern "C" {
#endif
void gfdPhysicsWorldSetGravity(_VmathVector3 *pGravity);
void gfdPhysicsWorldGetGravity(_VmathVector3 *pGravity);
void gfdPhysicsWorldGetWind(gfdEPLPostEffectTargetParam_tag *a0);
void gfdShakeUpdate(s64 a0, f32 a1);
#ifdef __cplusplus
}
#endif
