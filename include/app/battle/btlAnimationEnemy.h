#pragma once

#include "types.h"
#include "forward.h"

struct btlActionAnimationData_tag
{
    u8 unk0[608];
    s64 pUpdate;
};
SIZE_ASSERT(btlActionAnimationData_tag, 616);
OFFSET_ASSERT(btlActionAnimationData_tag, unk0, 0);
OFFSET_ASSERT(btlActionAnimationData_tag, pUpdate, 608);

struct btlActionAnimation_tag
{
    btlActionAnimationData_tag *pData;
    u8 unk8[24];
    s64 pUnit;
    u8 unk28[464];
    u8 isActive;
    u8 pad_1f9[7];
};
SIZE_ASSERT(btlActionAnimation_tag, 512);
OFFSET_ASSERT(btlActionAnimation_tag, pData, 0);
OFFSET_ASSERT(btlActionAnimation_tag, unk8, 8);
OFFSET_ASSERT(btlActionAnimation_tag, pUnit, 32);
OFFSET_ASSERT(btlActionAnimation_tag, unk28, 40);
OFFSET_ASSERT(btlActionAnimation_tag, isActive, 504);
