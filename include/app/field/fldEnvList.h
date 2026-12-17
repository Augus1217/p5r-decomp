#pragma once

#include "types.h"
#include "forward.h"

struct fldEnvHeader_tag
{
    s16 version;
    s16 kind;
    s16 numEntries;
    s16 numSlots;
    s32 dataOffset;
    s32 dataSize;
    s32 nameOffset;
};
SIZE_ASSERT(fldEnvHeader_tag, 20);
OFFSET_ASSERT(fldEnvHeader_tag, version, 0);
OFFSET_ASSERT(fldEnvHeader_tag, kind, 2);
OFFSET_ASSERT(fldEnvHeader_tag, numEntries, 4);
OFFSET_ASSERT(fldEnvHeader_tag, numSlots, 6);
OFFSET_ASSERT(fldEnvHeader_tag, dataOffset, 8);
OFFSET_ASSERT(fldEnvHeader_tag, dataSize, 12);
OFFSET_ASSERT(fldEnvHeader_tag, nameOffset, 16);

struct fldEventHeader_tag
{
    s16 version;
    s16 count;
    s32 size;
    s32 offset;
    s32 crc;
};
SIZE_ASSERT(fldEventHeader_tag, 16);
OFFSET_ASSERT(fldEventHeader_tag, version, 0);
OFFSET_ASSERT(fldEventHeader_tag, count, 2);
OFFSET_ASSERT(fldEventHeader_tag, size, 4);
OFFSET_ASSERT(fldEventHeader_tag, offset, 8);
OFFSET_ASSERT(fldEventHeader_tag, crc, 12);

struct fldRecord_tag
{
    s16 major;
    s16 minor;
    s16 count;
    s16 index;
    s32 offset;
    s32 size;
};
SIZE_ASSERT(fldRecord_tag, 16);
OFFSET_ASSERT(fldRecord_tag, major, 0);
OFFSET_ASSERT(fldRecord_tag, minor, 2);
OFFSET_ASSERT(fldRecord_tag, count, 4);
OFFSET_ASSERT(fldRecord_tag, index, 6);
OFFSET_ASSERT(fldRecord_tag, offset, 8);
OFFSET_ASSERT(fldRecord_tag, size, 12);

#ifdef __cplusplus
extern "C" {
#endif
u16 *fldLocalSwapEnvHeader(fldEnvHeader_tag *h);
s64 fldEnvParamCalcDivBase(s64 a1, s64 a1_, s64 a3);
s64 fldLocalFindEnvCell(u16 *cell, u16 *pos, u16 *out);
u16 *fldLocalSwapEventHeader(fldEventHeader_tag *h);
s64 fldLocalLookupFlagKey(const char *name);
u16 *fldLocalSwapRecord(fldRecord_tag *r);
#ifdef __cplusplus
}
#endif
