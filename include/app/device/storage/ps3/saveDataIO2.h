#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x70.
typedef struct saveDataIO2OptionRow_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    s64 unk50; ///< 0x50
    s64 unk58; ///< 0x58
    s64 unk60; ///< 0x60
    s64 unk68; ///< 0x68
} saveDataIO2OptionRow;
SIZE_ASSERT(saveDataIO2OptionRow, 112);
OFFSET_ASSERT(saveDataIO2OptionRow, unk0, 0);
OFFSET_ASSERT(saveDataIO2OptionRow, unk8, 8);
OFFSET_ASSERT(saveDataIO2OptionRow, unk10, 16);
OFFSET_ASSERT(saveDataIO2OptionRow, unk18, 24);
OFFSET_ASSERT(saveDataIO2OptionRow, unk20, 32);
OFFSET_ASSERT(saveDataIO2OptionRow, unk28, 40);
OFFSET_ASSERT(saveDataIO2OptionRow, unk30, 48);
OFFSET_ASSERT(saveDataIO2OptionRow, unk38, 56);
OFFSET_ASSERT(saveDataIO2OptionRow, unk40, 64);
OFFSET_ASSERT(saveDataIO2OptionRow, unk48, 72);
OFFSET_ASSERT(saveDataIO2OptionRow, unk50, 80);
OFFSET_ASSERT(saveDataIO2OptionRow, unk58, 88);
OFFSET_ASSERT(saveDataIO2OptionRow, unk60, 96);
OFFSET_ASSERT(saveDataIO2OptionRow, unk68, 104);

/// Size 0x50.
typedef struct saveDataIO2SlotRow_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
} saveDataIO2SlotRow;
SIZE_ASSERT(saveDataIO2SlotRow, 80);
OFFSET_ASSERT(saveDataIO2SlotRow, unk0, 0);
OFFSET_ASSERT(saveDataIO2SlotRow, unk8, 8);
OFFSET_ASSERT(saveDataIO2SlotRow, unk10, 16);
OFFSET_ASSERT(saveDataIO2SlotRow, unk18, 24);
OFFSET_ASSERT(saveDataIO2SlotRow, unk20, 32);
OFFSET_ASSERT(saveDataIO2SlotRow, unk28, 40);
OFFSET_ASSERT(saveDataIO2SlotRow, unk30, 48);
OFFSET_ASSERT(saveDataIO2SlotRow, unk38, 56);
OFFSET_ASSERT(saveDataIO2SlotRow, unk40, 64);
OFFSET_ASSERT(saveDataIO2SlotRow, unk48, 72);

/// Size 0x38.
typedef struct saveDataIO2TextEntry_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
} saveDataIO2TextEntry;
SIZE_ASSERT(saveDataIO2TextEntry, 56);
OFFSET_ASSERT(saveDataIO2TextEntry, unk0, 0);
OFFSET_ASSERT(saveDataIO2TextEntry, unk8, 8);
OFFSET_ASSERT(saveDataIO2TextEntry, unk10, 16);
OFFSET_ASSERT(saveDataIO2TextEntry, unk18, 24);
OFFSET_ASSERT(saveDataIO2TextEntry, unk20, 32);
OFFSET_ASSERT(saveDataIO2TextEntry, unk28, 40);
OFFSET_ASSERT(saveDataIO2TextEntry, unk30, 48);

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
s32 utlUtf8GetCharLength(s64 firstByte);
s32 utlUtf8CopyChar(s64 dstAddr, s32 dstSize, u8 *pSrc);
s32 saveDataBuildHeaderFromInfoShort(nxSavedataBlock *pSavedataBlock, s64 infoAddr);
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
