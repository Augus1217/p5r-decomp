#pragma once

#include "types.h"
#include "forward.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm_types.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btConvexCast.h"

class btTriangleConvexcastCallback
{
public:
    // layout unknown: no IDB struct
    void processTriangle(btVector3 *a0, s32 a1, s32 a2);
    ~btTriangleConvexcastCallback();
};

/// Size 0x8.
class btTriangleRaycastCallback
{
public:
    virtual ~btTriangleRaycastCallback();
    virtual void processTriangle(btVector3 *a0, s32 a1, s32 a2);
    virtual void vf3() = 0;
    btTriangleRaycastCallback(btVector3 const&a0, btVector3 const&a1, u32 a2);
};
SIZE_ASSERT(btTriangleRaycastCallback, 8);

/// Size 0x8.
class bulletAbstractInterface
{
public:
    virtual ~bulletAbstractInterface();
    virtual void processTriangle(u32 a0, u32 a1);
    virtual void vf3() = 0;
    bulletAbstractInterface(s64 a0, u64 *a1, u64 *a2, u64 *a3, f32 a4);
};
SIZE_ASSERT(bulletAbstractInterface, 8);

/// Size 0xD8.
typedef struct gameBulletPairTable_tag
{
    s64 pVtbl; ///< 0x0
    s64 pOwner; ///< 0x8
    s64 firstKey; ///< 0x10
    s64 firstValue; ///< 0x18
    s64 secondKey; ///< 0x20
    s64 secondValue; ///< 0x28
    s64 thirdKey; ///< 0x30
    s64 thirdValue; ///< 0x38
    s64 fourthKey; ///< 0x40
    s64 fourthValue; ///< 0x48
    s64 bFirstKey; ///< 0x50
    s64 bFirstValue; ///< 0x58
    s64 bSecondKey; ///< 0x60
    s64 bSecondValue; ///< 0x68
    s64 bThirdKey; ///< 0x70
    s64 bThirdValue; ///< 0x78
    s64 bFourthKey; ///< 0x80
    s64 bFourthValue; ///< 0x88
    s64 cFirstKey; ///< 0x90
    s64 cFirstValue; ///< 0x98
    s64 cSecondKey; ///< 0xA0
    s64 cSecondValue; ///< 0xA8
    s64 cThirdKey; ///< 0xB0
    s64 cThirdValue; ///< 0xB8
    s64 cFourthKey; ///< 0xC0
    s64 cFourthValue; ///< 0xC8
    s32 mode; ///< 0xD0
    f32 margin; ///< 0xD4
} gameBulletPairTable;
SIZE_ASSERT(gameBulletPairTable, 216);
OFFSET_ASSERT(gameBulletPairTable, pVtbl, 0);
OFFSET_ASSERT(gameBulletPairTable, pOwner, 8);
OFFSET_ASSERT(gameBulletPairTable, firstKey, 16);
OFFSET_ASSERT(gameBulletPairTable, firstValue, 24);
OFFSET_ASSERT(gameBulletPairTable, secondKey, 32);
OFFSET_ASSERT(gameBulletPairTable, secondValue, 40);
OFFSET_ASSERT(gameBulletPairTable, thirdKey, 48);
OFFSET_ASSERT(gameBulletPairTable, thirdValue, 56);
OFFSET_ASSERT(gameBulletPairTable, fourthKey, 64);
OFFSET_ASSERT(gameBulletPairTable, fourthValue, 72);
OFFSET_ASSERT(gameBulletPairTable, bFirstKey, 80);
OFFSET_ASSERT(gameBulletPairTable, bFirstValue, 88);
OFFSET_ASSERT(gameBulletPairTable, bSecondKey, 96);
OFFSET_ASSERT(gameBulletPairTable, bSecondValue, 104);
OFFSET_ASSERT(gameBulletPairTable, bThirdKey, 112);
OFFSET_ASSERT(gameBulletPairTable, bThirdValue, 120);
OFFSET_ASSERT(gameBulletPairTable, bFourthKey, 128);
OFFSET_ASSERT(gameBulletPairTable, bFourthValue, 136);
OFFSET_ASSERT(gameBulletPairTable, cFirstKey, 144);
OFFSET_ASSERT(gameBulletPairTable, cFirstValue, 152);
OFFSET_ASSERT(gameBulletPairTable, cSecondKey, 160);
OFFSET_ASSERT(gameBulletPairTable, cSecondValue, 168);
OFFSET_ASSERT(gameBulletPairTable, cThirdKey, 176);
OFFSET_ASSERT(gameBulletPairTable, cThirdValue, 184);
OFFSET_ASSERT(gameBulletPairTable, cFourthKey, 192);
OFFSET_ASSERT(gameBulletPairTable, cFourthValue, 200);
OFFSET_ASSERT(gameBulletPairTable, mode, 208);
OFFSET_ASSERT(gameBulletPairTable, margin, 212);

