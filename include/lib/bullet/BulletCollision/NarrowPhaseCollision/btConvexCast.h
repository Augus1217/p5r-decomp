#pragma once

#include "types.h"
#include "forward.h"

struct bltRotMatrix_tag
{
    f32 diagX;
    u8 offXY[16];
    f32 diagY;
    u8 offYZ[16];
    f32 diagZ;
};
SIZE_ASSERT(bltRotMatrix_tag, 44);
OFFSET_ASSERT(bltRotMatrix_tag, diagX, 0);
OFFSET_ASSERT(bltRotMatrix_tag, offXY, 4);
OFFSET_ASSERT(bltRotMatrix_tag, diagY, 20);
OFFSET_ASSERT(bltRotMatrix_tag, offYZ, 24);
OFFSET_ASSERT(bltRotMatrix_tag, diagZ, 40);

struct btConvexCast
{
    struct CastResult;
    typedef CastResult btConvexCast_CastResult;
    struct CastResult
    {
        // layout unknown: no IDB struct
        ~CastResult();
        void DebugDraw(float a0);
        void drawCoordSystem(btTransform const&a0);
    };
    ~btConvexCast();
};
typedef btConvexCast::CastResult btConvexCast_CastResult;

struct btContinuousConvexCollision
{
    // layout unknown: no IDB struct
    s64 calcTimeOfImpact(btTransform const&a0, btTransform const&a1, btTransform const&a2, btTransform const&a3, btConvexCast_CastResult&a4);
};

struct bulletContactPoint_tag
{
    f32 axisX;
    f32 axisY;
    f32 axisZ;
    s32 kindA;
    f32 pointAX;
    f32 pointAY;
    f32 pointAZ;
    s32 kindB;
    f32 pointBX;
    f32 pointBY;
    f32 pointBZ;
    s32 kindC;
    f32 normalX;
    f32 normalY;
    f32 normalZ;
    s32 kindD;
};
SIZE_ASSERT(bulletContactPoint_tag, 64);
OFFSET_ASSERT(bulletContactPoint_tag, axisX, 0);
OFFSET_ASSERT(bulletContactPoint_tag, axisY, 4);
OFFSET_ASSERT(bulletContactPoint_tag, axisZ, 8);
OFFSET_ASSERT(bulletContactPoint_tag, kindA, 12);
OFFSET_ASSERT(bulletContactPoint_tag, pointAX, 16);
OFFSET_ASSERT(bulletContactPoint_tag, pointAY, 20);
OFFSET_ASSERT(bulletContactPoint_tag, pointAZ, 24);
OFFSET_ASSERT(bulletContactPoint_tag, kindB, 28);
OFFSET_ASSERT(bulletContactPoint_tag, pointBX, 32);
OFFSET_ASSERT(bulletContactPoint_tag, pointBY, 36);
OFFSET_ASSERT(bulletContactPoint_tag, pointBZ, 40);
OFFSET_ASSERT(bulletContactPoint_tag, kindC, 44);
OFFSET_ASSERT(bulletContactPoint_tag, normalX, 48);
OFFSET_ASSERT(bulletContactPoint_tag, normalY, 52);
OFFSET_ASSERT(bulletContactPoint_tag, normalZ, 56);
OFFSET_ASSERT(bulletContactPoint_tag, kindD, 60);

struct bulletGjkPairDetector_fields
{
    s64 m_pSimplex;
    s64 m_pContext;
    s64 m_pShapeA;
    s64 m_pShapeB;
};
SIZE_ASSERT(bulletGjkPairDetector_fields, 32);
OFFSET_ASSERT(bulletGjkPairDetector_fields, m_pSimplex, 0);
OFFSET_ASSERT(bulletGjkPairDetector_fields, m_pContext, 8);
OFFSET_ASSERT(bulletGjkPairDetector_fields, m_pShapeA, 16);
OFFSET_ASSERT(bulletGjkPairDetector_fields, m_pShapeB, 24);

struct bulletGjkPairDetector
{
    bulletGjkPairDetector_fields fields;
    virtual ~bulletGjkPairDetector();
};
SIZE_ASSERT(bulletGjkPairDetector, 40);
OFFSET_ASSERT(bulletGjkPairDetector, fields, 8);

struct bulletGjkPairDetector_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*vf2)(s64, f32 *, f32 *, f32 *, s64);
};
SIZE_ASSERT(bulletGjkPairDetector_vtbl, 24);
OFFSET_ASSERT(bulletGjkPairDetector_vtbl, dtor, 0);
OFFSET_ASSERT(bulletGjkPairDetector_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletGjkPairDetector_vtbl, vf2, 16);

struct bulletGjkResult_tag
{
    s64 pVtbl;
    u8 unk8[128];
    f32 closestX;
    f32 closestY;
    f32 closestZ;
    s32 status;
    s64 pSimplexA;
    s64 pSimplexB;
    s32 fraction;
    u8 unkac[4];
    s64 pHitObject;
    f32 threshold;
    u8 unkbc[4];
};
SIZE_ASSERT(bulletGjkResult_tag, 192);
OFFSET_ASSERT(bulletGjkResult_tag, pVtbl, 0);
OFFSET_ASSERT(bulletGjkResult_tag, unk8, 8);
OFFSET_ASSERT(bulletGjkResult_tag, closestX, 136);
OFFSET_ASSERT(bulletGjkResult_tag, closestY, 140);
OFFSET_ASSERT(bulletGjkResult_tag, closestZ, 144);
OFFSET_ASSERT(bulletGjkResult_tag, status, 148);
OFFSET_ASSERT(bulletGjkResult_tag, pSimplexA, 152);
OFFSET_ASSERT(bulletGjkResult_tag, pSimplexB, 160);
OFFSET_ASSERT(bulletGjkResult_tag, fraction, 168);
OFFSET_ASSERT(bulletGjkResult_tag, unkac, 172);
OFFSET_ASSERT(bulletGjkResult_tag, pHitObject, 176);
OFFSET_ASSERT(bulletGjkResult_tag, threshold, 184);
OFFSET_ASSERT(bulletGjkResult_tag, unkbc, 188);

struct needleResourceTable_tag
{
    u8 unk0[8];
    s64 pEntries;
    s64 pAllocator;
    s64 capacity;
    s64 pPool;
};
SIZE_ASSERT(needleResourceTable_tag, 40);
OFFSET_ASSERT(needleResourceTable_tag, unk0, 0);
OFFSET_ASSERT(needleResourceTable_tag, pEntries, 8);
OFFSET_ASSERT(needleResourceTable_tag, pAllocator, 16);
OFFSET_ASSERT(needleResourceTable_tag, capacity, 24);
OFFSET_ASSERT(needleResourceTable_tag, pPool, 32);

extern "C" {
f32 bulletRotMatrixIntegrate(bltRotMatrix_tag *matrix, gameVec3Ref_tag *omega, gameVec3Ref_tag *axisOut, bulletContactPoint_tag *out, f32 dt);
}
