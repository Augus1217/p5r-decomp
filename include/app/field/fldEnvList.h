#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x14.
typedef struct fldEnvHeader_tag
{
    s16 version; ///< 0x0
    s16 kind; ///< 0x2
    s16 numEntries; ///< 0x4
    s16 numSlots; ///< 0x6
    s32 dataOffset; ///< 0x8
    s32 dataSize; ///< 0xC
    s32 nameOffset; ///< 0x10
} fldEnvHeader;
SIZE_ASSERT(fldEnvHeader, 20);
OFFSET_ASSERT(fldEnvHeader, version, 0);
OFFSET_ASSERT(fldEnvHeader, kind, 2);
OFFSET_ASSERT(fldEnvHeader, numEntries, 4);
OFFSET_ASSERT(fldEnvHeader, numSlots, 6);
OFFSET_ASSERT(fldEnvHeader, dataOffset, 8);
OFFSET_ASSERT(fldEnvHeader, dataSize, 12);
OFFSET_ASSERT(fldEnvHeader, nameOffset, 16);

/// Size 0x10.
typedef struct fldEventHeader_tag
{
    s16 version; ///< 0x0
    s16 count; ///< 0x2
    s32 size; ///< 0x4
    s32 offset; ///< 0x8
    s32 crc; ///< 0xC
} fldEventHeader;
SIZE_ASSERT(fldEventHeader, 16);
OFFSET_ASSERT(fldEventHeader, version, 0);
OFFSET_ASSERT(fldEventHeader, count, 2);
OFFSET_ASSERT(fldEventHeader, size, 4);
OFFSET_ASSERT(fldEventHeader, offset, 8);
OFFSET_ASSERT(fldEventHeader, crc, 12);

/// Size 0x10.
typedef struct fldRecord_tag
{
    s16 major; ///< 0x0
    s16 minor; ///< 0x2
    s16 count; ///< 0x4
    s16 index; ///< 0x6
    s32 offset; ///< 0x8
    s32 size; ///< 0xC
} fldRecord;
SIZE_ASSERT(fldRecord, 16);
OFFSET_ASSERT(fldRecord, major, 0);
OFFSET_ASSERT(fldRecord, minor, 2);
OFFSET_ASSERT(fldRecord, count, 4);
OFFSET_ASSERT(fldRecord, index, 6);
OFFSET_ASSERT(fldRecord, offset, 8);
OFFSET_ASSERT(fldRecord, size, 12);

#ifdef __cplusplus
extern "C" {
#endif
u16 *fldLocalSwapEnvHeader(fldEnvHeader *h);
s32 fldEnvParamCalcDivBase(s64 kindArg, s64 slotArg, s64 variantArg);
s64 fldLocalFindEnvCell(u16 *cell, u16 *pos, u16 *out);
u16 *fldLocalSwapEventHeader(fldEventHeader *h);
void fldEnvListGetSphereNumber(u16 *pMajor, u16 *pMinor, char weather, u8 a3, u8 season);
s32 fldLocalLookupFlagKey(const char *name);
u16 *fldLocalSwapRecord(fldRecord *r);
#ifdef __cplusplus
}
#endif
