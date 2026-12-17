#include "include_asm.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btGjkEpaPenetrationDepthSolver.h"

INCLUDE_ASM(_ZN30btGjkEpaPenetrationDepthSolver12calcPenDepthER22btVoronoiSimplexSolverPK13btConvexShapeS4_RK11btTransformS7_R9btVector3S9_S9_P12btIDebugDrawP12btStackAlloc); // __int64 btGjkEpaPenetrationDepthSolver::calcPenDepth(__int64, __int64, __int64, __int64, bulletOriginVec *, bulletOriginVec *, bulletPenDepthOut *, bulletPenNormalOut *, bulletPenPointOut *)
INCLUDE_ASM(_ZN30btGjkEpaPenetrationDepthSolverD1Ev); // void btGjkEpaPenetrationDepthSolver::~btGjkEpaPenetrationDepthSolver(btGjkEpaPenetrationDepthSolver *)
INCLUDE_ASM(_ZN30btGjkEpaPenetrationDepthSolverD0Ev); // void btGjkEpaPenetrationDepthSolver::~btGjkEpaPenetrationDepthSolver(btGjkEpaPenetrationDepthSolver *)
INCLUDE_ASM(bulletGjkEpaSupportSolve); // __int64 bulletGjkEpaSupportSolve(__int64 ctx, bulletBasisRows *shapeA, __int64 unused1, bulletBasisRows *shapeB, _QWORD *solver, __int64 out)
INCLUDE_ASM(bulletSimplexSolve); // __int64 bulletSimplexSolve(__int64 work, bulletStateSnapshot *snapshot, bulletSnapshotTail *tail)
INCLUDE_ASM(bulletGjkEpaPenDepthSolve); // __int64 bulletGjkEpaPenDepthSolve(__int64 ctx, bulletBasisRows *shapeA, __int64 unused1, bulletBasisRows *shapeB, gameVec3Ref *dir, __int64 out, char flag)
INCLUDE_ASM(bulletContextSlotSolve); // __int64 bulletContextSlotSolve(int *result, bulletContextSlot *slot, gameVec3Ref *dir)
INCLUDE_ASM(bulletTriangleClosestPoint); // long double bulletTriangleClosestPoint(gameVec3Ref *a, gameVec3Ref *b, gameVec3Ref *c, bulletVectorOut *out, unsigned int *face, long double point, long double dist)
INCLUDE_ASM(bulletTetrahedronClosestPoint); // long double bulletTetrahedronClosestPoint(gameVec3Ref *p0, gameVec3Ref *p1, gameVec3Ref *p2, gameVec3Ref *p3, bulletIndexVector *weights, unsigned int *face, long double point, long double dist)
INCLUDE_ASM(bulletHullPlaneSupport); // float bulletHullPlaneSupport(bulletHullState *hull, gameVec3Ref *dir, bulletHullPlane *plane)
INCLUDE_ASM(bulletHullSupportValue); // long double bulletHullSupportValue(gameBulletStepState *state, gameVec3Ref *dir)
INCLUDE_ASM(bulletIndexStackTraverse); // __int64 bulletIndexStackTraverse(gameBulletIndexStack *stack)
INCLUDE_ASM(bulletNodePoolActivate); // __int64 bulletNodePoolActivate(gameBulletNodePool *pool, gameBulletPoint *p0, gameBulletPoint *p1, gameBulletPoint *p2, char keepNegative)
INCLUDE_ASM(bulletPairPoolCollide); // __int64 bulletPairPoolCollide(gameBulletPairPool *pool, __int64 pairId, gameBulletPoint *a, gameBulletNode *node, unsigned int index, needleInputLayoutParams *out)
