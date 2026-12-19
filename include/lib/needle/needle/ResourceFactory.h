#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x38.
typedef struct needleBufferCreateDesc_tag
{
    s64 dataSize; ///< 0x0
    s64 pData; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s32 bufferType; ///< 0x18
    u8 unk1c[20]; ///< 0x1C
    s32 unk30; ///< 0x30
    u8 unk34[4]; ///< 0x34
} needleBufferCreateDesc;
SIZE_ASSERT(needleBufferCreateDesc, 56);
OFFSET_ASSERT(needleBufferCreateDesc, dataSize, 0);
OFFSET_ASSERT(needleBufferCreateDesc, pData, 8);
OFFSET_ASSERT(needleBufferCreateDesc, unk10, 16);
OFFSET_ASSERT(needleBufferCreateDesc, bufferType, 24);
OFFSET_ASSERT(needleBufferCreateDesc, unk1c, 28);
OFFSET_ASSERT(needleBufferCreateDesc, unk30, 48);
OFFSET_ASSERT(needleBufferCreateDesc, unk34, 52);

/// Size 0x20.
typedef struct needleBufferLookupDesc_tag
{
    u64 pBuffer; ///< 0x0
    s64 pKey; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s32 type; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} needleBufferLookupDesc;
SIZE_ASSERT(needleBufferLookupDesc, 32);
OFFSET_ASSERT(needleBufferLookupDesc, pBuffer, 0);
OFFSET_ASSERT(needleBufferLookupDesc, pKey, 8);
OFFSET_ASSERT(needleBufferLookupDesc, unk10, 16);
OFFSET_ASSERT(needleBufferLookupDesc, type, 24);
OFFSET_ASSERT(needleBufferLookupDesc, unk1c, 28);
