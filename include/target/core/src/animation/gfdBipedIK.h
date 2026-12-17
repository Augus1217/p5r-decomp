#pragma once

#include "types.h"
#include "forward.h"

struct gfdPhysicsWorld_tag
{
    u8 unk0[1680];
    s64 pUpdateFunc;
    s64 pUpdateArg;
};
SIZE_ASSERT(gfdPhysicsWorld_tag, 1696);
OFFSET_ASSERT(gfdPhysicsWorld_tag, unk0, 0);
OFFSET_ASSERT(gfdPhysicsWorld_tag, pUpdateFunc, 1680);
OFFSET_ASSERT(gfdPhysicsWorld_tag, pUpdateArg, 1688);

#ifdef __cplusplus
extern "C" {
#endif
void gfdBipedIKRelease(gfdBipedIK_tag *pBipedIK);
s64 gfdPhysicsNodeUpdate(gfdPhysicsWorld_tag *a0);
void gfdTransformInverse(gfdEplMatrixIn_tag *a0, gfdEplMatrixOut_tag *a1);
void gfdUnitSetActive(char *units, u32 a1, char a2);
#ifdef __cplusplus
}
#endif
