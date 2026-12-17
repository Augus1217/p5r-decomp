#pragma once

#include "types.h"
#include "forward.h"

class btManifoldResult
{
public:
    // layout unknown: no IDB struct
    s64 setShapeIdentifiersA(int a0, int a1);
    s64 setShapeIdentifiersB(int a0, int a1);
    void addContactPoint(btVector3 const&a0, btVector3 const&a1, float a2);
    ~btManifoldResult();
};

/// Size 0xB0.
typedef struct bulletManifoldIdsA_tag
{
    u8 unk0[160]; ///< 0x0
    s32 idA; ///< 0xA0
    u8 unka4[4]; ///< 0xA4
    s32 idB; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
} bulletManifoldIdsA;
SIZE_ASSERT(bulletManifoldIdsA, 176);
OFFSET_ASSERT(bulletManifoldIdsA, unk0, 0);
OFFSET_ASSERT(bulletManifoldIdsA, idA, 160);
OFFSET_ASSERT(bulletManifoldIdsA, unka4, 164);
OFFSET_ASSERT(bulletManifoldIdsA, idB, 168);
OFFSET_ASSERT(bulletManifoldIdsA, unkac, 172);

/// Size 0xB0.
typedef struct bulletManifoldIdsB_tag
{
    u8 unk0[164]; ///< 0x0
    s32 partId; ///< 0xA4
    u8 unka8[4]; ///< 0xA8
    s32 childId; ///< 0xAC
} bulletManifoldIdsB;
SIZE_ASSERT(bulletManifoldIdsB, 176);
OFFSET_ASSERT(bulletManifoldIdsB, unk0, 0);
OFFSET_ASSERT(bulletManifoldIdsB, partId, 164);
OFFSET_ASSERT(bulletManifoldIdsB, unka8, 168);
OFFSET_ASSERT(bulletManifoldIdsB, childId, 172);
