#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btPolyhedralConvexShape.h"

/// Size 0x40.
typedef struct bltBoxShapeMarginState_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[32]; ///< 0x8
    f32 offX; ///< 0x28
    f32 offY; ///< 0x2C
    f32 offZ; ///< 0x30
    f32 offW; ///< 0x34
    f32 margin; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} bltBoxShapeMarginState;
SIZE_ASSERT(bltBoxShapeMarginState, 64);
OFFSET_ASSERT(bltBoxShapeMarginState, pVtbl, 0);
OFFSET_ASSERT(bltBoxShapeMarginState, unk8, 8);
OFFSET_ASSERT(bltBoxShapeMarginState, offX, 40);
OFFSET_ASSERT(bltBoxShapeMarginState, offY, 44);
OFFSET_ASSERT(bltBoxShapeMarginState, offZ, 48);
OFFSET_ASSERT(bltBoxShapeMarginState, offW, 52);
OFFSET_ASSERT(bltBoxShapeMarginState, margin, 56);
OFFSET_ASSERT(bltBoxShapeMarginState, unk3c, 60);

/// Size 0x38.
typedef struct bltBoxShapeScalingState_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[16]; ///< 0x8
    f32 scaleX; ///< 0x18
    f32 scaleY; ///< 0x1C
    f32 scaleZ; ///< 0x20
    u8 unk24[4]; ///< 0x24
    f32 offX; ///< 0x28
    f32 offY; ///< 0x2C
    f32 offZ; ///< 0x30
    s32 mode; ///< 0x34
} bltBoxShapeScalingState;
SIZE_ASSERT(bltBoxShapeScalingState, 56);
OFFSET_ASSERT(bltBoxShapeScalingState, pVtbl, 0);
OFFSET_ASSERT(bltBoxShapeScalingState, unk8, 8);
OFFSET_ASSERT(bltBoxShapeScalingState, scaleX, 24);
OFFSET_ASSERT(bltBoxShapeScalingState, scaleY, 28);
OFFSET_ASSERT(bltBoxShapeScalingState, scaleZ, 32);
OFFSET_ASSERT(bltBoxShapeScalingState, unk24, 36);
OFFSET_ASSERT(bltBoxShapeScalingState, offX, 40);
OFFSET_ASSERT(bltBoxShapeScalingState, offY, 44);
OFFSET_ASSERT(bltBoxShapeScalingState, offZ, 48);
OFFSET_ASSERT(bltBoxShapeScalingState, mode, 52);

/// Size 0x10.
typedef struct bltPenetrationDirection_tag
{
    s32 dirX; ///< 0x0
    s32 dirY; ///< 0x4
    s64 dirZ; ///< 0x8
} bltPenetrationDirection;
SIZE_ASSERT(bltPenetrationDirection, 16);
OFFSET_ASSERT(bltPenetrationDirection, dirX, 0);
OFFSET_ASSERT(bltPenetrationDirection, dirY, 4);
OFFSET_ASSERT(bltPenetrationDirection, dirZ, 8);

/// Size 0x10.
typedef struct bltPlaneEquationOut_tag
{
    s32 normalX; ///< 0x0
    s32 normalY; ///< 0x4
    s32 normalZ; ///< 0x8
    f32 dist; ///< 0xC
} bltPlaneEquationOut;
SIZE_ASSERT(bltPlaneEquationOut, 16);
OFFSET_ASSERT(bltPlaneEquationOut, normalX, 0);
OFFSET_ASSERT(bltPlaneEquationOut, normalY, 4);
OFFSET_ASSERT(bltPlaneEquationOut, normalZ, 8);
OFFSET_ASSERT(bltPlaneEquationOut, dist, 12);

/// Size 0x10.
typedef struct bltPlaneEquation_tag
{
    s32 distance; ///< 0x0
    s32 normalX; ///< 0x4
    s32 normalY; ///< 0x8
    s32 normalZ; ///< 0xC
} bltPlaneEquation;
SIZE_ASSERT(bltPlaneEquation, 16);
OFFSET_ASSERT(bltPlaneEquation, distance, 0);
OFFSET_ASSERT(bltPlaneEquation, normalX, 4);
OFFSET_ASSERT(bltPlaneEquation, normalY, 8);
OFFSET_ASSERT(bltPlaneEquation, normalZ, 12);

