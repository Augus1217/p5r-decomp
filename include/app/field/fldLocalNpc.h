#pragma once

#include "types.h"
#include "forward.h"

struct fldLocalCorpNpcEntry_tag
{
    s32 major;
    s32 minor;
    s32 sub;
    s32 timeFlag;
    s32 posX;
    s32 posY;
    s32 posZ;
};
SIZE_ASSERT(fldLocalCorpNpcEntry_tag, 28);
OFFSET_ASSERT(fldLocalCorpNpcEntry_tag, major, 0);
OFFSET_ASSERT(fldLocalCorpNpcEntry_tag, minor, 4);
OFFSET_ASSERT(fldLocalCorpNpcEntry_tag, sub, 8);
OFFSET_ASSERT(fldLocalCorpNpcEntry_tag, timeFlag, 12);
OFFSET_ASSERT(fldLocalCorpNpcEntry_tag, posX, 16);
OFFSET_ASSERT(fldLocalCorpNpcEntry_tag, posY, 20);
OFFSET_ASSERT(fldLocalCorpNpcEntry_tag, posZ, 24);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldLocalGetCorpNpcEntry(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
fldNpcCom_tag *fldNpcCorpFindEntry(u32 a0, u16 a1, u16 a2, u16 a3, fldLocalCorpNpcEntry_tag *a4);
s64 fldLocalFindCorpNpcEntry(s64 a1);
s64 fldLocalFindCorpNpcEntryEx(s64 a1, s64 a1_);
s64 fldNpcAllocCopy(s64 a1, s64 a1_);
#ifdef __cplusplus
}
#endif
