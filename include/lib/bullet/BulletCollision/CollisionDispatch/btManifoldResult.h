#pragma once

#include "types.h"
#include "forward.h"

struct btManifoldResult
{
    // layout unknown: no IDB struct
    s64 setShapeIdentifiersA(int a0, int a1);
    s64 setShapeIdentifiersB(int a0, int a1);
    void addContactPoint(btVector3 const&a0, btVector3 const&a1, float a2);
    ~btManifoldResult();
};

struct bulletManifoldIdsA_tag
{
    u8 unk0[160];
    s32 idA;
    u8 unka4[4];
    s32 idB;
    u8 unkac[4];
};
SIZE_ASSERT(bulletManifoldIdsA_tag, 176);
OFFSET_ASSERT(bulletManifoldIdsA_tag, unk0, 0);
OFFSET_ASSERT(bulletManifoldIdsA_tag, idA, 160);
OFFSET_ASSERT(bulletManifoldIdsA_tag, unka4, 164);
OFFSET_ASSERT(bulletManifoldIdsA_tag, idB, 168);
OFFSET_ASSERT(bulletManifoldIdsA_tag, unkac, 172);

struct bulletManifoldIdsB_tag
{
    u8 unk0[164];
    s32 partId;
    u8 unka8[4];
    s32 childId;
};
SIZE_ASSERT(bulletManifoldIdsB_tag, 176);
OFFSET_ASSERT(bulletManifoldIdsB_tag, unk0, 0);
OFFSET_ASSERT(bulletManifoldIdsB_tag, partId, 164);
OFFSET_ASSERT(bulletManifoldIdsB_tag, unka8, 168);
OFFSET_ASSERT(bulletManifoldIdsB_tag, childId, 172);
