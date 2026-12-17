#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1C0.
typedef struct padConfigItemWork_tag
{
    u8 unk0[148]; ///< 0x0
    s32 itemValue; ///< 0x94
    s32 itemState; ///< 0x98
    u8 unk9c[260]; ///< 0x9C
    s64 pItemDef; ///< 0x1A0
    u8 unk1a8[16]; ///< 0x1A8
    s64 pNextItem; ///< 0x1B8
} padConfigItemWork;
SIZE_ASSERT(padConfigItemWork, 448);
OFFSET_ASSERT(padConfigItemWork, unk0, 0);
OFFSET_ASSERT(padConfigItemWork, itemValue, 148);
OFFSET_ASSERT(padConfigItemWork, itemState, 152);
OFFSET_ASSERT(padConfigItemWork, unk9c, 156);
OFFSET_ASSERT(padConfigItemWork, pItemDef, 416);
OFFSET_ASSERT(padConfigItemWork, unk1a8, 424);
OFFSET_ASSERT(padConfigItemWork, pNextItem, 440);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldTaskCheckInactive(void);
s64 padStubReturnFalse(void);
s64 padStubReturnTrue(void);
s64 padConfigItemUpdateValue(u32 *a0, padConfigItemWork *a1);
s64 padStubReturnZero(void);
s64 padConfigDrawScene(s64 a1, s64 a1_, f64 a3);
#ifdef __cplusplus
}
#endif
