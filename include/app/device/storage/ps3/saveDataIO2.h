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
s64 cnv_data_to_header(s64 a1, s64 a2, saveDataSummary *a3);
s32 utlUtf8GetCharLength(s64 a1);
s32 utlUtf8CopyChar(s64 a1, s32 a2, u8 *a3);
s32 saveDataBuildHeaderFromInfoShort(nxSavedataBlock *a0, s64 a1);
extern saveDataIO2TextEntry saveDataIO2WeekdayJa HIDDEN;
extern saveDataIO2TextEntry saveDataIO2WeekdayFr HIDDEN;
extern char saveDataIO2HeaderFr[100] HIDDEN;
extern saveDataIO2TextEntry saveDataIO2WeekdayIt HIDDEN;
extern char saveDataIO2HeaderIt[100] HIDDEN;
extern saveDataIO2TextEntry saveDataIO2WeekdayDe HIDDEN;
extern char saveDataIO2HeaderEs[100] HIDDEN;
extern saveDataIO2TextEntry saveDataIO2WeekdayEs HIDDEN;
extern saveDataIO2TextEntry saveDataIO2WeekdayEn HIDDEN;
extern saveDataIO2OptionRow saveDataIO2DifficultyTable HIDDEN;
extern saveDataIO2SlotRow saveDataIO2SlotTable HIDDEN;
extern saveDataIO2TextEntry saveDataIO2NumberJa HIDDEN;
extern saveDataIO2OptionRow saveDataIO2ModeTable HIDDEN;
extern saveDataIO2TextEntry saveDataIO2NumberKo HIDDEN;
extern saveDataIO2OptionRow saveDataIO2LayoutTable HIDDEN;
extern saveDataIO2SlotRow saveDataIO2ScreenTable HIDDEN;
#ifdef __cplusplus
}
#endif
