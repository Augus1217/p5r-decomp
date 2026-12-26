#pragma once

#include "types.h"
#include "forward.h"
#include "lib/bullet/BulletCollision/BroadphaseCollision/btCollisionAlgorithm.h"

/// Size 0x10.
class btActivatingCollisionAlgorithm : public btCollisionAlgorithm
{
public:
    virtual ~btActivatingCollisionAlgorithm();
    btActivatingCollisionAlgorithm(btCollisionAlgorithmConstructionInfo const&info, btCollisionObject *pBody0, btCollisionObject *pBody1);
};
SIZE_ASSERT(btActivatingCollisionAlgorithm, 16);

/// Size 0x10.
struct btCollisionAlgorithmConstructionInfo
{
    btCollisionDispatcher *pDispatcher; ///< 0x0
    btPersistentManifold *pManifold; ///< 0x8
};
SIZE_ASSERT(btCollisionAlgorithmConstructionInfo, 16);
OFFSET_ASSERT(btCollisionAlgorithmConstructionInfo, pDispatcher, 0);
OFFSET_ASSERT(btCollisionAlgorithmConstructionInfo, pManifold, 8);
