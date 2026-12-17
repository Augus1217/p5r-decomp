#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x2C.
typedef struct bltRotMatrix_tag
{
    f32 diagX; ///< 0x0
    u8 offXY[16]; ///< 0x4
    f32 diagY; ///< 0x14
    u8 offYZ[16]; ///< 0x18
    f32 diagZ; ///< 0x28
} bltRotMatrix;
SIZE_ASSERT(bltRotMatrix, 44);
OFFSET_ASSERT(bltRotMatrix, diagX, 0);
OFFSET_ASSERT(bltRotMatrix, offXY, 4);
OFFSET_ASSERT(bltRotMatrix, diagY, 20);
OFFSET_ASSERT(bltRotMatrix, offYZ, 24);
OFFSET_ASSERT(bltRotMatrix, diagZ, 40);

class btConvexCast
{
public:
    class CastResult;
    class CastResult
    {
    public:
        // layout unknown: no IDB struct
        ~CastResult();
        void DebugDraw(float a0);
        void drawCoordSystem(btTransform const&a0);
    };
    ~btConvexCast();
};

class btContinuousConvexCollision
{
public:
    // layout unknown: no IDB struct
    s64 calcTimeOfImpact(btTransform const&a0, btTransform const&a1, btTransform const&a2, btTransform const&a3, btConvexCast::CastResult &a4);
};

/// Size 0x40.
typedef struct bulletContactPoint_tag
{
    f32 axisX; ///< 0x0
    f32 axisY; ///< 0x4
    f32 axisZ; ///< 0x8
    s32 kindA; ///< 0xC
    f32 pointAX; ///< 0x10
    f32 pointAY; ///< 0x14
    f32 pointAZ; ///< 0x18
    s32 kindB; ///< 0x1C
    f32 pointBX; ///< 0x20
    f32 pointBY; ///< 0x24
    f32 pointBZ; ///< 0x28
    s32 kindC; ///< 0x2C
    f32 normalX; ///< 0x30
    f32 normalY; ///< 0x34
    f32 normalZ; ///< 0x38
    s32 kindD; ///< 0x3C
} bulletContactPoint;
SIZE_ASSERT(bulletContactPoint, 64);
OFFSET_ASSERT(bulletContactPoint, axisX, 0);
OFFSET_ASSERT(bulletContactPoint, axisY, 4);
OFFSET_ASSERT(bulletContactPoint, axisZ, 8);
OFFSET_ASSERT(bulletContactPoint, kindA, 12);
OFFSET_ASSERT(bulletContactPoint, pointAX, 16);
OFFSET_ASSERT(bulletContactPoint, pointAY, 20);
OFFSET_ASSERT(bulletContactPoint, pointAZ, 24);
OFFSET_ASSERT(bulletContactPoint, kindB, 28);
OFFSET_ASSERT(bulletContactPoint, pointBX, 32);
OFFSET_ASSERT(bulletContactPoint, pointBY, 36);
OFFSET_ASSERT(bulletContactPoint, pointBZ, 40);
OFFSET_ASSERT(bulletContactPoint, kindC, 44);
OFFSET_ASSERT(bulletContactPoint, normalX, 48);
OFFSET_ASSERT(bulletContactPoint, normalY, 52);
OFFSET_ASSERT(bulletContactPoint, normalZ, 56);
OFFSET_ASSERT(bulletContactPoint, kindD, 60);

/// Size 0x28.
class bulletGjkPairDetector
{
public:
    s64 m_pSimplex; ///< 0x8
    s64 m_pContext; ///< 0x10
    s64 m_pShapeA; ///< 0x18
    s64 m_pShapeB; ///< 0x20

    virtual ~bulletGjkPairDetector();
    virtual s64 calcTimeOfImpact(s64 a0, f32 *a1, f32 *a2, f32 *a3, s64 a4);
};
SIZE_ASSERT(bulletGjkPairDetector, 40);
OFFSET_ASSERT(bulletGjkPairDetector, m_pSimplex, 8);
OFFSET_ASSERT(bulletGjkPairDetector, m_pContext, 16);
OFFSET_ASSERT(bulletGjkPairDetector, m_pShapeA, 24);
OFFSET_ASSERT(bulletGjkPairDetector, m_pShapeB, 32);

/// Size 0xC0.
typedef struct bulletGjkResult_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[128]; ///< 0x8
    f32 closestX; ///< 0x88
    f32 closestY; ///< 0x8C
    f32 closestZ; ///< 0x90
    s32 status; ///< 0x94
    s64 pSimplexA; ///< 0x98
    s64 pSimplexB; ///< 0xA0
    s32 fraction; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    s64 pHitObject; ///< 0xB0
    f32 threshold; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
} bulletGjkResult;
SIZE_ASSERT(bulletGjkResult, 192);
OFFSET_ASSERT(bulletGjkResult, pVtbl, 0);
OFFSET_ASSERT(bulletGjkResult, unk8, 8);
OFFSET_ASSERT(bulletGjkResult, closestX, 136);
OFFSET_ASSERT(bulletGjkResult, closestY, 140);
OFFSET_ASSERT(bulletGjkResult, closestZ, 144);
OFFSET_ASSERT(bulletGjkResult, status, 148);
OFFSET_ASSERT(bulletGjkResult, pSimplexA, 152);
OFFSET_ASSERT(bulletGjkResult, pSimplexB, 160);
OFFSET_ASSERT(bulletGjkResult, fraction, 168);
OFFSET_ASSERT(bulletGjkResult, unkac, 172);
OFFSET_ASSERT(bulletGjkResult, pHitObject, 176);
OFFSET_ASSERT(bulletGjkResult, threshold, 184);
OFFSET_ASSERT(bulletGjkResult, unkbc, 188);

/// Size 0x28.
typedef struct needleResourceTable_tag
{
    u8 unk0[4]; ///< 0x0
    f32 weight; ///< 0x4
    s64 pEntries; ///< 0x8
    s64 pAllocator; ///< 0x10
    s64 capacity; ///< 0x18
    s64 pPool; ///< 0x20
} needleResourceTable;
SIZE_ASSERT(needleResourceTable, 40);
OFFSET_ASSERT(needleResourceTable, unk0, 0);
OFFSET_ASSERT(needleResourceTable, weight, 4);
OFFSET_ASSERT(needleResourceTable, pEntries, 8);
OFFSET_ASSERT(needleResourceTable, pAllocator, 16);
OFFSET_ASSERT(needleResourceTable, capacity, 24);
OFFSET_ASSERT(needleResourceTable, pPool, 32);

extern "C" {
f32 bulletRotMatrixIntegrate(bltRotMatrix *matrix, gameVec3Ref *omega, gameVec3Ref *axisOut, bulletContactPoint *out, f32 dt);
}
