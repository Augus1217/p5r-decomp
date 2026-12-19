#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xC.
typedef struct fldLocalRangeList_tag
{
    u8 unk0[8]; ///< 0x0
    s32 count; ///< 0x8
} fldLocalRangeList;
SIZE_ASSERT(fldLocalRangeList, 12);
OFFSET_ASSERT(fldLocalRangeList, unk0, 0);
OFFSET_ASSERT(fldLocalRangeList, count, 8);

/// Size 0xC.
typedef struct fldLocalRangeTable_tag
{
    u8 unk0[8]; ///< 0x0
    s32 count; ///< 0x8
} fldLocalRangeTable;
SIZE_ASSERT(fldLocalRangeTable, 12);
OFFSET_ASSERT(fldLocalRangeTable, unk0, 0);
OFFSET_ASSERT(fldLocalRangeTable, count, 8);

/// Size 0xC.
typedef struct fldLocalRecordTable_tag
{
    u8 unk0[8]; ///< 0x0
    s32 count; ///< 0x8
} fldLocalRecordTable;
SIZE_ASSERT(fldLocalRecordTable, 12);
OFFSET_ASSERT(fldLocalRecordTable, unk0, 0);
OFFSET_ASSERT(fldLocalRecordTable, count, 8);

#ifdef __cplusplus
extern "C" {
#endif
fldLocalRecordTable *fldLocalGetRecordTable(void);
fldLocalRangeTable *fldLocalGetRangeTable(void);
fldLocalRangeList *fldLocalGetRangeList(s64 index);
extern fldLocalRecordTable *fldLocalRecordData HIDDEN;
extern void *fldLocalRangeData HIDDEN;
extern void *fldLocalRangeIndex HIDDEN;
#ifdef __cplusplus
}
#endif
