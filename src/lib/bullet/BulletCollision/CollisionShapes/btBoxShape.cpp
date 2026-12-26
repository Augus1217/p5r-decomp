#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btBoxShape.h"

INCLUDE_ASM(_ZNK10btBoxShape7getAabbERK11btTransformR9btVector3S4_);
#ifdef NON_MATCHING
// 47/50 words differ
void btBoxShape::calculateLocalInertia(f32 a0, btVector3 &a1) const
{
    btBoxShape *pSelf = const_cast<btBoxShape *>(this);
    f32 hx = m_implicitShapeDimensions.m_floats[0];
    f32 hy = m_implicitShapeDimensions.m_floats[1];
    f32 hz = m_implicitShapeDimensions.m_floats[2];
    f32 mx = pSelf->getMargin();
    f32 my = pSelf->getMargin();
    f32 mz = pSelf->getMargin();
    f32 lx = hx + mx;
    f32 ly = hy + my;
    f32 lz = hz + mz;
    a1.m_floats[3] = 0.0f;
    f32 k = a0 / 12.0f;
    lx = lx + lx;
    ly = ly + ly;
    lz = lz + lz;
    f32 x2 = lx * lx;
    f32 y2 = ly * ly;
    f32 z2 = lz * lz;
    f32 rz = k * (x2 + y2);
    f32 rx = k * (y2 + z2);
    f32 ry = k * (x2 + z2);
    a1.m_floats[0] = rx;
    a1.m_floats[1] = ry;
    a1.m_floats[2] = rz;
}

#else
INCLUDE_ASM(_ZNK10btBoxShape21calculateLocalInertiaEfR9btVector3);
#endif

INCLUDE_ASM(_ZN10btBoxShapeD0Ev);
INCLUDE_ASM(_ZN10btBoxShape15setLocalScalingERK9btVector3);
#ifdef NON_MATCHING
// 2/3 words differ
const char *btBoxShape::getName() const
{
    return "Box";
}

#else
INCLUDE_ASM(_ZNK10btBoxShape7getNameEv);
#endif

#ifdef NON_MATCHING
// 1/53 words differ
f32 btBoxShape::setMargin(f32 margin)
{
    f32 mx = getMargin();
    f32 my = getMargin();
    f32 mz = getMargin();
    f32 x = mx + m_implicitShapeDimensions.m_floats[0];
    f32 y = my + m_implicitShapeDimensions.m_floats[1];
    f32 z = mz + m_implicitShapeDimensions.m_floats[2];
    m_collisionMargin = margin;
    f32 nx = getMargin();
    f32 ny = getMargin();
    f32 nz = getMargin();
    m_implicitShapeDimensions.m_floats[0] = x - nx;
    m_implicitShapeDimensions.m_floats[1] = y - ny;
    m_implicitShapeDimensions.m_floats[2] = z - nz;
    m_implicitShapeDimensions.m_floats[3] = 0.0f;
    return m_implicitShapeDimensions.m_floats[2];
}

#else
INCLUDE_ASM(_ZN10btBoxShape9setMarginEf);
#endif

INCLUDE_ASM(_ZNK10btBoxShape24localGetSupportingVertexERK9btVector3);
INCLUDE_ASM(_ZNK10btBoxShape37localGetSupportingVertexWithoutMarginERK9btVector3);
#ifdef NON_MATCHING
// 64/79 words differ
void btBoxShape::batchedUnitVectorGetSupportingVertexWithoutMargin(btVector3 const *a0, btVector3 *a1, s32 a2) const
{
    for (s32 i = 0; i < a2; i++)
    {
        btVector3 const *pIn = a0++;
        btVector3 *pOut = a1++;
        f32 x = pIn->m_floats[0] >= 0.0f ? m_implicitShapeDimensions.m_floats[0] : -m_implicitShapeDimensions.m_floats[0];
        f32 y = pIn->m_floats[1] >= 0.0f ? m_implicitShapeDimensions.m_floats[1] : -m_implicitShapeDimensions.m_floats[1];
        f32 z = pIn->m_floats[2] >= 0.0f ? m_implicitShapeDimensions.m_floats[2] : -m_implicitShapeDimensions.m_floats[2];
        pOut->m_floats[0] = x;
        pOut->m_floats[1] = y;
        pOut->m_floats[3] = 0.0f;
        pOut->m_floats[2] = z;
    }
}