/// Size 0x10.
typedef struct bltPlaneSample_tag
{
    f32 supportDot; ///< 0x0
    s32 supportX; ///< 0x4
    s32 supportY; ///< 0x8
    s32 supportZ; ///< 0xC
} bltPlaneSample;
SIZE_ASSERT(bltPlaneSample, 16);
OFFSET_ASSERT(bltPlaneSample, supportDot, 0);
OFFSET_ASSERT(bltPlaneSample, supportX, 4);
OFFSET_ASSERT(bltPlaneSample, supportY, 8);
OFFSET_ASSERT(bltPlaneSample, supportZ, 12);

/// Size 0x40.
typedef struct bltTransform_tag
{
    f32 axisAz; ///< 0x0
    f32 axisAx; ///< 0x4
    f32 axisAy; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 axisBx; ///< 0x10
    f32 axisBy; ///< 0x14
    f32 axisBz; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 axisCx; ///< 0x20
    f32 axisCy; ///< 0x24
    f32 axisCz; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 posX; ///< 0x30
    f32 posY; ///< 0x34
    f32 posZ; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} bltTransform;
SIZE_ASSERT(bltTransform, 64);
OFFSET_ASSERT(bltTransform, axisAz, 0);
OFFSET_ASSERT(bltTransform, axisAx, 4);
OFFSET_ASSERT(bltTransform, axisAy, 8);
OFFSET_ASSERT(bltTransform, unkc, 12);
OFFSET_ASSERT(bltTransform, axisBx, 16);
OFFSET_ASSERT(bltTransform, axisBy, 20);
OFFSET_ASSERT(bltTransform, axisBz, 24);
OFFSET_ASSERT(bltTransform, unk1c, 28);
OFFSET_ASSERT(bltTransform, axisCx, 32);
OFFSET_ASSERT(bltTransform, axisCy, 36);
OFFSET_ASSERT(bltTransform, axisCz, 40);
OFFSET_ASSERT(bltTransform, unk2c, 44);
OFFSET_ASSERT(bltTransform, posX, 48);
OFFSET_ASSERT(bltTransform, posY, 52);
OFFSET_ASSERT(bltTransform, posZ, 56);
OFFSET_ASSERT(bltTransform, unk3c, 60);

/// Size 0x10.
typedef struct bltVector3_tag
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
    f32 z; ///< 0x8
    s32 w; ///< 0xC
} bltVector3;
SIZE_ASSERT(bltVector3, 16);
OFFSET_ASSERT(bltVector3, x, 0);
OFFSET_ASSERT(bltVector3, y, 4);
OFFSET_ASSERT(bltVector3, z, 8);
OFFSET_ASSERT(bltVector3, w, 12);

/// Size 0x10.
typedef struct bltVertex3_tag
{
    f32 z; ///< 0x0
    f32 x; ///< 0x4
    f32 y; ///< 0x8
    u8 unkc[4]; ///< 0xC
} bltVertex3;
SIZE_ASSERT(bltVertex3, 16);
OFFSET_ASSERT(bltVertex3, z, 0);
OFFSET_ASSERT(bltVertex3, x, 4);
OFFSET_ASSERT(bltVertex3, y, 8);
OFFSET_ASSERT(bltVertex3, unkc, 12);

/// Size 0x40.
class btBoxShape : public bltConvexConcaveCollisionAlgorithmTriangleShape
{
public:
    virtual ~btBoxShape();
    virtual f32 getAabb(btTransform const&a0, btVector3 &a1, btVector3 &a2) const = 0;
    virtual f32 setLocalScaling(btVector3 const&a0) = 0;
    virtual void calculateLocalInertia(f32 a0, btVector3 &a1) const = 0;
    virtual const char *getName() const = 0;
    virtual f32 setMargin(f32 a0);
    void localGetSupportingVertex(btVector3 const&a0) const;
    virtual void localGetSupportingVertexWithoutMargin(btVector3 const&a1) const;
    virtual void batchedUnitVectorGetSupportingVertexWithoutMargin(btVector3 const*a0, btVector3 *a1, s32 a2) const;
    s32 getNumPreferredPenetrationDirections() const;
    void getPreferredPenetrationDirection(s32 a0, btVector3 &a1) const;
    s32 getNumVertices() const;
    s32 getNumEdges() const;
    s64 getEdge(s32 a0, btVector3 &a1, btVector3 &a2) const;
    f32 getVertex(s32 a0, btVector3 &a1) const;
    s32 getNumPlanes() const;
    void getPlane(btVector3 &a0, btVector3 &a1, s32 a2) const;
    bool isInside(btVector3 const&a0, f32 a1) const;
    f32 getPlaneEquation(btVector4 &a0, s32 a1) const;
};
SIZE_ASSERT(btBoxShape, 64);
