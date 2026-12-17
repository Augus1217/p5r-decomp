#pragma once

#include "types.h"
#include "forward.h"

struct fldLookupResult_tag
{
    u8 unk0[2];
    s16 pageKind;
    s16 pageFlags;
    s16 pageMode;
    s16 pageLevel;
    s16 pageTone;
    s16 pageGroup;
    s16 pageSub;
};
SIZE_ASSERT(fldLookupResult_tag, 16);
OFFSET_ASSERT(fldLookupResult_tag, unk0, 0);
OFFSET_ASSERT(fldLookupResult_tag, pageKind, 2);
OFFSET_ASSERT(fldLookupResult_tag, pageFlags, 4);
OFFSET_ASSERT(fldLookupResult_tag, pageMode, 6);
OFFSET_ASSERT(fldLookupResult_tag, pageLevel, 8);
OFFSET_ASSERT(fldLookupResult_tag, pageTone, 10);
OFFSET_ASSERT(fldLookupResult_tag, pageGroup, 12);
OFFSET_ASSERT(fldLookupResult_tag, pageSub, 14);

struct fldMmtMapPosition_tag
{
    u8 unk0[4];
    s32 flags;
};
SIZE_ASSERT(fldMmtMapPosition_tag, 8);
OFFSET_ASSERT(fldMmtMapPosition_tag, unk0, 0);
OFFSET_ASSERT(fldMmtMapPosition_tag, flags, 4);

#ifdef __cplusplus
extern "C" {
#endif
void fldMdtGetFileName(char *filename, s32 major, s32 minor);
void *fldMdtClone(fldMmtMapPosition_tag *pArg);
void *fldTableLoad(void *src);
s32 fldTableFind(s32 key0, s32 key1, s32 key2, s32 key3, fldLookupResult_tag *out);
s32 fldTableFindValue(s32 key0, s32 key1, s32 key2, s32 key3, s32 *value);
#ifdef __cplusplus
}
#endif
