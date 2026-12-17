#pragma once

#include "types.h"
#include "forward.h"

struct fldMainFadeTable_tag
{
    u8 unk0[8];
    s32 count;
};
SIZE_ASSERT(fldMainFadeTable_tag, 12);
OFFSET_ASSERT(fldMainFadeTable_tag, unk0, 0);
OFFSET_ASSERT(fldMainFadeTable_tag, count, 8);

struct fldMainFlagTable_tag
{
    u8 unk0[8];
    s32 count;
    u8 unkc[8];
    s32 entryCount;
    s16 unk18;
    u8 pad_1a[2];
};
SIZE_ASSERT(fldMainFlagTable_tag, 28);
OFFSET_ASSERT(fldMainFlagTable_tag, unk0, 0);
OFFSET_ASSERT(fldMainFlagTable_tag, count, 8);
OFFSET_ASSERT(fldMainFlagTable_tag, unkc, 12);
OFFSET_ASSERT(fldMainFlagTable_tag, entryCount, 20);
OFFSET_ASSERT(fldMainFlagTable_tag, unk18, 24);

struct fldMainLookupTable_tag
{
    u8 unk0[8];
    s32 count;
};
SIZE_ASSERT(fldMainLookupTable_tag, 12);
OFFSET_ASSERT(fldMainLookupTable_tag, unk0, 0);
OFFSET_ASSERT(fldMainLookupTable_tag, count, 8);

#ifdef __cplusplus
extern "C" {
#endif
fldMainLookupTable_tag *fldMainGetLookupTable(void);
s64 fldMainGetEncountTable(void);
fldMainFlagTable_tag *fldMainGetFlagTable(void);
fldMainFadeTable_tag *fldMainGetFadeTable(void);
#ifdef __cplusplus
}
#endif
