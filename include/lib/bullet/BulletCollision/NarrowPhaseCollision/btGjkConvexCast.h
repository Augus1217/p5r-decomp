#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btConvexCast.h"

struct btGjkConvexCast
{
    s64 pConvexA;
    s64 pConvexB;
    s64 pSimplex;
    s64 pContext;
    btGjkConvexCast(btConvexShape const*a0, btConvexShape const*a1, btVoronoiSimplexSolver*a2);
    s64 calcTimeOfImpact(btTransform const&a0, btTransform const&a1, btTransform const&a2, btTransform const&a3, btConvexCast_CastResult&a4);
    ~btGjkConvexCast();
};
SIZE_ASSERT(btGjkConvexCast, 32);
OFFSET_ASSERT(btGjkConvexCast, pConvexA, 0);
OFFSET_ASSERT(btGjkConvexCast, pConvexB, 8);
OFFSET_ASSERT(btGjkConvexCast, pSimplex, 16);
OFFSET_ASSERT(btGjkConvexCast, pContext, 24);
