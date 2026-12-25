#include "include_asm.h"
#include "lib/bullet/bulletBvh.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btGjkEpaPenetrationDepthSolver.h"

INCLUDE_ASM(_ZN14btOptimizedBvhC1Ev);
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
INCLUDE_ASM(bulletHitRecordSetBounds);
#endif
