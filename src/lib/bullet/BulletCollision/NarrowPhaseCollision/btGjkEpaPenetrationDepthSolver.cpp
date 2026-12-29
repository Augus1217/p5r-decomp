#include "include_asm.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btGjkEpaPenetrationDepthSolver.h"
#include "app/battle/btlAction_types.h"

INCLUDE_ASM(_ZN30btGjkEpaPenetrationDepthSolver12calcPenDepthER22btVoronoiSimplexSolverPK13btConvexShapeS4_RK11btTransformS7_R9btVector3S9_S9_P12btIDebugDrawP12btStackAlloc);
btGjkEpaPenetrationDepthSolver::~btGjkEpaPenetrationDepthSolver()
{
}

INCLUDE_ASM(_ZN30btGjkEpaPenetrationDepthSolverD0Ev);
INCLUDE_ASM(bulletGjkEpaSupportSolve);
INCLUDE_ASM(bulletSimplexSolve);
INCLUDE_ASM(bulletGjkEpaPenDepthSolve);
INCLUDE_ASM(bulletContextSlotSolve);
INCLUDE_ASM(bulletTriangleClosestPoint);
INCLUDE_ASM(bulletTetrahedronClosestPoint);
INCLUDE_ASM(bulletHullPlaneSupport);
INCLUDE_ASM(bulletHullSupportValue);
INCLUDE_ASM(bulletIndexStackTraverse);
INCLUDE_ASM(bulletNodePoolActivate);
INCLUDE_ASM(bulletPairPoolCollide);
