#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct fldLookupResult_tag
{
    s16 pageId; ///< 0x0
    s16 pageKind; ///< 0x2
    s16 pageFlags; ///< 0x4
    s16 pageMode; ///< 0x6
    s16 pageLevel; ///< 0x8
    s16 pageTone; ///< 0xA
    s16 pageGroup; ///< 0xC
    s16 pageSub; ///< 0xE
} fldLookupResult;
SIZE_ASSERT(fldLookupResult, 16);
OFFSET_ASSERT(fldLookupResult, pageId, 0);
OFFSET_ASSERT(fldLookupResult, pageKind, 2);
OFFSET_ASSERT(fldLookupResult, pageFlags, 4);
OFFSET_ASSERT(fldLookupResult, pageMode, 6);
OFFSET_ASSERT(fldLookupResult, pageLevel, 8);
OFFSET_ASSERT(fldLookupResult, pageTone, 10);
OFFSET_ASSERT(fldLookupResult, pageGroup, 12);
OFFSET_ASSERT(fldLookupResult, pageSub, 14);

/// Size 0x8.
typedef struct fldMmtMapPosition_tag
{
    s32 count; ///< 0x0
    s32 flags; ///< 0x4
} fldMmtMapPosition;
SIZE_ASSERT(fldMmtMapPosition, 8);
OFFSET_ASSERT(fldMmtMapPosition, count, 0);
OFFSET_ASSERT(fldMmtMapPosition, flags, 4);

#ifdef __cplusplus
extern "C" {
#endif
void fldMdtGetFileName(char *pFileName, s32 major, s32 minor);
void *fldMdtClone(fldMmtMapPosition *pArg);
void *fldTableLoad(void *src);
s32 fldTableFind(s32 key0, s32 key1, s32 key2, s32 key3, fldLookupResult *out);
s32 fldTableFindValue(s32 key0, s32 key1, s32 key2, s32 key3, s32 *value);
#ifdef __cplusplus
}
#endif
