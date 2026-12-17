#pragma once

#include "types.h"
#include "forward.h"

struct cmmMiscCountText_tag
{
    u8 unk0[4];
    s32 itemId;
    u8 unk8[4];
    s32 total;
};
SIZE_ASSERT(cmmMiscCountText_tag, 16);
OFFSET_ASSERT(cmmMiscCountText_tag, unk0, 0);
OFFSET_ASSERT(cmmMiscCountText_tag, itemId, 4);
OFFSET_ASSERT(cmmMiscCountText_tag, unk8, 8);
OFFSET_ASSERT(cmmMiscCountText_tag, total, 12);

#ifdef __cplusplus
extern "C" {
#endif
cmmMiscCountText_tag *cmmMiscAddCount(s64 a1, s32 a1_);
u32 cmmMiscGetCount(s64 id);
void cmmMiscSetComplete(u32 a0);
u8 cmmMiscGetComplete(s64 id);
s64 cmmMiscCheckMember(s64 format);
s64 cmmIdCheckFlag(s64 a1);
s64 cmmFuncGetEnableState(s64 a1);
s64 cmmFuncIsEnable(s64 a1);
#ifdef __cplusplus
}
#endif
