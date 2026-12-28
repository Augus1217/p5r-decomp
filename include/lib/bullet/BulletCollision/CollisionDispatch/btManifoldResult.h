#pragma once

#include "types.h"
#include "forward.h"
#include "app/bullet/bltWorld.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btBoxBoxDetector.h"

/// Size 0xB0.
class btManifoldResult : public btDiscreteCollisionDetectorInterface::Result
{
public:
    btPersistentManifold *m_manifoldPtr; ///< 0x8
    btTransform m_rootTransA; ///< 0x10
    btTransform m_rootTransB; ///< 0x50
    btCollisionObject *m_body0; ///< 0x90
    btCollisionObject *m_body1; ///< 0x98
    s32 m_partId0; ///< 0xA0
    s32 m_partId1; ///< 0xA4
    s32 m_index0; ///< 0xA8
    s32 m_index1; ///< 0xAC

    virtual ~btManifoldResult();
    virtual void setShapeIdentifiersA(s32 partId0, s32 index0);
    virtual void setShapeIdentifiersB(s32 partId1, s32 index1);
    virtual void addContactPoint(btVector3 const&normalOnBInWorld, btVector3 const&pointInWorld, f32 depth);
    btManifoldResult(btCollisionObject *body0, btCollisionObject *body1);
};
SIZE_ASSERT(btManifoldResult, 176);
OFFSET_ASSERT(btManifoldResult, m_manifoldPtr, 8);
OFFSET_ASSERT(btManifoldResult, m_rootTransA, 16);
OFFSET_ASSERT(btManifoldResult, m_rootTransB, 80);
OFFSET_ASSERT(btManifoldResult, m_body0, 144);
OFFSET_ASSERT(btManifoldResult, m_body1, 152);
OFFSET_ASSERT(btManifoldResult, m_partId0, 160);
OFFSET_ASSERT(btManifoldResult, m_partId1, 164);
OFFSET_ASSERT(btManifoldResult, m_index0, 168);
OFFSET_ASSERT(btManifoldResult, m_index1, 172);
