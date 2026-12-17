#pragma once

#include "types.h"
#include "forward.h"

struct needleBufferCreateDesc_tag
{
    u8 unk0[8];
    s64 pData;
    u8 unk10[32];
    s32 unk30;
    u8 unk34[4];
};
SIZE_ASSERT(needleBufferCreateDesc_tag, 56);
OFFSET_ASSERT(needleBufferCreateDesc_tag, unk0, 0);
OFFSET_ASSERT(needleBufferCreateDesc_tag, pData, 8);
OFFSET_ASSERT(needleBufferCreateDesc_tag, unk10, 16);
OFFSET_ASSERT(needleBufferCreateDesc_tag, unk30, 48);
OFFSET_ASSERT(needleBufferCreateDesc_tag, unk34, 52);

struct needleBufferLookupDesc_tag
{
    u8 unk0[8];
    s64 pKey;
    u8 unk10[8];
    s32 type;
    u8 unk1c[4];
};
SIZE_ASSERT(needleBufferLookupDesc_tag, 32);
OFFSET_ASSERT(needleBufferLookupDesc_tag, unk0, 0);
OFFSET_ASSERT(needleBufferLookupDesc_tag, pKey, 8);
OFFSET_ASSERT(needleBufferLookupDesc_tag, unk10, 16);
OFFSET_ASSERT(needleBufferLookupDesc_tag, type, 24);
OFFSET_ASSERT(needleBufferLookupDesc_tag, unk1c, 28);
