#pragma once

#include "types.h"
#include "forward.h"

class bt32BitAxisSweep3
{
public:
    // layout unknown: no IDB struct
    ~bt32BitAxisSweep3();
};

/// Size 0x20.
class bulletConvexInternalShape
{
public:
    s32 m_ShapeType; ///< 0x8
    u8 m_unkc[12]; ///< 0xC
    f32 m_collisionMargin; ///< 0x18

    virtual ~bulletConvexInternalShape();
    virtual f32 getAabb(btTransform const&a0, btVector3 &a1, btVector3 &a2) const = 0;
    virtual f32 getBoundingSphere(s64 a0, f32 *a1);
    virtual f32 getAngularMotionDisc();
    virtual f32 getContactBreakingThreshold(f32 a0);
    virtual f32 setLocalScaling(btVector3 const&a0) = 0;
    virtual s64 getLocalScaling() const = 0;
    virtual void calculateLocalInertia(f32 mass, btVector3 &inertia) const = 0;
    virtual const char *getName() const = 0;
    virtual f32 setMargin(f32 a0);
    virtual f32 getMargin();
    virtual s32 calculateSerializeBufferSize() const;
    virtual const char *serialize(void *a0, btSerializer *a1) const;
    virtual s64 serializeSingleShape(s64 a0);
    virtual s64 processAllTriangles(btTriangleCallback *a0, btVector3 const&a1, btVector3 const&a2) const = 0;
    bulletConvexInternalShape();
};
SIZE_ASSERT(bulletConvexInternalShape, 32);
OFFSET_ASSERT(bulletConvexInternalShape, m_ShapeType, 8);
OFFSET_ASSERT(bulletConvexInternalShape, m_unkc, 12);
OFFSET_ASSERT(bulletConvexInternalShape, m_collisionMargin, 24);

/// Size 0x20.
typedef struct bulletSolverState_tag
{
    s64 pVtable; ///< 0x0
    s32 typeId; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pNext; ///< 0x10
    s32 flags; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} bulletSolverState;
SIZE_ASSERT(bulletSolverState, 32);
OFFSET_ASSERT(bulletSolverState, pVtable, 0);
OFFSET_ASSERT(bulletSolverState, typeId, 8);
OFFSET_ASSERT(bulletSolverState, unkc, 12);
OFFSET_ASSERT(bulletSolverState, pNext, 16);
OFFSET_ASSERT(bulletSolverState, flags, 24);
OFFSET_ASSERT(bulletSolverState, unk1c, 28);

/// Size 0x68.
typedef struct bulletSupportVertexCallback_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pBest; ///< 0x10
    u8 unk18[64]; ///< 0x18
    f32 bestDot; ///< 0x58
    f32 dirX; ///< 0x5C
    f32 dirY; ///< 0x60
    f32 dirZ; ///< 0x64
} bulletSupportVertexCallback;
SIZE_ASSERT(bulletSupportVertexCallback, 104);
OFFSET_ASSERT(bulletSupportVertexCallback, unk0, 0);
OFFSET_ASSERT(bulletSupportVertexCallback, pBest, 16);
OFFSET_ASSERT(bulletSupportVertexCallback, unk18, 24);
OFFSET_ASSERT(bulletSupportVertexCallback, bestDot, 88);
OFFSET_ASSERT(bulletSupportVertexCallback, dirX, 92);
OFFSET_ASSERT(bulletSupportVertexCallback, dirY, 96);
OFFSET_ASSERT(bulletSupportVertexCallback, dirZ, 100);

namespace SupportVertexCallback { s64 processTriangle(btVector3 *a0, s32 a1, s32 a2); }
