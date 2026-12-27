#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct gfdNameEntry_tag
{
    u8 unk0[8]; ///< 0x0
    const char *pName; ///< 0x8
    u8 unk10[4]; ///< 0x10
    s32 hash; ///< 0x14
} gfdNameEntry;
SIZE_ASSERT(gfdNameEntry, 24);
OFFSET_ASSERT(gfdNameEntry, unk0, 0);
OFFSET_ASSERT(gfdNameEntry, pName, 8);
OFFSET_ASSERT(gfdNameEntry, unk10, 16);
OFFSET_ASSERT(gfdNameEntry, hash, 20);

/// Size 0x18.
typedef struct gfdName_tag
{
    s32 flags; ///< 0x0
    s32 nameFlags; ///< 0x4
    void *string; ///< 0x8
    s32 length; ///< 0x10
    s32 hash; ///< 0x14
} gfdName;
SIZE_ASSERT(gfdName, 24);
OFFSET_ASSERT(gfdName, flags, 0);
OFFSET_ASSERT(gfdName, nameFlags, 4);
OFFSET_ASSERT(gfdName, string, 8);
OFFSET_ASSERT(gfdName, length, 16);
OFFSET_ASSERT(gfdName, hash, 20);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdNameClear(gfdName *a0);
void gfdNameSet(gfdName *pName, char *pStr);
s64 gfdNameCopy(gfdName *pDst, gfdName *pSrc);
s32 textureListDestructor(gfdName *pData);
s32 gfdNameCompare(gfdName *p0, gfdName *p1);
s32 gfdNameCompareString(gfdName *pName, const char *pStr);
gfdName *gfdNameReplaceChar(gfdName *result, char a1, u8 to);
bool gfdNameEqual(gfdNameEntry *a0, gfdNameEntry *pLeft);
bool gfdNameEqualStringHash(gfdName *pName, char *pStr, u32 hash);
s64 gfdNameStreamRead(gfdStream *a0, gfdName *a1);
s32 gfdNameStreamWrite(gfdStream *pStream, gfdName *pName);
#ifdef __cplusplus
}
#endif