/// Size 0xD8.
typedef struct gameConvexCastState_tag
{
    s64 pVtbl; ///< 0x0
    s64 pShape; ///< 0x8
    u8 unk10[64]; ///< 0x10
    bulletOriginVec origin; ///< 0x50
    bltRotMatrix rotMatrix; ///< 0x90
    u8 unkbc[20]; ///< 0xBC
    f32 maxDist; ///< 0xD0
    f32 margin; ///< 0xD4
} gameConvexCastState;
SIZE_ASSERT(gameConvexCastState, 216);
OFFSET_ASSERT(gameConvexCastState, pVtbl, 0);
OFFSET_ASSERT(gameConvexCastState, pShape, 8);
OFFSET_ASSERT(gameConvexCastState, unk10, 16);
OFFSET_ASSERT(gameConvexCastState, origin, 80);
OFFSET_ASSERT(gameConvexCastState, rotMatrix, 144);
OFFSET_ASSERT(gameConvexCastState, unkbc, 188);
OFFSET_ASSERT(gameConvexCastState, maxDist, 208);
OFFSET_ASSERT(gameConvexCastState, margin, 212);

/// Size 0x10.
typedef struct gameRaycastEnd_tag
{
    u8 unk0[4]; ///< 0x0
    f32 dist; ///< 0x4
    s64 pos; ///< 0x8
} gameRaycastEnd;
SIZE_ASSERT(gameRaycastEnd, 16);
OFFSET_ASSERT(gameRaycastEnd, unk0, 0);
OFFSET_ASSERT(gameRaycastEnd, dist, 4);
OFFSET_ASSERT(gameRaycastEnd, pos, 8);

/// Size 0x10.
typedef struct gameRaycastStart_tag
{
    s64 pMesh; ///< 0x0
    s64 pos; ///< 0x8
} gameRaycastStart;
SIZE_ASSERT(gameRaycastStart, 16);
OFFSET_ASSERT(gameRaycastStart, pMesh, 0);
OFFSET_ASSERT(gameRaycastStart, pos, 8);

/// Size 0x30.
typedef struct gameSweepState_tag
{
    s64 pVtbl; ///< 0x0
    f32 startX; ///< 0x8
    f32 startY; ///< 0xC
    f32 startZ; ///< 0x10
    u8 unk14[4]; ///< 0x14
    f32 endX; ///< 0x18
    f32 endY; ///< 0x1C
    f32 endZ; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s32 flags; ///< 0x28
    f32 hitTime; ///< 0x2C
} gameSweepState;
SIZE_ASSERT(gameSweepState, 48);
OFFSET_ASSERT(gameSweepState, pVtbl, 0);
OFFSET_ASSERT(gameSweepState, startX, 8);
OFFSET_ASSERT(gameSweepState, startY, 12);
OFFSET_ASSERT(gameSweepState, startZ, 16);
OFFSET_ASSERT(gameSweepState, unk14, 20);
OFFSET_ASSERT(gameSweepState, endX, 24);
OFFSET_ASSERT(gameSweepState, endY, 28);
OFFSET_ASSERT(gameSweepState, endZ, 32);
OFFSET_ASSERT(gameSweepState, unk24, 36);
OFFSET_ASSERT(gameSweepState, flags, 40);
OFFSET_ASSERT(gameSweepState, hitTime, 44);

/// Size 0x30.
typedef struct needleResourceArena_tag
{
    s64 pVtable; ///< 0x0
    s64 pMesh; ///< 0x8
    s64 pCallback; ///< 0x10
    s64 pUserData; ///< 0x18
    s64 maxDist; ///< 0x20
    s32 mask; ///< 0x28
    s32 scale; ///< 0x2C
} needleResourceArena;
SIZE_ASSERT(needleResourceArena, 48);
OFFSET_ASSERT(needleResourceArena, pVtable, 0);
OFFSET_ASSERT(needleResourceArena, pMesh, 8);
OFFSET_ASSERT(needleResourceArena, pCallback, 16);
OFFSET_ASSERT(needleResourceArena, pUserData, 24);
OFFSET_ASSERT(needleResourceArena, maxDist, 32);
OFFSET_ASSERT(needleResourceArena, mask, 40);
OFFSET_ASSERT(needleResourceArena, scale, 44);
