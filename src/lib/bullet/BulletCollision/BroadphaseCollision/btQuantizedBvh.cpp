#include "include_asm.h"
#include "lib/bullet/BulletCollision/BroadphaseCollision/btQuantizedBvh.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btGjkEpaPenetrationDepthSolver.h"

INCLUDE_ASM(_ZN14btQuantizedBvhD2Ev);
INCLUDE_ASM(_ZN14btQuantizedBvhD0Ev);
INCLUDE_ASM(bulletBvhSplitAxis);
INCLUDE_ASM(bulletBvhPartition);
INCLUDE_ASM(bulletBvhNodeMergeAabb);
INCLUDE_ASM(bulletIndexArrayAppendNode);
INCLUDE_ASM(_ZNK14btQuantizedBvh26reportAabbOverlappingNodexEP21btNodeOverlapCallbackRK9btVector3S4_);
INCLUDE_ASM(bulletOverlapPairsReport);
INCLUDE_ASM(bulletTraverseAabbOverlap);
INCLUDE_ASM(bulletChildListCastRay);
INCLUDE_ASM(bulletRaycastStateTraverse);
u64 bulletRayReportOverlap(bulletUpdateState *pState, s64 callback, f32 *rayFrom, f32 *rayTo)
{
    gameVec3Ref min = {};
    gameVec3Ref max = {};
    if (pState->enabled)
    {
        return bulletRaycastStateTraverse((bulletRaycastState *)pState, (bulletRayCallback *)callback, (gameVec3Ref *)rayFrom,
                                          (gameVec3Ref *)rayTo, &min, &max, 0, pState->count);
    }
    return bulletChildListCastRay((bulletChildList *)pState, (bulletChildCallback *)callback, (gameVec3Ref *)rayFrom,
                                  (gameVec3Ref *)rayTo, &min, &max);
}

u64 bulletConvexReportOverlap(bulletUpdateState *pState, s64 callback, f32 *from, f32 *to, f32 *aabbMin, f32 *aabbMax)
{
    if (pState->enabled)
    {
        return bulletRaycastStateTraverse((bulletRaycastState *)pState, (bulletRayCallback *)callback, (gameVec3Ref *)from,
                                          (gameVec3Ref *)to, (gameVec3Ref *)aabbMin, (gameVec3Ref *)aabbMax, 0, pState->count);
    }
    return bulletChildListCastRay((bulletChildList *)pState, (bulletChildCallback *)callback, (gameVec3Ref *)from,
                                  (gameVec3Ref *)to, (gameVec3Ref *)aabbMin, (gameVec3Ref *)aabbMax);
}

INCLUDE_ASM(_ZNK14btQuantizedBvh9serializeEPvjb);
INCLUDE_ASM(_ZN14btQuantizedBvh17deSerializeDoubleER24btQuantizedBvhDoubleData);
INCLUDE_ASM(_ZN14btOptimizedBvh14loadDoubleDataEP32bulletOptimizedBvhDoubleData_tag);
INCLUDE_ASM(_ZNK14btQuantizedBvh9serializeEPvP12btSerializer);
INCLUDE_ASM(_ZNK14btQuantizedBvh31calculateSerializeBufferSizeNewEv);
