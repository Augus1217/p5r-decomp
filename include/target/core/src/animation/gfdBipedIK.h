#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x6A0.
typedef struct gfdPhysicsWorld_tag
{
    u8 unk0[1680]; ///< 0x0
    s64 pUpdateFunc; ///< 0x690
    s64 pUpdateArg; ///< 0x698
} gfdPhysicsWorld;
SIZE_ASSERT(gfdPhysicsWorld, 1696);
OFFSET_ASSERT(gfdPhysicsWorld, unk0, 0);
OFFSET_ASSERT(gfdPhysicsWorld, pUpdateFunc, 1680);
OFFSET_ASSERT(gfdPhysicsWorld, pUpdateArg, 1688);

#ifdef __cplusplus
extern "C" {
#endif
void gfdBipedIKRelease(gfdBipedIK *pBipedIK);
s64 gfdPhysicsNodeUpdate(gfdPhysicsWorld *a0);
void gfdTransformInverse(gfdEplMatrixIn *a0, gfdEplMatrixOut *a1);
void gfdUnitSetActive(char *units, u32 index, bool bActive);
#ifdef __cplusplus
}
#endif
