#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btPolyhedralConvexShape.h"
#include "app/bullet/bltWorld.h"
#include "lib/bullet/BulletCollision/BroadphaseCollision/btAxisSweep3.h"

INCLUDE_ASM(_ZNK23btPolyhedralConvexShape37localGetSupportingVertexWithoutMarginERK9btVector3);
INCLUDE_ASM(_ZNK23btPolyhedralConvexShape49batchedUnitVectorGetSupportingVertexWithoutMarginEPK9btVector3PS0_i);
#ifdef NON_MATCHING
// 32/68 words differ
f32 btPolyhedralConvexShape::calculateLocalInertia(f32 mass, btVector3 &inertia) const
{
    bulletConvexInternalShape *pShape = reinterpret_cast<bulletConvexInternalShape *>(const_cast<btPolyhedralConvexShape *>(this));
    f32 margin = pShape->getMargin();
    btTransform ident;
    ident.m_basis.m_el[0].m_floats[0] = 1.0f;
    ident.m_basis.m_el[0].m_floats[1] = 0.0f;
    ident.m_basis.m_el[0].m_floats[2] = 0.0f;
    ident.m_basis.m_el[0].m_floats[3] = 0.0f;
    ident.m_basis.m_el[1].m_floats[0] = 0.0f;
    ident.m_basis.m_el[1].m_floats[1] = 1.0f;
    ident.m_basis.m_el[1].m_floats[2] = 0.0f;
    ident.m_basis.m_el[1].m_floats[3] = 0.0f;
    ident.m_basis.m_el[2].m_floats[0] = 0.0f;
    ident.m_basis.m_el[2].m_floats[1] = 0.0f;
    ident.m_basis.m_el[2].m_floats[2] = 1.0f;
    ident.m_basis.m_el[2].m_floats[3] = 0.0f;
    ident.m_origin.m_floats[0] = 0.0f;
    ident.m_origin.m_floats[1] = 0.0f;
    ident.m_origin.m_floats[2] = 0.0f;
    ident.m_origin.m_floats[3] = 0.0f;
    btVector3 aabbMin;
    btVector3 aabbMax;
    pShape->getAabb(ident, aabbMin, aabbMax);
    f32 halfX = (aabbMax.m_floats[0] - aabbMin.m_floats[0]) * 0.5f;
    f32 halfY = (aabbMax.m_floats[1] - aabbMin.m_floats[1]) * 0.5f;
    f32 halfZ = (aabbMax.m_floats[2] - aabbMin.m_floats[2]) * 0.5f;
    inertia.m_floats[3] = 0.0f;
    f32 lx = (margin + halfX) + (margin + halfX);
    f32 ly = (margin + halfY) + (margin + halfY);
    f32 lz = (margin + halfZ) + (margin + halfZ);
    f32 xx = lx * lx;
    f32 yy = ly * ly;
    f32 zz = lz * lz;
    f32 k = mass * 0.083333328f;
    inertia.m_floats[0] = k * (yy + zz);
    inertia.m_floats[1] = k * (xx + zz);
    inertia.m_floats[2] = k * (xx + yy);
    return inertia.m_floats[2];
}
#else
INCLUDE_ASM(_ZNK23btPolyhedralConvexShape21calculateLocalInertiaEfR9btVector3);
#endif

INCLUDE_ASM(_ZN23btPolyhedralConvexShapeD0Ev);
