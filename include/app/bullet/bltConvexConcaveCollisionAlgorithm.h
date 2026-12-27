#pragma once

#include "types.h"
#include "forward.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm_types.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btActivatingCollisionAlgorithm.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btConvexShape.h"
#include "lib/bullet/BulletCollision/CollisionShapes/btTriangleCallback.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btGjkEpaPenetrationDepthSolver.h"

extern "C" {
f32 bulletMotionStep(gameTimedMotion *a0, s64 a1, s64 a2, f32 a3);
}
