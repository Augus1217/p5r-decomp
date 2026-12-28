#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btConvexCast.h"

/// Size 0x20.
class btGjkConvexCast
{
public:
    s64 pConvexA; ///< 0x0
    s64 pConvexB; ///< 0x8
    s64 pSimplex; ///< 0x10
    s64 pContext; ///< 0x18

    btGjkConvexCast(btConvexShape const*convexA, btConvexShape const*convexB, btVoronoiSimplexSolver *simplexSolver);
    s32 calcTimeOfImpact(btTransform const&a0, btTransform const&a1, btTransform const&a2, btTransform const&a3, btConvexCast::CastResult &a4);
    ~btGjkConvexCast();
};
SIZE_ASSERT(btGjkConvexCast, 32);
OFFSET_ASSERT(btGjkConvexCast, pConvexA, 0);
OFFSET_ASSERT(btGjkConvexCast, pConvexB, 8);
OFFSET_ASSERT(btGjkConvexCast, pSimplex, 16);
OFFSET_ASSERT(btGjkConvexCast, pContext, 24);
