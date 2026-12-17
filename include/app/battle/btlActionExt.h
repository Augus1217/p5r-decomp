#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct btlCutsceneCmdAreaHandle_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlCutsceneCmdAreaHandle;
SIZE_ASSERT(btlCutsceneCmdAreaHandle, 16);
OFFSET_ASSERT(btlCutsceneCmdAreaHandle, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdAreaHandle, pNext, 8);

/// Size 0x20.
typedef struct btlCutsceneCmdAreaPair_tag
{
    btlCutsceneCmdAreaHandle *pHandle; ///< 0x0
    s64 pPathMove; ///< 0x8
    btlCutscenePathMoveAreaNode *pArea; ///< 0x10
    s64 pTarget; ///< 0x18
} btlCutsceneCmdAreaPair;
SIZE_ASSERT(btlCutsceneCmdAreaPair, 32);
OFFSET_ASSERT(btlCutsceneCmdAreaPair, pHandle, 0);
OFFSET_ASSERT(btlCutsceneCmdAreaPair, pPathMove, 8);
OFFSET_ASSERT(btlCutsceneCmdAreaPair, pArea, 16);
OFFSET_ASSERT(btlCutsceneCmdAreaPair, pTarget, 24);

/// Size 0x18.
class btlCutscenePathMoveAreaNode_tag
{
public:
    s64 pNode; ///< 0x8
    s64 unk10; ///< 0x10

    virtual ~btlCutscenePathMoveAreaNode_tag();
};
SIZE_ASSERT(btlCutscenePathMoveAreaNode, 24);
OFFSET_ASSERT(btlCutscenePathMoveAreaNode, pNode, 8);
OFFSET_ASSERT(btlCutscenePathMoveAreaNode, unk10, 16);
