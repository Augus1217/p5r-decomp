#include "include_asm.h"
#include "lib/btConvexConvexAlgorithm/CreateFunc.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btConvexConvexAlgorithm.h"

#ifdef NON_MATCHING
// 8/10 words differ
btConvexConvexAlgorithm::CreateFunc::CreateFunc(btVoronoiSimplexSolver *pSimplexSolver, btConvexPenetrationDepthSolver *pPdSolver)
{
    m_swapped = false;
    m_pdSolver = pPdSolver;
    m_numPerturbationIterations = 0;
    m_minimumPointsPerturbationThreshold = 3;
    m_simplexSolver = pSimplexSolver;
}
#else
INCLUDE_ASM(_ZN23btConvexConvexAlgorithm10CreateFuncC1EP22btVoronoiSimplexSolverP30btConvexPenetrationDepthSolver);
#endif

INCLUDE_ASM(_ZN23btConvexConvexAlgorithm10CreateFuncD1Ev);
INCLUDE_ASM(_ZN23btConvexConvexAlgorithm10CreateFuncD0Ev);
