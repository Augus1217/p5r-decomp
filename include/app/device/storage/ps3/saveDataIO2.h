#pragma once

#include "types.h"
#include "forward.h"

struct saveDataSummary_tag
{
    u8 unk0[2];
    s16 totalDay;
    s16 kindId;
    u8 unk6[2];
    s32 playTime;
    u8 clearFlag;
    u8 difficulty;
    u8 hasFlag;
    u8 unkf[1];
};
SIZE_ASSERT(saveDataSummary_tag, 16);
OFFSET_ASSERT(saveDataSummary_tag, unk0, 0);
OFFSET_ASSERT(saveDataSummary_tag, totalDay, 2);
OFFSET_ASSERT(saveDataSummary_tag, kindId, 4);
OFFSET_ASSERT(saveDataSummary_tag, unk6, 6);
OFFSET_ASSERT(saveDataSummary_tag, playTime, 8);
OFFSET_ASSERT(saveDataSummary_tag, clearFlag, 12);
OFFSET_ASSERT(saveDataSummary_tag, difficulty, 13);
OFFSET_ASSERT(saveDataSummary_tag, hasFlag, 14);
OFFSET_ASSERT(saveDataSummary_tag, unkf, 15);

#ifdef __cplusplus
extern "C" {
#endif
s64 cnv_data_to_header(s64 a1, s64 a1_, saveDataSummary_tag *a2);
s64 utlUtf8GetCharLength(s64 a1);
s64 utlUtf8CopyChar(s64 a1, s32 a1_, u8 *a3);
s64 saveDataBuildHeaderFromInfoShort(nxSavedataBlock_tag *a0, s64 a1);
#ifdef __cplusplus
}
#endif
