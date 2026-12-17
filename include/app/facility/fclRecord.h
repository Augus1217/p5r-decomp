#pragma once

#include "types.h"
#include "forward.h"

struct fclEndianRecord_tag
{
    s32 id;
    s32 size;
    u8 unk8[128];
    s16 count;
    s16 index;
};
SIZE_ASSERT(fclEndianRecord_tag, 140);
OFFSET_ASSERT(fclEndianRecord_tag, id, 0);
OFFSET_ASSERT(fclEndianRecord_tag, size, 4);
OFFSET_ASSERT(fclEndianRecord_tag, unk8, 8);
OFFSET_ASSERT(fclEndianRecord_tag, count, 136);
OFFSET_ASSERT(fclEndianRecord_tag, index, 138);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclRecordSwapEndianA(fclEndianRecord_tag *a0);
s64 fclRecordSwapEndianB(fclEndianRecord_tag *a0);
s64 fclRecordSwapEndianC(fclEndianRecord_tag *a0);
s64 fclRecordSwapEndianD(fclEndianRecord_tag *a0);
s64 fclRecordSwapEndianE(fclEndianRecord_tag *a0);
s64 fclRecordSwapEndianF(fclEndianRecord_tag *a0);
s64 fclRecordSwapEndianG(fclEndianRecord_tag *a0);
s64 fclRecordSwapEndianH(fclEndianRecord_tag *a0);
#ifdef __cplusplus
}
#endif
