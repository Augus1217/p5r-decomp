#include "include_asm.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btVoronoiSimplexSolver.h"

INCLUDE_ASM(_ZN22btVoronoiSimplexSolver5resetEv); // __int64 btVoronoiSimplexSolver::reset(gameSimplexSolverState_tag *)
INCLUDE_ASM(bulletEntryStackPush); // int *bulletEntryStackPush(gameEntryStack_tag *stack, gameEntryFrom_tag *from, gameEntryTo_tag *to, gameEntryMid_tag *mid)
INCLUDE_ASM(_ZN22btVoronoiSimplexSolver28updateClosestVectorAndPointsEv); // bool btVoronoiSimplexSolver::updateClosestVectorAndPoints(unsigned int *a1)
INCLUDE_ASM(bulletTriangleClosestPoint_0); // __int64 bulletTriangleClosestPoint_0(__int64 unusedArg, gameVec3Ref_tag *point, float *triA, float *triB, float *triC, __int64 closest)
INCLUDE_ASM(bulletTetrahedronClosestPoint_0); // __int64 bulletTetrahedronClosestPoint_0(__int64 unusedArg, float *point, gameVec3Ref_tag *p0, gameVec3Ref_tag *p1, gameVec3Ref_tag *p2, gameVec3Ref_tag *p3, __int64 closest)
INCLUDE_ASM(bulletBodyStateSave); // bool bulletBodyStateSave(__int64 body, gameStateRecord_tag *record)
INCLUDE_ASM(bulletColorMatch); // __int64 bulletColorMatch(gameColorMatchState_tag *state, needleBlendColor_tag *color)
INCLUDE_ASM(bulletBodyStateStore); // __int64 bulletBodyStateStore(__int64 body, gameStateRecordOut_tag *record)
INCLUDE_ASM(bulletCopyPairs); // bool bulletCopyPairs(__int64 body, bulletCopyPairA_tag *pairA, bulletCopyPairB_tag *pairB)
INCLUDE_ASM(_ZN14bltSolverStateC1Ev); // __int64 bltSolverState::bltSolverState(bltDispatcherSlotTable_tag *)
