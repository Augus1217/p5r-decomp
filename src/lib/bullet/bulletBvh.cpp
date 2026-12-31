#include "include_asm.h"
#include "lib/bullet/bulletBvh.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btGjkEpaPenetrationDepthSolver.h"
#include "lib/bullet/BulletCollision/BroadphaseCollision/btQuantizedBvh.h"

#ifdef NON_MATCHING
// 31/264 words differ
btOptimizedBvh::btOptimizedBvh()
{
    m_bulletVersion = 277;
    m_useQuantization = false;
    m_contiguousNodes.m_ownsMemory = 1;
    m_quantizedLeafNodes.m_ownsMemory = 1;
    m_SubtreeHeaders.m_ownsMemory = 1;
    m_leafNodes.m_ownsMemory = 1;
    m_quantizedContiguousNodes.m_ownsMemory = 1;
    m_contiguousNodes.m_data = nullptr;
    m_contiguousNodes.m_size = 0;
    m_contiguousNodes.m_capacity = 0;
    m_leafNodes.m_data = nullptr;
    m_leafNodes.m_size = 0;
    m_leafNodes.m_capacity = 0;
    m_quantizedLeafNodes.m_data = nullptr;
    m_quantizedLeafNodes.m_size = 0;
    m_quantizedLeafNodes.m_capacity = 0;
    m_quantizedContiguousNodes.m_data = nullptr;
    m_quantizedContiguousNodes.m_size = 0;
    m_quantizedContiguousNodes.m_capacity = 0;
    m_traversalMode = 0;
    m_SubtreeHeaders.m_data = nullptr;
    m_SubtreeHeaders.m_size = 0;
    m_SubtreeHeaders.m_capacity = 0;
    m_subtreeHeaderCount = 0;
    m_bvhAabbMin[0] = -3.4028235e+38f;
    m_bvhAabbMin[1] = -3.4028235e+38f;
    m_bvhAabbMin[2] = -3.4028235e+38f;
    m_bvhAabbMax[0] = 3.4028235e+38f;
    m_bvhAabbMax[1] = 3.4028235e+38f;
    m_bvhAabbMax[2] = 3.4028235e+38f;
}

#else
INCLUDE_ASM(_ZN14btOptimizedBvhC1Ev);
#endif

INCLUDE_ASM(bulletBvhBuildNode);
#ifdef NON_MATCHING
// 36/90 words differ
f32 bulletHitRecordSetBounds(bulletHitRecord *pRecord, gameVec3Ref *min, gameVec3Ref *max, f32 margin)
{
    const btVector3 *pMin = (const btVector3 *)min;
    const btVector3 *pMax = (const btVector3 *)max;

    pRecord->countA = 0;
    pRecord->posX = pMin->m_floats[0] - margin;
    pRecord->posY = pMin->m_floats[1] - margin;
    pRecord->posZ = pMin->m_floats[2] - margin;
    pRecord->countB = 0;
    pRecord->countC = 0;
    pRecord->dirX = pMax->m_floats[0] + margin;
    pRecord->dirY = pMax->m_floats[1] + margin;
    pRecord->dirZ = pMax->m_floats[2] + margin;
    pRecord->hit = 1;
    pRecord->scaleX = 65533.0f / (pRecord->dirX - pRecord->posX);
    pRecord->scaleY = 65533.0f / (pRecord->dirY - pRecord->posY);
    pRecord->scaleZ = 65533.0f / (pRecord->dirZ - pRecord->posZ);
    return pRecord->scaleZ;
}
#else
INCLUDE_ASM(bulletHitRecordSetBounds);
#endif
