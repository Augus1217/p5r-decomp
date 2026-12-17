#pragma once

#include "types.h"
#include "forward.h"

struct gfdRandState_tag
{
    s32 x;
    s32 y;
    s32 z;
    s32 w;
};
SIZE_ASSERT(gfdRandState_tag, 16);
OFFSET_ASSERT(gfdRandState_tag, x, 0);
OFFSET_ASSERT(gfdRandState_tag, y, 4);
OFFSET_ASSERT(gfdRandState_tag, z, 8);
OFFSET_ASSERT(gfdRandState_tag, w, 12);

#ifdef __cplusplus
extern "C" {
#endif
u32 gfdRandNextU32(u32 *pState);
f32 gfdRandNextFloat(gfdRandState_tag *pState);
f32 gfdRandNextSignedFloat(gfdRandState_tag *pState);
s32 *gfdRandSeed(gfdRandState_tag *state, s32 seed);
u32 gfdRand(void);
f32 gfdUnitRand(void);
f32 gfdSymmetricRand(void);
void gfdRandInitialize(void);
void gfdQuatMakeFromM3(_VmathQuat *result, VmathMatrix3_tag *mat);
#ifdef __cplusplus
}
#endif
