#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct gfdRandState_tag
{
    s32 x; ///< 0x0
    s32 y; ///< 0x4
    s32 z; ///< 0x8
    s32 w; ///< 0xC
} gfdRandState;
SIZE_ASSERT(gfdRandState, 16);
OFFSET_ASSERT(gfdRandState, x, 0);
OFFSET_ASSERT(gfdRandState, y, 4);
OFFSET_ASSERT(gfdRandState, z, 8);
OFFSET_ASSERT(gfdRandState, w, 12);

#ifdef __cplusplus
extern "C" {
#endif
u32 gfdRandNextU32(u32 *pState);
f32 gfdRandNextFloat(gfdRandState *pState);
f32 gfdRandNextSignedFloat(gfdRandState *pState);
s32 *gfdRandSeed(gfdRandState *state, s32 seed);
u32 gfdRand(void);
f32 gfdUnitRand(void);
f32 gfdSymmetricRand(void);
void gfdRandInitialize(void);
void gfdQuatMakeFromM3(_VmathQuat *result, VmathMatrix3 *mat);
#ifdef __cplusplus
}
#endif
