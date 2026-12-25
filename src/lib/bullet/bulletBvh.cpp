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
// 28/29 words differ
f32 bulletHitRecordSetBounds(bulletHitRecord *a0, gameVec3Ref *min, gameVec3Ref *max, f32 margin)
{
    f32 minX = *(f32 *)min->unk0 - margin;
    f32 minY = min->x - margin;
    f32 minZ = min->y - margin;
    a0->countA = 0;
    a0->posX = minX;
    a0->posY = minY;
    a0->posZ = minZ;
    f32 maxX = *(f32 *)max->unk0 + margin;
    f32 maxY = max->x + margin;
    f32 maxZ = max->y + margin;
    a0->countB = 0;
    a0->countC = 0;
    a0->dirX = maxX;
    a0->dirY = maxY;
    a0->hit = 1;
    a0->dirZ = maxZ;
    a0->scaleX = 65533.0f / (maxX - minX);
    a0->scaleY = 65533.0f / (maxY - minY);
    a0->scaleZ = 65533.0f / (maxZ - minZ);
    return a0->scaleZ;
}

#else
#ifdef NON_MATCHING
// 30/31 words differ
f32 bulletHitRecordSetBounds(bulletHitRecord *a0, gameVec3Ref *min, gameVec3Ref *max, f32 margin)
{
    f32 minX = *(f32 *)min->unk0;
    f32 minY = min->x;
    f32 minZ = min->y;
    f32 maxX;
    f32 maxY;
    f32 maxZ;

    a0->countA = 0;
    minX = minX - margin;
    minY = minY - margin;
    minZ = minZ - margin;
    a0->posX = minX;
    a0->posY = minY;
    a0->posZ = minZ;
    maxX = *(f32 *)max->unk0;
    maxY = max->x;
    maxZ = max->y;
    a0->countB = 0;
    a0->countC = 0;
    maxY = maxY + margin;
    maxZ = maxZ + margin;
    maxX = maxX + margin;
    a0->dirX = maxX;
    a0->dirY = maxY;
    a0->hit = 1;
    a0->dirZ = maxZ;
    a0->scaleX = 65533.0f / (maxX - minX);
    a0->scaleY = 65533.0f / (maxY - minY);
    a0->scaleZ = 65533.0f / (maxZ - minZ);
    return a0->scaleZ;
}
#else
INCLUDE_ASM(bulletHitRecordSetBounds);
#endif

#endif
