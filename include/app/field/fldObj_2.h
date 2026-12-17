#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct fldObjCondActionTable_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTable; ///< 0x8
} fldObjCondActionTable;
SIZE_ASSERT(fldObjCondActionTable, 16);
OFFSET_ASSERT(fldObjCondActionTable, unk0, 0);
OFFSET_ASSERT(fldObjCondActionTable, pTable, 8);

/// Size 0x10.
typedef struct fldObjCondHideTable_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTable; ///< 0x8
} fldObjCondHideTable;
SIZE_ASSERT(fldObjCondHideTable, 16);
OFFSET_ASSERT(fldObjCondHideTable, unk0, 0);
OFFSET_ASSERT(fldObjCondHideTable, pTable, 8);

/// Size 0x10.
typedef struct fldObjCondShowTable_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTable; ///< 0x8
} fldObjCondShowTable;
SIZE_ASSERT(fldObjCondShowTable, 16);
OFFSET_ASSERT(fldObjCondShowTable, unk0, 0);
OFFSET_ASSERT(fldObjCondShowTable, pTable, 8);

/// Size 0x10.
typedef struct fldObjCondTable_tag
{
    s16 num; ///< 0x0
    u8 unk2[6]; ///< 0x2
    s64 pTable; ///< 0x8
} fldObjCondTable;
SIZE_ASSERT(fldObjCondTable, 16);
OFFSET_ASSERT(fldObjCondTable, num, 0);
OFFSET_ASSERT(fldObjCondTable, unk2, 2);
OFFSET_ASSERT(fldObjCondTable, pTable, 8);

#ifdef __cplusplus
extern "C" {
#endif
u64 fldObjCondGetCount(fldObjCondTable *pTable);
s64 fldObjCondGetResUid(fldObjCondTable *a0, u16 a1);
s64 fldObjCondGetHideFlag(fldObjCondHideTable *a0, u16 a1);
s64 fldObjCondGetShowFlag(fldObjCondShowTable *a0, u16 a1);
s64 fldObjCondGetAction(fldObjCondActionTable *a0, u16 a1);
#ifdef __cplusplus
}
#endif
