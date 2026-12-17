#include "include_asm.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btGjkEpaPenetrationDepthSolver.h"

INCLUDE_ASM(_ZN30btGjkEpaPenetrationDepthSolver12calcPenDepthER22btVoronoiSimplexSolverPK13btConvexShapeS4_RK11btTransformS7_R9btVector3S9_S9_P12btIDebugDrawP12btStackAlloc); // __int64 btGjkEpaPenetrationDepthSolver::calcPenDepth(__int64, __int64, __int64, __int64, bulletOriginVec_tag *, bulletOriginVec_tag *, bulletPenDepthOut_tag *, bulletPenNormalOut_tag *, bulletPenPointOut_tag *)
INCLUDE_ASM(_ZN30btGjkEpaPenetrationDepthSolverD1Ev); // void btGjkEpaPenetrationDepthSolver::~btGjkEpaPenetrationDepthSolver(btGjkEpaPenetrationDepthSolver *)
INCLUDE_ASM(_ZN30btGjkEpaPenetrationDepthSolverD0Ev); // void btGjkEpaPenetrationDepthSolver::~btGjkEpaPenetrationDepthSolver(btGjkEpaPenetrationDepthSolver *)
INCLUDE_ASM(bulletGjkEpaSupportSolve); // __int64 bulletGjkEpaSupportSolve(__int64 ctx, bulletBasisRows_tag *shapeA, __int64 unused1, bulletBasisRows_tag *shapeB, _QWORD *solver, __int64 out)
INCLUDE_ASM(bulletSimplexSolve); // __int64 bulletSimplexSolve(__int64 work, bulletStateSnapshot_tag *snapshot, bulletSnapshotTail_tag *tail)
INCLUDE_ASM(bulletGjkEpaPenDepthSolve); // __int64 bulletGjkEpaPenDepthSolve(__int64 ctx, bulletBasisRows_tag *shapeA, __int64 unused1, bulletBasisRows_tag *shapeB, gameVec3Ref_tag *dir, __int64 out, char flag)
INCLUDE_ASM(bulletContextSlotSolve); // __int64 bulletContextSlotSolve(int *result, bulletContextSlot_tag *slot, gameVec3Ref_tag *dir)
INCLUDE_ASM(bulletTriangleClosestPoint); // long double bulletTriangleClosestPoint(gameVec3Ref_tag *a, gameVec3Ref_tag *b, gameVec3Ref_tag *c, bulletVectorOut_tag *out, unsigned int *face, long double point, long double dist)
INCLUDE_ASM(bulletTetrahedronClosestPoint); // long double bulletTetrahedronClosestPoint(gameVec3Ref_tag *p0, gameVec3Ref_tag *p1, gameVec3Ref_tag *p2, gameVec3Ref_tag *p3, bulletIndexVector_tag *weights, unsigned int *face, long double point, long double dist)
INCLUDE_ASM(bulletHullPlaneSupport); // float bulletHullPlaneSupport(bulletHullState_tag *hull, gameVec3Ref_tag *dir, bulletHullPlane_tag *plane)
INCLUDE_ASM(bulletHullSupportValue); // long double bulletHullSupportValue(gameBulletStepState_tag *state, gameVec3Ref_tag *dir)
INCLUDE_ASM(bulletIndexStackTraverse); // __int64 bulletIndexStackTraverse(gameBulletIndexStack_tag *stack)
INCLUDE_ASM(bulletNodePoolActivate); // __int64 bulletNodePoolActivate(gameBulletNodePool_tag *pool, gameBulletPoint_tag *p0, gameBulletPoint_tag *p1, gameBulletPoint_tag *p2, char keepNegative)
INCLUDE_ASM(bulletPairPoolCollide); // __int64 bulletPairPoolCollide(gameBulletPairPool_tag *pool, __int64 pairId, gameBulletPoint_tag *a, gameBulletNode_tag *node, unsigned int index, needleInputLayoutParams_tag *out)
