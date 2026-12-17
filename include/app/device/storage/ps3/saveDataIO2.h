#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct saveDataSummary_tag
{
    u8 unk0[2]; ///< 0x0
    s16 totalDay; ///< 0x2
    s16 kindId; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s32 playTime; ///< 0x8
    u8 clearFlag; ///< 0xC
    u8 difficulty; ///< 0xD
    u8 hasFlag; ///< 0xE
    u8 unkf[1]; ///< 0xF
} saveDataSummary;
SIZE_ASSERT(saveDataSummary, 16);
OFFSET_ASSERT(saveDataSummary, unk0, 0);
OFFSET_ASSERT(saveDataSummary, totalDay, 2);
OFFSET_ASSERT(saveDataSummary, kindId, 4);
OFFSET_ASSERT(saveDataSummary, unk6, 6);
OFFSET_ASSERT(saveDataSummary, playTime, 8);
OFFSET_ASSERT(saveDataSummary, clearFlag, 12);
OFFSET_ASSERT(saveDataSummary, difficulty, 13);
OFFSET_ASSERT(saveDataSummary, hasFlag, 14);
OFFSET_ASSERT(saveDataSummary, unkf, 15);

#ifdef __cplusplus
extern "C" {
#endif
s64 cnv_data_to_header(s64 a1, s64 a1_, saveDataSummary *a2);
s64 utlUtf8GetCharLength(s64 a1);
s64 utlUtf8CopyChar(s64 a1, s32 a1_, u8 *a3);
s64 saveDataBuildHeaderFromInfoShort(nxSavedataBlock *a0, s64 a1);
#ifdef __cplusplus
}
#endif
