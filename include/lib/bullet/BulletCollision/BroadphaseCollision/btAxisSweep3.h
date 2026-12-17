#pragma once

#include "types.h"
#include "forward.h"

struct bt32BitAxisSweep3
{
    // layout unknown: no IDB struct
    ~bt32BitAxisSweep3();
};

struct bulletConvexInternalShape_fields
{
    u8 m_unk8[16];
    f32 m_collisionMargin;
};
SIZE_ASSERT(bulletConvexInternalShape_fields, 20);
OFFSET_ASSERT(bulletConvexInternalShape_fields, m_unk8, 0);
OFFSET_ASSERT(bulletConvexInternalShape_fields, m_collisionMargin, 16);

struct bulletConvexInternalShape
{
    bulletConvexInternalShape_fields fields;
    u8 pad_1c[4];
    bulletConvexInternalShape();
    virtual ~bulletConvexInternalShape();
};
SIZE_ASSERT(bulletConvexInternalShape, 32);
OFFSET_ASSERT(bulletConvexInternalShape, fields, 8);

struct bulletConvexInternalShape_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(s64, s64, s64, s64);
    s64(*getAabb)(void);
    f32(*getBoundingSphere)(s64, f32 *);
    f32(*getAngularMotionDisc)(void);
    f32(*getContactBreakingThreshold)(f32);
    f32(*setLocalScaling)(f32 *);
    s64(*getLocalScaling)(void);
    void(*calculateLocalInertia)(u64 *);
    const char *(*getName)(void);
    s64(*setMargin)(f32);
    f32(*getMargin)(void);
    s64(*calculateSerializeBufferSize)(void);
    const char *(*serialize)(s64, s64);
    s64(*serializeSingleShape)(s64);
    long double(*localGetSupportingVertex)(f32 *);
};
SIZE_ASSERT(bulletConvexInternalShape_vtbl, 128);
OFFSET_ASSERT(bulletConvexInternalShape_vtbl, dtor, 0);
OFFSET_ASSERT(bulletConvexInternalShape_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletConvexInternalShape_vtbl, getAabb, 16);
OFFSET_ASSERT(bulletConvexInternalShape_vtbl, getBoundingSphere, 24);
OFFSET_ASSERT(bulletConvexInternalShape_vtbl, getAngularMotionDisc, 32);
OFFSET_ASSERT(bulletConvexInternalShape_vtbl, getContactBreakingThreshold, 40);
OFFSET_ASSERT(bulletConvexInternalShape_vtbl, setLocalScaling, 48);
OFFSET_ASSERT(bulletConvexInternalShape_vtbl, getLocalScaling, 56);
OFFSET_ASSERT(bulletConvexInternalShape_vtbl, calculateLocalInertia, 64);
OFFSET_ASSERT(bulletConvexInternalShape_vtbl, getName, 72);
OFFSET_ASSERT(bulletConvexInternalShape_vtbl, setMargin, 80);
OFFSET_ASSERT(bulletConvexInternalShape_vtbl, getMargin, 88);
OFFSET_ASSERT(bulletConvexInternalShape_vtbl, calculateSerializeBufferSize, 96);
OFFSET_ASSERT(bulletConvexInternalShape_vtbl, serialize, 104);
OFFSET_ASSERT(bulletConvexInternalShape_vtbl, serializeSingleShape, 112);
OFFSET_ASSERT(bulletConvexInternalShape_vtbl, localGetSupportingVertex, 120);

struct bulletSolverState_tag
{
    s64 pVtable;
    s32 typeId;
    u8 unkc[4];
    s64 pNext;
    s32 flags;
    u8 unk1c[4];
};
SIZE_ASSERT(bulletSolverState_tag, 32);
OFFSET_ASSERT(bulletSolverState_tag, pVtable, 0);
OFFSET_ASSERT(bulletSolverState_tag, typeId, 8);
OFFSET_ASSERT(bulletSolverState_tag, unkc, 12);
OFFSET_ASSERT(bulletSolverState_tag, pNext, 16);
OFFSET_ASSERT(bulletSolverState_tag, flags, 24);
OFFSET_ASSERT(bulletSolverState_tag, unk1c, 28);

struct bulletSupportVertexCallback_tag
{
    u8 unk0[16];
    s64 pBest;
    u8 unk18[64];
    f32 bestDot;
    f32 dirX;
    f32 dirY;
    f32 dirZ;
};
SIZE_ASSERT(bulletSupportVertexCallback_tag, 104);
OFFSET_ASSERT(bulletSupportVertexCallback_tag, unk0, 0);
OFFSET_ASSERT(bulletSupportVertexCallback_tag, pBest, 16);
OFFSET_ASSERT(bulletSupportVertexCallback_tag, unk18, 24);
OFFSET_ASSERT(bulletSupportVertexCallback_tag, bestDot, 88);
OFFSET_ASSERT(bulletSupportVertexCallback_tag, dirX, 92);
OFFSET_ASSERT(bulletSupportVertexCallback_tag, dirY, 96);
OFFSET_ASSERT(bulletSupportVertexCallback_tag, dirZ, 100);

namespace SupportVertexCallback { s64 processTriangle(btVector3*a0, int a1, int a2); }
