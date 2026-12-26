#include "include_asm.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btBvhTriangleMeshShape.h"
#include "lib/bullet/BulletDynamics/Dynamics/btRigidBody.h"
#include "lib/bullet/BulletCollision/BroadphaseCollision/btQuantizedBvh.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btOptimizedBvh.h"

btBvhTriangleMeshShape::btBvhTriangleMeshShape(btStridingMeshInterface *pMeshInterface, bool bUseQuantizedAabbCompression, bool bBuildBvh)
    : btTriangleMeshShape(pMeshInterface), m_bvh(nullptr), m_triangleInfoMap(nullptr), m_useQuantizedAabbCompression(bUseQuantizedAabbCompression), m_ownsBvh(0)
{
    m_ShapeType = 21;
    if (bBuildBvh)
    {
        btBvhTriangleMeshShape *pBvh = reinterpret_cast<btBvhTriangleMeshShape *>(btAlignedAllocInternal(248, 16));
        pBvh->buildOptimizedBvh();
        m_bvh = reinterpret_cast<btOptimizedBvh *>(pBvh);
        bulletCollisionPoolBuild(reinterpret_cast<bulletCollisionPool *>(pBvh), reinterpret_cast<bulletCallbackSink *>(m_meshInterface), m_useQuantizedAabbCompression, m_localAabbMin.m_floats, m_localAabbMax.m_floats);
        m_ownsBvh = 1;
    }
}

INCLUDE_ASM(_ZN22btBvhTriangleMeshShapeD1Ev);
INCLUDE_ASM(_ZN22btBvhTriangleMeshShapeD0Ev);
INCLUDE_ASM(_ZN22btBvhTriangleMeshShape14performRaycastEP18btTriangleCallbackRK9btVector3S4_);
INCLUDE_ASM(_ZN22btBvhTriangleMeshShape17performConvexcastEP18btTriangleCallbackRK9btVector3S4_S4_S4_);
INCLUDE_ASM(_ZNK22btBvhTriangleMeshShape19processAllTrianglesEP18btTriangleCallbackRK9btVector3S4_);
#ifdef NON_MATCHING
// 48/57 words differ
f32 btBvhTriangleMeshShape::setLocalScaling(const btVector3 &scaling)
{
    const btVector3 *pCurrent = reinterpret_cast<const btVector3 *>(getLocalScaling());
    f32 dx = pCurrent->m_floats[0] - scaling.m_floats[0];
    f32 dy = pCurrent->m_floats[1] - scaling.m_floats[1];
    f32 dz = pCurrent->m_floats[2] - scaling.m_floats[2];
    f32 result = 0.0f;
    if (dx * dx + dy * dy + dz * dz > 1.1920929e-7f)
    {
        result = btTriangleMeshShape::setLocalScaling(scaling);
        if (m_ownsBvh)
        {
            m_bvh->~btOptimizedBvh();
            btAlignedFreeInternal(m_bvh);
        }
        btBvhTriangleMeshShape *pBvh = reinterpret_cast<btBvhTriangleMeshShape *>(btAlignedAllocInternal(248, 16));
        pBvh->buildOptimizedBvh();
        m_bvh = reinterpret_cast<btOptimizedBvh *>(pBvh);
        bulletCollisionPoolBuild(reinterpret_cast<bulletCollisionPool *>(pBvh), reinterpret_cast<bulletCallbackSink *>(m_meshInterface), m_useQuantizedAabbCompression, m_localAabbMin.m_floats, m_localAabbMax.m_floats);
        m_ownsBvh = 1;
    }
    return result;
}

#else
INCLUDE_ASM(_ZN22btBvhTriangleMeshShape15setLocalScalingERK9btVector3);
#endif

INCLUDE_ASM(_ZNK22btBvhTriangleMeshShape9serializeEPvP12btSerializer);
INCLUDE_ASM(_ZNK22btBvhTriangleMeshShape18serializeSingleBvhEP12btSerializer);
INCLUDE_ASM(_ZNK22btBvhTriangleMeshShape30serializeSingleTriangleInfoMapEP12btSerializer);
#ifdef NON_MATCHING
// 2/3 words differ
const char *btBvhTriangleMeshShape::getName() const
{
    return "BVHTRIANGLEMESH";
}

#else
INCLUDE_ASM(_ZNK22btBvhTriangleMeshShape7getNameEv);
#endif
