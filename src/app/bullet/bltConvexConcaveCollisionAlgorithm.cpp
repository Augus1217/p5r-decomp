#include "include_asm.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm.h"
#include "lib/bullet/BulletDynamics/Dynamics/btRigidBody.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btConvexCast.h"
#include <new>

INCLUDE_ASM(_ZN34bltConvexConcaveCollisionAlgorithmC1ERK36btCollisionAlgorithmConstructionInfoP17btCollisionObjectS4_b);
bltConvexConcaveCollisionAlgorithm::~bltConvexConcaveCollisionAlgorithm()
{
}

#ifdef NON_MATCHING
// 51/73 words differ
void bltConvexConcaveCollisionAlgorithm::getAllContactManifolds(btAlignedObjectArray<btPersistentManifold *> &manifoldArray)
{
    if (m_btConvexTriangleCallback.m_manifoldPtr)
    {
        s32 size = manifoldArray.m_size;
        if (size == manifoldArray.m_capacity)
        {
            s32 newCapacity = size ? size * 2 : 1;
            if (size < newCapacity)
            {
                btPersistentManifold **newData;
                if (newCapacity != 0)
                {
                    newData = (btPersistentManifold **)btAlignedAllocInternal(sizeof(btPersistentManifold *) * newCapacity, 16);
                }
                else
                {
                    newData = nullptr;
                }
                for (s32 i = 0; i < manifoldArray.m_size; i++)
                {
                    newData[i] = ((btPersistentManifold **)manifoldArray.m_data)[i];
                }
                if (manifoldArray.m_data)
                {
                    if (manifoldArray.m_ownsMemory)
                    {
                        btAlignedFreeInternal(manifoldArray.m_data);
                    }
                    manifoldArray.m_data = nullptr;
                }
                manifoldArray.m_ownsMemory = true;
                manifoldArray.m_data = newData;
                manifoldArray.m_capacity = newCapacity;
            }
        }
        ((btPersistentManifold **)manifoldArray.m_data)[manifoldArray.m_size] = m_btConvexTriangleCallback.m_manifoldPtr;
        manifoldArray.m_size++;
    }
}

#else
#ifdef NON_MATCHING
// 33/73 words differ
void bltConvexConcaveCollisionAlgorithm::getAllContactManifolds(btAlignedObjectArray<btPersistentManifold *> &manifoldArray)
{
    btPersistentManifold *pManifold = m_btConvexTriangleCallback.m_manifoldPtr;
    if (pManifold)
    {
        s32 size = manifoldArray.m_size;
        if (size == manifoldArray.m_capacity)
        {
            s32 newCapacity = size ? size * 2 : 1;
            if (size < newCapacity)
            {
                btPersistentManifold **pNewData = nullptr;
                if (newCapacity)
                {
                    pNewData = (btPersistentManifold **)btAlignedAllocInternal(sizeof(btPersistentManifold *) * newCapacity, 16);
                }
                for (s32 i = 0; i < manifoldArray.m_size; i++)
                {
                    pNewData[i] = ((btPersistentManifold **)manifoldArray.m_data)[i];
                }
                if (manifoldArray.m_data)
                {
                    if (manifoldArray.m_ownsMemory)
                    {
                        btAlignedFreeInternal(manifoldArray.m_data);
                    }
                    manifoldArray.m_data = nullptr;
                }
                manifoldArray.m_ownsMemory = true;
                manifoldArray.m_data = pNewData;
                manifoldArray.m_capacity = newCapacity;
                pManifold = m_btConvexTriangleCallback.m_manifoldPtr;
            }
        }
        ((btPersistentManifold **)manifoldArray.m_data)[manifoldArray.m_size] = pManifold;
        manifoldArray.m_size++;
    }
}
#else
INCLUDE_ASM(_ZN34bltConvexConcaveCollisionAlgorithm22getAllContactManifoldsER20btAlignedObjectArrayIP20btPersistentManifoldE);
#endif

#endif

bltConvexConcaveCollisionAlgorithmTriangleCallback::~bltConvexConcaveCollisionAlgorithmTriangleCallback()
{
    m_dispatcher->clearManifold(m_manifoldPtr);
    m_dispatcher->releaseManifold(m_manifoldPtr);
}

INCLUDE_ASM(_ZN50bltConvexConcaveCollisionAlgorithmTriangleCallback15ProcessTriangleEPfjj);
void btConvexInternalShape::setMargin(f32 margin)
{
    m_collisionMargin = margin;
}

INCLUDE_ASM(bulletMotionStep);
INCLUDE_ASM(_ZN34bltConvexConcaveCollisionAlgorithm16processCollisionEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResult);
INCLUDE_ASM(_ZN34bltConvexConcaveCollisionAlgorithm21calculateTimeOfImpactEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResult);
INCLUDE_ASM(_ZN15btTriangleShapeD0Ev);
INCLUDE_ASM(_ZNK15btTriangleShape7getAabbERK11btTransformR9btVector3S4_);
btVector3 *btConvexInternalShape::getLocalScaling() const
{
    return const_cast<btVector3 *>(&m_localScaling);
}

void btTriangleShape::calculateLocalInertia(float a0, btVector3& a1) const
{
    a1 = {};
}

const char *btTriangleShape::getName() const
{
    return "Triangle";
}

f32 btConvexInternalShape::getMargin() const
{
    return m_collisionMargin;
}

s32 btConvexInternalShape::calculateSerializeBufferSize() const
{
    return 56;
}

INCLUDE_ASM(_ZNK21btConvexInternalShape9serializeEPvP12btSerializer);
INCLUDE_ASM(_ZNK15btTriangleShape37localGetSupportingVertexWithoutMarginERK9btVector3);
INCLUDE_ASM(_ZNK15btTriangleShape49batchedUnitVectorGetSupportingVertexWithoutMarginEPK9btVector3PS0_i);
s32 btTriangleShape::getNumPreferredPenetrationDirections() const
{
    return 2;
}

INCLUDE_ASM(_ZNK15btTriangleShape32getPreferredPenetrationDirectionEiR9btVector3);
s32 btTriangleShape::getNumVertices() const
{
    return 3;
}

s32 btTriangleShape::getNumEdges() const
{
    return 3;
}

INCLUDE_ASM(_ZNK15btTriangleShape7getEdgeEiR9btVector3S1_);
INCLUDE_ASM(_ZNK15btTriangleShape9getVertexEiR9btVector3);
s32 btTriangleShape::getNumPlanes() const
{
    return 1;
}

INCLUDE_ASM(_ZNK15btTriangleShape8getPlaneER9btVector3S1_i);
INCLUDE_ASM(_ZNK15btTriangleShape8isInsideERK9btVector3f);
INCLUDE_ASM(_ZNK15btTriangleShape16getPlaneEquationEiR9btVector3S1_);
INCLUDE_ASM(_ZN42bltConvexConcaveCollisionAlgorithmCallbackD0Ev);
INCLUDE_ASM(_ZZN34bltConvexConcaveCollisionAlgorithm21calculateTimeOfImpactEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResultEN31LocalTriangleSphereCastCallback15processTriangleEP9btVector3ii);
btConvexCast::CastResult::~CastResult()
{
}

void btConvexCast::CastResult::DebugDraw(f32 fraction)
{
}

void btConvexCast::CastResult::drawCoordSystem(btTransform const &trans)
{
}

INCLUDE_ASM(_ZN12btConvexCast10CastResultD0Ev);
