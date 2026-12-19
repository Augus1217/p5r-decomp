#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/BroadphaseCollision/btCollisionAlgorithm.h"

/// Size 0x2980.
class btActivatingCollisionAlgorithm : public bulletCollisionAlgorithm
{
public:
    virtual ~btActivatingCollisionAlgorithm();
    btActivatingCollisionAlgorithm(btCollisionAlgorithmConstructionInfo const&a0, btCollisionObject *a1, btCollisionObject *a2);
};
SIZE_ASSERT(btActivatingCollisionAlgorithm, 10624);

/// Size 0x8.
struct btCollisionAlgorithmConstructionInfo
{
    btCollisionDispatcher *pDispatcher; ///< 0x0
};
SIZE_ASSERT(btCollisionAlgorithmConstructionInfo, 8);
OFFSET_ASSERT(btCollisionAlgorithmConstructionInfo, pDispatcher, 0);
