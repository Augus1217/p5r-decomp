#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x268.
typedef struct btlActionAnimationData_tag
{
    u8 unk0[608]; ///< 0x0
    s64 pUpdate; ///< 0x260
} btlActionAnimationData;
SIZE_ASSERT(btlActionAnimationData, 616);
OFFSET_ASSERT(btlActionAnimationData, unk0, 0);
OFFSET_ASSERT(btlActionAnimationData, pUpdate, 608);

/// Size 0x200.
typedef struct btlActionAnimation_tag
{
    btlActionAnimationData *pData; ///< 0x0
    u8 unk8[24]; ///< 0x8
    s64 pUnit; ///< 0x20
    u8 unk28[464]; ///< 0x28
    u8 isActive; ///< 0x1F8
    u8 pad_1f9[7]; ///< 0x1F9
} btlActionAnimation;
SIZE_ASSERT(btlActionAnimation, 512);
OFFSET_ASSERT(btlActionAnimation, pData, 0);
OFFSET_ASSERT(btlActionAnimation, unk8, 8);
OFFSET_ASSERT(btlActionAnimation, pUnit, 32);
OFFSET_ASSERT(btlActionAnimation, unk28, 40);
OFFSET_ASSERT(btlActionAnimation, isActive, 504);
