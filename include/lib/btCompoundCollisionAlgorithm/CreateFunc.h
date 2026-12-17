#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct bulletAlgoConstructionInfo_tag
{
    u64 *pAllocator; ///< 0x0
    s64 pUserData; ///< 0x8
} bulletAlgoConstructionInfo;
SIZE_ASSERT(bulletAlgoConstructionInfo, 16);
OFFSET_ASSERT(bulletAlgoConstructionInfo, pAllocator, 0);
OFFSET_ASSERT(bulletAlgoConstructionInfo, pUserData, 8);

/// Size 0x48.
typedef struct bulletCompoundAlgo_tag
{
    s64 pChildAlgo; ///< 0x0
    u8 unk8[12]; ///< 0x8
    s32 pairIndex; ///< 0x14
    u8 unk18[8]; ///< 0x18
    s64 pSavedPair; ///< 0x20
    u8 isOwned; ///< 0x28
    u8 unk29[7]; ///< 0x29
    u8 isSwapped; ///< 0x30
    u8 unk31[7]; ///< 0x31
    s64 pDispatcher; ///< 0x38
    u8 isDirty; ///< 0x40
    u8 unk41[3]; ///< 0x41
    s32 childType; ///< 0x44
} bulletCompoundAlgo;
SIZE_ASSERT(bulletCompoundAlgo, 72);
OFFSET_ASSERT(bulletCompoundAlgo, pChildAlgo, 0);
OFFSET_ASSERT(bulletCompoundAlgo, unk8, 8);
OFFSET_ASSERT(bulletCompoundAlgo, pairIndex, 20);
OFFSET_ASSERT(bulletCompoundAlgo, unk18, 24);
OFFSET_ASSERT(bulletCompoundAlgo, pSavedPair, 32);
OFFSET_ASSERT(bulletCompoundAlgo, isOwned, 40);
OFFSET_ASSERT(bulletCompoundAlgo, unk29, 41);
OFFSET_ASSERT(bulletCompoundAlgo, isSwapped, 48);
OFFSET_ASSERT(bulletCompoundAlgo, unk31, 49);
OFFSET_ASSERT(bulletCompoundAlgo, pDispatcher, 56);
OFFSET_ASSERT(bulletCompoundAlgo, isDirty, 64);
OFFSET_ASSERT(bulletCompoundAlgo, unk41, 65);
OFFSET_ASSERT(bulletCompoundAlgo, childType, 68);

/// Size 0xD0.
typedef struct bulletCompoundPairSlot_tag
{
    u8 unk0[200]; ///< 0x0
    s64 pPairData; ///< 0xC8
} bulletCompoundPairSlot;
SIZE_ASSERT(bulletCompoundPairSlot, 208);
OFFSET_ASSERT(bulletCompoundPairSlot, unk0, 0);
OFFSET_ASSERT(bulletCompoundPairSlot, pPairData, 200);

/// Size 0x10.
class bulletNeedleQuery
{
public:
    u8 m_unk8[8]; ///< 0x8

    virtual ~bulletNeedleQuery();
    virtual s64 CreateCollisionAlgorithm(s64 a0, s64 a1);
};
SIZE_ASSERT(bulletNeedleQuery, 16);
OFFSET_ASSERT(bulletNeedleQuery, m_unk8, 8);