#else
INCLUDE_ASM(_ZNK10btBoxShape49batchedUnitVectorGetSupportingVertexWithoutMarginEPK9btVector3PS0_i);
#endif

s32 btBoxShape::getNumPreferredPenetrationDirections() const
{
    return 6;
}

#ifdef NON_MATCHING
// 6/15 words differ
void btBoxShape::getPreferredPenetrationDirection(s32 a0, btVector3 &a1) const
{
    switch (a0)
    {
    case 0:
        a1.m_floats[0] = 1.0f;
        a1.m_floats[1] = 0.0f;
        a1.m_floats[2] = 0.0f;
        a1.m_floats[3] = 0.0f;
        break;
    case 1:
        a1.m_floats[0] = -1.0f;
        a1.m_floats[1] = 0.0f;
        a1.m_floats[2] = 0.0f;
        a1.m_floats[3] = 0.0f;
        break;
    case 2:
        a1.m_floats[0] = 0.0f;
        a1.m_floats[1] = 1.0f;
        a1.m_floats[2] = 0.0f;
        a1.m_floats[3] = 0.0f;
        break;
    case 3:
        a1.m_floats[0] = 0.0f;
        a1.m_floats[1] = -1.0f;
        a1.m_floats[2] = 0.0f;
        a1.m_floats[3] = 0.0f;
        break;
    case 4:
        a1.m_floats[0] = 0.0f;
        a1.m_floats[1] = 0.0f;
        a1.m_floats[2] = 1.0f;
        a1.m_floats[3] = 0.0f;
        break;
    case 5:
        a1.m_floats[0] = 0.0f;
        a1.m_floats[1] = 0.0f;
        a1.m_floats[2] = -1.0f;
        a1.m_floats[3] = 0.0f;
        break;
    }
}

#else
INCLUDE_ASM(_ZNK10btBoxShape32getPreferredPenetrationDirectionEiR9btVector3);
#endif

s32 btBoxShape::getNumVertices() const
{
    return 8;
}

s32 btBoxShape::getNumEdges() const
{
    return 12;
}

INCLUDE_ASM(_ZNK10btBoxShape7getEdgeEiR9btVector3S1_);
#ifdef NON_MATCHING
// 26/28 words differ
f32 btBoxShape::getVertex(s32 a0, btVector3 &a1) const
{
    f32 x = m_implicitShapeDimensions.m_floats[0];
    f32 y = m_implicitShapeDimensions.m_floats[1];
    f32 z = m_implicitShapeDimensions.m_floats[2];
    a1.m_floats[3] = 0.0f;
    a1.m_floats[0] = x * (f32)!(a0 & 1) - x * (f32)(a0 & 1);
    a1.m_floats[1] = y * (f32)((a0 & 2) == 0) - y * (f32)((a0 >> 1) & 1);
    f32 result = z * (f32)((a0 & 4) == 0) - z * (f32)((a0 >> 2) & 1);
    a1.m_floats[2] = result;
    return result;
}
#else
INCLUDE_ASM(_ZNK10btBoxShape9getVertexEiR9btVector3);
#endif

s32 btBoxShape::getNumPlanes() const
{
    return 6;
}

INCLUDE_ASM(_ZNK10btBoxShape8getPlaneER9btVector3S1_i);
bool btBoxShape::isInside(btVector3 const &a0, f32 a1) const
{
    if (!(a0.m_floats[0] <= m_implicitShapeDimensions.m_floats[0] + a1))
    {
        return false;
    }
    if (!(a0.m_floats[0] >= -m_implicitShapeDimensions.m_floats[0] - a1))
    {
        return false;
    }
    if (!(a0.m_floats[1] <= m_implicitShapeDimensions.m_floats[1] + a1))
    {
        return false;
    }
    if (!(a0.m_floats[1] >= -m_implicitShapeDimensions.m_floats[1] - a1))
    {
        return false;
    }
    if (!(a0.m_floats[2] <= m_implicitShapeDimensions.m_floats[2] + a1))
    {
        return false;
    }
    return a0.m_floats[2] >= -m_implicitShapeDimensions.m_floats[2] - a1;
}

INCLUDE_ASM(_ZNK10btBoxShape16getPlaneEquationER9btVector4i);
