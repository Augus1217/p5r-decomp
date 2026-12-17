#pragma once

#include "types.h"
#include "forward.h"

struct fldObjCondActionTable_tag
{
    u8 unk0[8];
    s64 pTable;
};
SIZE_ASSERT(fldObjCondActionTable_tag, 16);
OFFSET_ASSERT(fldObjCondActionTable_tag, unk0, 0);
OFFSET_ASSERT(fldObjCondActionTable_tag, pTable, 8);

struct fldObjCondHideTable_tag
{
    u8 unk0[8];
    s64 pTable;
};
SIZE_ASSERT(fldObjCondHideTable_tag, 16);
OFFSET_ASSERT(fldObjCondHideTable_tag, unk0, 0);
OFFSET_ASSERT(fldObjCondHideTable_tag, pTable, 8);

struct fldObjCondShowTable_tag
{
    u8 unk0[8];
    s64 pTable;
};
SIZE_ASSERT(fldObjCondShowTable_tag, 16);
OFFSET_ASSERT(fldObjCondShowTable_tag, unk0, 0);
OFFSET_ASSERT(fldObjCondShowTable_tag, pTable, 8);

struct fldObjCondTable_tag
{
    u8 unk0[8];
    s64 pTable;
};
SIZE_ASSERT(fldObjCondTable_tag, 16);
OFFSET_ASSERT(fldObjCondTable_tag, unk0, 0);
OFFSET_ASSERT(fldObjCondTable_tag, pTable, 8);

#ifdef __cplusplus
extern "C" {
#endif
u64 fldObjCondGetCount(fldObjCondTable_tag *pTable);
s64 fldObjCondGetResUid(fldObjCondTable_tag *a0, u16 a1);
s64 fldObjCondGetHideFlag(fldObjCondHideTable_tag *a0, u16 a1);
s64 fldObjCondGetShowFlag(fldObjCondShowTable_tag *a0, u16 a1);
s64 fldObjCondGetAction(fldObjCondActionTable_tag *a0, u16 a1);
#ifdef __cplusplus
}
#endif
