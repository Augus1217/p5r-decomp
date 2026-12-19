#pragma once

#include "types.h"
#include "forward.h"

class btMinkowskiPenetrationDepthSolver
{
public:
    // layout unknown: no IDB struct
    static bool calcPenDepth(btVoronoiSimplexSolver &a0, btConvexShape const*a1, btConvexShape const*a2, btTransform const&a3, btTransform const&a4, btVector3 &a5, btVector3 &a6, btVector3 &a7, btIDebugDraw *a8, btStackAlloc *a9);
    static s64 *getPenetrationDirections();
    ~btMinkowskiPenetrationDepthSolver();
};

/// Size 0x30.
class bulletManifoldCache
{
public:
    s64 m_pObjectA; ///< 0x8
    s64 m_pObjectB; ///< 0x10
    s64 m_pPool; ///< 0x18
    s64 m_pNext; ///< 0x20
    f32 m_threshold; ///< 0x28
    u8 m_isValid; ///< 0x2C
    u8 m_unk2d[3]; ///< 0x2D

    virtual ~bulletManifoldCache();
};
SIZE_ASSERT(bulletManifoldCache, 48);
OFFSET_ASSERT(bulletManifoldCache, m_pObjectA, 8);
OFFSET_ASSERT(bulletManifoldCache, m_pObjectB, 16);
OFFSET_ASSERT(bulletManifoldCache, m_pPool, 24);
OFFSET_ASSERT(bulletManifoldCache, m_pNext, 32);
OFFSET_ASSERT(bulletManifoldCache, m_threshold, 40);
OFFSET_ASSERT(bulletManifoldCache, m_isValid, 44);
OFFSET_ASSERT(bulletManifoldCache, m_unk2d, 45);

/// Size 0x8.
class bulletPenetrationDepthSolver
{
public:
    virtual ~bulletPenetrationDepthSolver();
    virtual bool calcPenDepth(s64 a0, u32 *a1, u32 *a2, f32 *a3, f32 *a4, f32 *a5, s64 a6, u64 *a7, s64 a8);
};
SIZE_ASSERT(bulletPenetrationDepthSolver, 8);

/// Size 0x10.
typedef struct gameDepthOutput_tag
{
    s64 posX; ///< 0x0
    s64 depth; ///< 0x8
} gameDepthOutput;
SIZE_ASSERT(gameDepthOutput, 16);
OFFSET_ASSERT(gameDepthOutput, posX, 0);
OFFSET_ASSERT(gameDepthOutput, depth, 8);

/// Size 0x10.
typedef struct gameFieldDestRef_tag
{
    s64 pObject; ///< 0x0
    s64 ref; ///< 0x8
} gameFieldDestRef;
SIZE_ASSERT(gameFieldDestRef, 16);
OFFSET_ASSERT(gameFieldDestRef, pObject, 0);
OFFSET_ASSERT(gameFieldDestRef, ref, 8);

/// Size 0x10.
typedef struct gameFieldSourceRef_tag
{
    s64 pObject; ///< 0x0
    s64 ref; ///< 0x8
} gameFieldSourceRef;
SIZE_ASSERT(gameFieldSourceRef, 16);
OFFSET_ASSERT(gameFieldSourceRef, pObject, 0);
OFFSET_ASSERT(gameFieldSourceRef, ref, 8);

extern "C" {
extern char s_BulletSupportDirs[0] HIDDEN;
}
