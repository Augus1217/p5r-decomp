#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1C.
typedef struct fldLocalCorpNpcEntry_tag
{
    s32 major; ///< 0x0
    s32 minor; ///< 0x4
    s32 sub; ///< 0x8
    s32 timeFlag; ///< 0xC
    s32 posX; ///< 0x10
    s32 posY; ///< 0x14
    s32 posZ; ///< 0x18
} fldLocalCorpNpcEntry;
SIZE_ASSERT(fldLocalCorpNpcEntry, 28);
OFFSET_ASSERT(fldLocalCorpNpcEntry, major, 0);
OFFSET_ASSERT(fldLocalCorpNpcEntry, minor, 4);
OFFSET_ASSERT(fldLocalCorpNpcEntry, sub, 8);
OFFSET_ASSERT(fldLocalCorpNpcEntry, timeFlag, 12);
OFFSET_ASSERT(fldLocalCorpNpcEntry, posX, 16);
OFFSET_ASSERT(fldLocalCorpNpcEntry, posY, 20);
OFFSET_ASSERT(fldLocalCorpNpcEntry, posZ, 24);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldLocalGetCorpNpcEntry(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
fldNpcCom_t *fldNpcCorpFindEntry(u32 a0, u16 a1, u16 a2, u16 a3, fldLocalCorpNpcEntry *a4);
s64 fldLocalFindCorpNpcEntry(s64 a1);
s64 fldLocalFindCorpNpcEntryEx(s64 a1, s64 a1_);
s64 fldNpcAllocCopy(s64 a1, s64 a1_);
#ifdef __cplusplus
}
#endif
