#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8C.
typedef struct fclEndianRecord_tag
{
    s32 id; ///< 0x0
    s32 size; ///< 0x4
    u8 unk8[128]; ///< 0x8
    s16 count; ///< 0x88
    s16 index; ///< 0x8A
} fclEndianRecord;
SIZE_ASSERT(fclEndianRecord, 140);
OFFSET_ASSERT(fclEndianRecord, id, 0);
OFFSET_ASSERT(fclEndianRecord, size, 4);
OFFSET_ASSERT(fclEndianRecord, unk8, 8);
OFFSET_ASSERT(fclEndianRecord, count, 136);
OFFSET_ASSERT(fclEndianRecord, index, 138);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclRecordSwapEndianA(fclEndianRecord *a0);
s64 fclRecordSwapEndianB(fclEndianRecord *a0);
s64 fclRecordSwapEndianC(fclEndianRecord *a0);
s64 fclRecordSwapEndianD(fclEndianRecord *a0);
s64 fclRecordSwapEndianE(fclEndianRecord *a0);
s64 fclRecordSwapEndianF(fclEndianRecord *a0);
s64 fclRecordSwapEndianG(fclEndianRecord *a0);
s64 fclRecordSwapEndianH(fclEndianRecord *a0);
#ifdef __cplusplus
}
#endif
