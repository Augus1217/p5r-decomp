#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct btlCutsceneCmdGrayscaleNode_tag
{
    u64 *pPrev; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pNext; ///< 0x10
} btlCutsceneCmdGrayscaleNode;
SIZE_ASSERT(btlCutsceneCmdGrayscaleNode, 24);
OFFSET_ASSERT(btlCutsceneCmdGrayscaleNode, pPrev, 0);
OFFSET_ASSERT(btlCutsceneCmdGrayscaleNode, unk8, 8);
OFFSET_ASSERT(btlCutsceneCmdGrayscaleNode, pNext, 16);

/// Size 0xC4.
typedef struct btlCutsceneCmdStandstill_tag
{
    u8 unk0[192]; ///< 0x0
    f32 timer; ///< 0xC0
} btlCutsceneCmdStandstill;
SIZE_ASSERT(btlCutsceneCmdStandstill, 196);
OFFSET_ASSERT(btlCutsceneCmdStandstill, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdStandstill, timer, 192);

/// Size 0x8.
class btlCutsceneCmdUnitGrayscale
{
public:
    virtual ~btlCutsceneCmdUnitGrayscale();
    virtual s64 AllocEntry(s64 a0, s64 a1, s64 a2);
    virtual void Remove();
};
SIZE_ASSERT(btlCutsceneCmdUnitGrayscale, 8);

/// Size 0x10.
typedef struct btlCutsceneUnitGrayscaleItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlCutsceneUnitGrayscaleItem;
SIZE_ASSERT(btlCutsceneUnitGrayscaleItem, 16);
OFFSET_ASSERT(btlCutsceneUnitGrayscaleItem, unk0, 0);
OFFSET_ASSERT(btlCutsceneUnitGrayscaleItem, pNext, 8);
