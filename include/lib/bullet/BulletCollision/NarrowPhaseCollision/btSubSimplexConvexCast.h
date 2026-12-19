#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btConvexCast.h"

/// Size 0x20.
class btSubsimplexConvexCast
{
public:
    s64 pConvexA; ///< 0x0
    s64 pConvexB; ///< 0x8
    s64 pSimplex; ///< 0x10
    s64 pContext; ///< 0x18

    btSubsimplexConvexCast(btConvexShape const*a0, btConvexShape const*a1, btVoronoiSimplexSolver *a2);
    s32 calcTimeOfImpact(btTransform const&a0, btTransform const&a1, btTransform const&a2, btTransform const&a3, btConvexCast::CastResult &a4);
    ~btSubsimplexConvexCast();
};
SIZE_ASSERT(btSubsimplexConvexCast, 32);
OFFSET_ASSERT(btSubsimplexConvexCast, pConvexA, 0);
OFFSET_ASSERT(btSubsimplexConvexCast, pConvexB, 8);
OFFSET_ASSERT(btSubsimplexConvexCast, pSimplex, 16);
OFFSET_ASSERT(btSubsimplexConvexCast, pContext, 24);
