#pragma once

#include "types.h"
#include "forward.h"

struct btMinkowskiPenetrationDepthSolver
{
    // layout unknown: no IDB struct
    static bool calcPenDepth(btVoronoiSimplexSolver&a0, btConvexShape const*a1, btConvexShape const*a2, btTransform const&a3, btTransform const&a4, btVector3&a5, btVector3&a6, btVector3&a7, btIDebugDraw*a8, btStackAlloc*a9);
    static s64 *getPenetrationDirections();
    ~btMinkowskiPenetrationDepthSolver();
};

struct bulletManifoldCache_fields
{
    s64 m_pObjectA;
    s64 m_pObjectB;
    s64 m_pPool;
    s64 m_pNext;
    f32 m_threshold;
    u8 m_isValid;
    u8 m_unk2d[3];
};
SIZE_ASSERT(bulletManifoldCache_fields, 40);
OFFSET_ASSERT(bulletManifoldCache_fields, m_pObjectA, 0);
OFFSET_ASSERT(bulletManifoldCache_fields, m_pObjectB, 8);
OFFSET_ASSERT(bulletManifoldCache_fields, m_pPool, 16);
OFFSET_ASSERT(bulletManifoldCache_fields, m_pNext, 24);
OFFSET_ASSERT(bulletManifoldCache_fields, m_threshold, 32);
OFFSET_ASSERT(bulletManifoldCache_fields, m_isValid, 36);
OFFSET_ASSERT(bulletManifoldCache_fields, m_unk2d, 37);

struct bulletManifoldCache
{
    bulletManifoldCache_fields fields;
    virtual ~bulletManifoldCache();
};
SIZE_ASSERT(bulletManifoldCache, 48);
OFFSET_ASSERT(bulletManifoldCache, fields, 8);

struct bulletManifoldCache_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*vf2)(void);
    void(*vf3)(void);
    s64(*vf4)(u64 *, s64 *, f32);
};
SIZE_ASSERT(bulletManifoldCache_vtbl, 40);
OFFSET_ASSERT(bulletManifoldCache_vtbl, dtor, 0);
OFFSET_ASSERT(bulletManifoldCache_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletManifoldCache_vtbl, vf2, 16);
OFFSET_ASSERT(bulletManifoldCache_vtbl, vf3, 24);
OFFSET_ASSERT(bulletManifoldCache_vtbl, vf4, 32);

struct bulletPenetrationDepthSolver
{
    virtual ~bulletPenetrationDepthSolver();
};
SIZE_ASSERT(bulletPenetrationDepthSolver, 8);

struct bulletPenetrationDepthSolver_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    bool(*calcPenDepth)(s64, u32 *, u32 *, f32 *, f32 *, f32 *, s64, u64 *, s64);
};
SIZE_ASSERT(bulletPenetrationDepthSolver_vtbl, 24);
OFFSET_ASSERT(bulletPenetrationDepthSolver_vtbl, dtor, 0);
OFFSET_ASSERT(bulletPenetrationDepthSolver_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletPenetrationDepthSolver_vtbl, calcPenDepth, 16);

struct gameDepthOutput_tag
{
    u8 unk0[8];
    s64 depth;
};
SIZE_ASSERT(gameDepthOutput_tag, 16);
OFFSET_ASSERT(gameDepthOutput_tag, unk0, 0);
OFFSET_ASSERT(gameDepthOutput_tag, depth, 8);

struct gameFieldDestRef_tag
{
    u8 unk0[8];
    s64 ref;
};
SIZE_ASSERT(gameFieldDestRef_tag, 16);
OFFSET_ASSERT(gameFieldDestRef_tag, unk0, 0);
OFFSET_ASSERT(gameFieldDestRef_tag, ref, 8);

struct gameFieldSourceRef_tag
{
    u8 unk0[8];
    s64 ref;
};
SIZE_ASSERT(gameFieldSourceRef_tag, 16);
OFFSET_ASSERT(gameFieldSourceRef_tag, unk0, 0);
OFFSET_ASSERT(gameFieldSourceRef_tag, ref, 8);
