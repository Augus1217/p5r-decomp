#pragma once

#include "types.h"
#include "forward.h"

struct bulletAlgoConstructionInfo_tag
{
    u8 unk0[8];
    s64 pUserData;
};
SIZE_ASSERT(bulletAlgoConstructionInfo_tag, 16);
OFFSET_ASSERT(bulletAlgoConstructionInfo_tag, unk0, 0);
OFFSET_ASSERT(bulletAlgoConstructionInfo_tag, pUserData, 8);

struct bulletCompoundAlgo_tag
{
    s64 pChildAlgo;
    u8 unk8[12];
    s32 pairIndex;
    u8 unk18[8];
    s64 pSavedPair;
    u8 isOwned;
    u8 unk29[7];
    u8 isSwapped;
    u8 unk31[7];
    s64 pDispatcher;
    u8 isDirty;
    u8 unk41[3];
    s32 childType;
};
SIZE_ASSERT(bulletCompoundAlgo_tag, 72);
OFFSET_ASSERT(bulletCompoundAlgo_tag, pChildAlgo, 0);
OFFSET_ASSERT(bulletCompoundAlgo_tag, unk8, 8);
OFFSET_ASSERT(bulletCompoundAlgo_tag, pairIndex, 20);
OFFSET_ASSERT(bulletCompoundAlgo_tag, unk18, 24);
OFFSET_ASSERT(bulletCompoundAlgo_tag, pSavedPair, 32);
OFFSET_ASSERT(bulletCompoundAlgo_tag, isOwned, 40);
OFFSET_ASSERT(bulletCompoundAlgo_tag, unk29, 41);
OFFSET_ASSERT(bulletCompoundAlgo_tag, isSwapped, 48);
OFFSET_ASSERT(bulletCompoundAlgo_tag, unk31, 49);
OFFSET_ASSERT(bulletCompoundAlgo_tag, pDispatcher, 56);
OFFSET_ASSERT(bulletCompoundAlgo_tag, isDirty, 64);
OFFSET_ASSERT(bulletCompoundAlgo_tag, unk41, 65);
OFFSET_ASSERT(bulletCompoundAlgo_tag, childType, 68);

struct bulletCompoundPairSlot_tag
{
    u8 unk0[200];
    s64 pPairData;
};
SIZE_ASSERT(bulletCompoundPairSlot_tag, 208);
OFFSET_ASSERT(bulletCompoundPairSlot_tag, unk0, 0);
OFFSET_ASSERT(bulletCompoundPairSlot_tag, pPairData, 200);

struct bulletNeedleQuery_fields
{
    u8 m_unk8[8];
};
SIZE_ASSERT(bulletNeedleQuery_fields, 8);
OFFSET_ASSERT(bulletNeedleQuery_fields, m_unk8, 0);

struct bulletNeedleQuery
{
    bulletNeedleQuery_fields fields;
    virtual ~bulletNeedleQuery();
};
SIZE_ASSERT(bulletNeedleQuery, 16);
OFFSET_ASSERT(bulletNeedleQuery, fields, 8);

struct bulletNeedleQuery_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*CreateCollisionAlgorithm)(u64 *, s64, s64);
};
SIZE_ASSERT(bulletNeedleQuery_vtbl, 24);
OFFSET_ASSERT(bulletNeedleQuery_vtbl, dtor, 0);
OFFSET_ASSERT(bulletNeedleQuery_vtbl, dtor_del, 8);
OFFSET_ASSERT(bulletNeedleQuery_vtbl, CreateCollisionAlgorithm, 16);
