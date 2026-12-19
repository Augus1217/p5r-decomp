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
void fclRecordSwapEndianA(fclEndianRecord *pRecord);
void fclRecordSwapEndianB(fclEndianRecord *pRecord);
void fclRecordSwapEndianC(fclEndianRecord *pRecord);
void fclRecordSwapEndianD(fclEndianRecord *pRecord);
void fclRecordSwapEndianE(fclEndianRecord *pRecord);
void fclRecordSwapEndianF(fclEndianRecord *pRecord);
void fclRecordSwapEndianG(fclEndianRecord *pRecord);
void fclRecordSwapEndianH(fclEndianRecord *pRecord);
#ifdef __cplusplus
}
#endif
