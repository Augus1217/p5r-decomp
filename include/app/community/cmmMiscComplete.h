#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct cmmMiscCountText_tag
{
    s32 textHash; ///< 0x0
    s32 itemId; ///< 0x4
    u8 unk8[4]; ///< 0x8
    s32 total; ///< 0xC
} cmmMiscCountText;
SIZE_ASSERT(cmmMiscCountText, 16);
OFFSET_ASSERT(cmmMiscCountText, textHash, 0);
OFFSET_ASSERT(cmmMiscCountText, itemId, 4);
OFFSET_ASSERT(cmmMiscCountText, unk8, 8);
OFFSET_ASSERT(cmmMiscCountText, total, 12);

#ifdef __cplusplus
extern "C" {
#endif
cmmMiscCountText *cmmMiscAddCount(s64 a1, s32 a2);
u32 cmmMiscGetCount(s64 id);
void cmmMiscSetComplete(u32 a0);
bool cmmMiscGetComplete(s64 id);
s32 cmmMiscCheckMember(s64 format);
s32 cmmIdCheckFlag(s64 a1);
s32 cmmFuncGetEnableState(s32 id);
bool cmmFuncIsEnable(s32 id);
extern void *cmmMiscCounts HIDDEN;
#ifdef __cplusplus
}
#endif
