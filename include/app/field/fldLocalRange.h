#pragma once

#include "types.h"
#include "forward.h"

struct fldLocalRangeList_tag
{
    u8 unk0[8];
    s32 count;
};
SIZE_ASSERT(fldLocalRangeList_tag, 12);
OFFSET_ASSERT(fldLocalRangeList_tag, unk0, 0);
OFFSET_ASSERT(fldLocalRangeList_tag, count, 8);

struct fldLocalRangeTable_tag
{
    u8 unk0[8];
    s32 count;
};
SIZE_ASSERT(fldLocalRangeTable_tag, 12);
OFFSET_ASSERT(fldLocalRangeTable_tag, unk0, 0);
OFFSET_ASSERT(fldLocalRangeTable_tag, count, 8);

struct fldLocalRecordTable_tag
{
    u8 unk0[8];
    s32 count;
};
SIZE_ASSERT(fldLocalRecordTable_tag, 12);
OFFSET_ASSERT(fldLocalRecordTable_tag, unk0, 0);
OFFSET_ASSERT(fldLocalRecordTable_tag, count, 8);

#ifdef __cplusplus
extern "C" {
#endif
fldLocalRecordTable_tag *fldLocalGetRecordTable(void);
fldLocalRangeTable_tag *fldLocalGetRangeTable(void);
fldLocalRangeList_tag *fldLocalGetRangeList(s64 index);
#ifdef __cplusplus
}
#endif
