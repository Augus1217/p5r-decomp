#pragma once

#include "types.h"
#include "forward.h"

struct padConfigItemWork_tag
{
    u8 unk0[148];
    s32 itemValue;
    s32 itemState;
    u8 unk9c[260];
    s64 pItemDef;
    u8 unk1a8[16];
    s64 pNextItem;
};
SIZE_ASSERT(padConfigItemWork_tag, 448);
OFFSET_ASSERT(padConfigItemWork_tag, unk0, 0);
OFFSET_ASSERT(padConfigItemWork_tag, itemValue, 148);
OFFSET_ASSERT(padConfigItemWork_tag, itemState, 152);
OFFSET_ASSERT(padConfigItemWork_tag, unk9c, 156);
OFFSET_ASSERT(padConfigItemWork_tag, pItemDef, 416);
OFFSET_ASSERT(padConfigItemWork_tag, unk1a8, 424);
OFFSET_ASSERT(padConfigItemWork_tag, pNextItem, 440);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldTaskCheckInactive(void);
s64 padStubReturnFalse(void);
s64 padStubReturnTrue(void);
s64 padConfigItemUpdateValue(u32 *a0, padConfigItemWork_tag *a1);
s64 padStubReturnZero(void);
s64 padConfigDrawScene(s64 a1, s64 a1_, f64 a3);
#ifdef __cplusplus
}
#endif
