#pragma once

#include "types.h"
#include "forward.h"

struct gfdNameEntry_tag
{
    u8 unk0[8];
    s64 pName;
    u8 unk10[4];
    s32 hash;
};
SIZE_ASSERT(gfdNameEntry_tag, 24);
OFFSET_ASSERT(gfdNameEntry_tag, unk0, 0);
OFFSET_ASSERT(gfdNameEntry_tag, pName, 8);
OFFSET_ASSERT(gfdNameEntry_tag, unk10, 16);
OFFSET_ASSERT(gfdNameEntry_tag, hash, 20);

struct gfdName_tag
{
    s32 flags;
    u8 unk4[4];
    void *string;
    s32 length;
    s32 hash;
};
SIZE_ASSERT(gfdName_tag, 24);
OFFSET_ASSERT(gfdName_tag, flags, 0);
OFFSET_ASSERT(gfdName_tag, unk4, 4);
OFFSET_ASSERT(gfdName_tag, string, 8);
OFFSET_ASSERT(gfdName_tag, length, 16);
OFFSET_ASSERT(gfdName_tag, hash, 20);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdNameClear(gfdName_tag *a0);
void gfdNameSet(gfdName_tag *pName, char *pStr);
s64 gfdNameCopy(gfdName_tag *a0, gfdName_tag *a1);
s32 textureListDestructor(gfdName_tag *pData);
s32 gfdNameCompare(gfdName_tag *p0, gfdName_tag *p1);
s32 gfdNameCompareString(gfdName_tag *p0, char *p1);
gfdName_tag *gfdNameReplaceChar(gfdName_tag *result, char a1, u8 a3);
bool gfdNameEqual(gfdNameEntry_tag *a0, gfdNameEntry_tag *a1);
char gfdNameEqualStringHash(gfdName_tag *p0, char *p1, u32 hash);
s64 gfdNameStreamRead(gfdStream_tag *a0, gfdName_tag *a1);
s64 gfdNameStreamWrite(gfdStream_tag *a0, gfdName_tag *a1);
#ifdef __cplusplus
}
#endif
