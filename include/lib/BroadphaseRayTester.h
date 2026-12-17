#pragma once

#include "types.h"
#include "forward.h"

class BroadphaseRayTester
{
public:
    // layout unknown: no IDB struct
    ~BroadphaseRayTester();
    s64 Process(btDbvtNode const*a0);
};

/// Size 0x10.
class bulletJointSolver
{
public:
    s64 m_pObject; ///< 0x8

    virtual ~bulletJointSolver();
    virtual void Process();
    virtual s64 processPair(s64 a0);
    virtual s64 processLeaf();
    virtual s64 Descent();
    virtual s64 AllLeaves();
};
SIZE_ASSERT(bulletJointSolver, 16);
OFFSET_ASSERT(bulletJointSolver, m_pObject, 8);

/// Size 0x30.
typedef struct gameNodeHandle_tag
{
    u8 unk0[40]; ///< 0x0
    s64 nodeId; ///< 0x28
} gameNodeHandle;
SIZE_ASSERT(gameNodeHandle, 48);
OFFSET_ASSERT(gameNodeHandle, unk0, 0);
OFFSET_ASSERT(gameNodeHandle, nodeId, 40);
