#pragma once

#include "types.h"
#include "forward.h"
#include "app/bullet/bltConvexConcaveCollisionAlgorithm_types.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btConvexConvexAlgorithm.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btGjkEpaPenetrationDepthSolver.h"

extern "C" {
void bulletSweepObjects(bulletBasisRows *a0, bulletOriginVec *a1, bulletSweepState *a2, bulletObjectList *a3, f32 *a4, bulletRaycastCallback *a5);
s64 bulletPairIndexInsert(bulletPairIndexTable *table, u32 *key, u64 *value);
void bulletRelativeAxisAngle(bulletTriangleVerts *a, bulletTriangleVerts *b, s64 axis, f32 *angle);
extern void(*bltTriangleRaycastVtbl[4])(void) HIDDEN;
extern void(*bltTriangleRaycastCallbackVtbl[4])(void) HIDDEN;
extern void(*bltClosestRayVtbl[4])(void) HIDDEN;
extern bool bltAabbOverflowWarned HIDDEN;
}
