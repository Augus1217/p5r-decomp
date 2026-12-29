#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldMain.h"

/// Size 0xC.
typedef struct fldMainFadeTable_tag
{
    u8 unk0[8]; ///< 0x0
    s32 count; ///< 0x8
} fldMainFadeTable;
SIZE_ASSERT(fldMainFadeTable, 12);
OFFSET_ASSERT(fldMainFadeTable, unk0, 0);
OFFSET_ASSERT(fldMainFadeTable, count, 8);

/// Size 0x1C.
typedef struct fldMainFlagTable_tag
{
    u8 unk0[8]; ///< 0x0
    s32 count; ///< 0x8
    u8 unkc[8]; ///< 0xC
    s32 entryCount; ///< 0x14
    s16 unk18; ///< 0x18
    u8 pad_1a[2]; ///< 0x1A
} fldMainFlagTable;
SIZE_ASSERT(fldMainFlagTable, 28);
OFFSET_ASSERT(fldMainFlagTable, unk0, 0);
OFFSET_ASSERT(fldMainFlagTable, count, 8);
OFFSET_ASSERT(fldMainFlagTable, unkc, 12);
OFFSET_ASSERT(fldMainFlagTable, entryCount, 20);
OFFSET_ASSERT(fldMainFlagTable, unk18, 24);

/// Size 0x10.
typedef struct fldMainLookupTable_tag
{
    u8 unk0[8]; ///< 0x0
    s32 count; ///< 0x8
    u8 unkc[4]; ///< 0xC
    fldMainLookupEntry entries[]; ///< 0x10
} fldMainLookupTable;
SIZE_ASSERT(fldMainLookupTable, 16);
OFFSET_ASSERT(fldMainLookupTable, unk0, 0);
OFFSET_ASSERT(fldMainLookupTable, count, 8);
OFFSET_ASSERT(fldMainLookupTable, unkc, 12);
OFFSET_ASSERT(fldMainLookupTable, entries, 16);

#ifdef __cplusplus
extern "C" {
#endif
fldMainLookupTable *fldMainGetLookupTable(void);
void *fldMainGetEncountTable(void);
fldMainFlagTable *fldMainGetFlagTable(void);
fldMainFadeTable *fldMainGetFadeTable(void);
extern void *fldEncountData HIDDEN;
extern void *fldMainFlagData HIDDEN;
extern void *fldMainFadeData HIDDEN;
extern void *fldMainLookupData HIDDEN;
#ifdef __cplusplus
}
#endif
