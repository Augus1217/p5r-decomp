#pragma once

#include "types.h"
#include "forward.h"
#include "app/facility/combine/fclCmbRootSprite.h"

/// Size 0xA.
struct _fclCombineListHelpWork_t
{
    s16 flag; ///< 0x0
    s16 timer; ///< 0x2
    s16 charTimer; ///< 0x4
    s16 type; ///< 0x6
    s16 kepType; ///< 0x8
};
SIZE_ASSERT(_fclCombineListHelpWork_t, 10);
OFFSET_ASSERT(_fclCombineListHelpWork_t, flag, 0);
OFFSET_ASSERT(_fclCombineListHelpWork_t, timer, 2);
OFFSET_ASSERT(_fclCombineListHelpWork_t, charTimer, 4);
OFFSET_ASSERT(_fclCombineListHelpWork_t, type, 6);
OFFSET_ASSERT(_fclCombineListHelpWork_t, kepType, 8);

/// Size 0x1A.
struct _fclCombineLowSpreadDrawWork_t
{
    s16 flag; ///< 0x0
    s16 timer; ///< 0x2
    s16 selTimer; ///< 0x4
    s16 cursorTimer; ///< 0x6
    s16 cursorType; ///< 0x8
    s16 cursorKepType; ///< 0xA
    s16 titleTimer; ///< 0xC
    s16 titleType; ///< 0xE
    s16 titleKepType; ///< 0x10
    s16 resultTimer; ///< 0x12
    s16 resultType; ///< 0x14
    s16 resultKepType; ///< 0x16
    s16 spTimer; ///< 0x18
};
SIZE_ASSERT(_fclCombineLowSpreadDrawWork_t, 26);
OFFSET_ASSERT(_fclCombineLowSpreadDrawWork_t, flag, 0);
OFFSET_ASSERT(_fclCombineLowSpreadDrawWork_t, timer, 2);
OFFSET_ASSERT(_fclCombineLowSpreadDrawWork_t, selTimer, 4);
OFFSET_ASSERT(_fclCombineLowSpreadDrawWork_t, cursorTimer, 6);
OFFSET_ASSERT(_fclCombineLowSpreadDrawWork_t, cursorType, 8);
OFFSET_ASSERT(_fclCombineLowSpreadDrawWork_t, cursorKepType, 10);
OFFSET_ASSERT(_fclCombineLowSpreadDrawWork_t, titleTimer, 12);
OFFSET_ASSERT(_fclCombineLowSpreadDrawWork_t, titleType, 14);
OFFSET_ASSERT(_fclCombineLowSpreadDrawWork_t, titleKepType, 16);
OFFSET_ASSERT(_fclCombineLowSpreadDrawWork_t, resultTimer, 18);
OFFSET_ASSERT(_fclCombineLowSpreadDrawWork_t, resultType, 20);
OFFSET_ASSERT(_fclCombineLowSpreadDrawWork_t, resultKepType, 22);
OFFSET_ASSERT(_fclCombineLowSpreadDrawWork_t, spTimer, 24);

/// Size 0x3C0.
union _fclCombineLowSpreadSeqWork_t_128_u
{
    u8 b[960]; ///< 0x0
    s32 w[240]; ///< 0x0
};
SIZE_ASSERT(_fclCombineLowSpreadSeqWork_t_128_u, 960);
OFFSET_ASSERT(_fclCombineLowSpreadSeqWork_t_128_u, b, 0);
OFFSET_ASSERT(_fclCombineLowSpreadSeqWork_t_128_u, w, 0);

/// Size 0x528.
struct _fclCombineLowSpreadSeqWork_t
{
    s32 Type; ///< 0x0
    u8 unk4[4]; ///< 0x4
    u8 stock[288]; ///< 0x8
    _fclCombineLowSpreadSeqWork_t_128_u resultPsList; ///< 0x128
    s16 spreadFlagList[12]; ///< 0x4E8
    s16 psSelList[12]; ///< 0x500
    s16 psListNum; ///< 0x518
    s16 psSelListNum; ///< 0x51A
    s16 cursor; ///< 0x51C
    s16 forecast; ///< 0x51E
    s16 reserve; ///< 0x520
    u8 unk522[6]; ///< 0x522
};
SIZE_ASSERT(_fclCombineLowSpreadSeqWork_t, 1320);
OFFSET_ASSERT(_fclCombineLowSpreadSeqWork_t, Type, 0);
OFFSET_ASSERT(_fclCombineLowSpreadSeqWork_t, unk4, 4);
OFFSET_ASSERT(_fclCombineLowSpreadSeqWork_t, stock, 8);
OFFSET_ASSERT(_fclCombineLowSpreadSeqWork_t, resultPsList, 296);
OFFSET_ASSERT(_fclCombineLowSpreadSeqWork_t, spreadFlagList, 1256);
OFFSET_ASSERT(_fclCombineLowSpreadSeqWork_t, psSelList, 1280);
OFFSET_ASSERT(_fclCombineLowSpreadSeqWork_t, psListNum, 1304);
OFFSET_ASSERT(_fclCombineLowSpreadSeqWork_t, psSelListNum, 1306);
OFFSET_ASSERT(_fclCombineLowSpreadSeqWork_t, cursor, 1308);
OFFSET_ASSERT(_fclCombineLowSpreadSeqWork_t, forecast, 1310);
OFFSET_ASSERT(_fclCombineLowSpreadSeqWork_t, reserve, 1312);
OFFSET_ASSERT(_fclCombineLowSpreadSeqWork_t, unk522, 1314);

/// Size 0x558.
struct _fclCombineLowSpreadWork_t
{
    void *ParentTaskID; ///< 0x0
    fclCmbFileData_t *pFileData; ///< 0x8
    _fclCombineLowSpreadSeqWork_t seqWork; ///< 0x10
    _fclCombineLowSpreadDrawWork_t drawWork; ///< 0x538
    u8 unk552[6]; ///< 0x552
};
SIZE_ASSERT(_fclCombineLowSpreadWork_t, 1368);
OFFSET_ASSERT(_fclCombineLowSpreadWork_t, ParentTaskID, 0);
OFFSET_ASSERT(_fclCombineLowSpreadWork_t, pFileData, 8);
OFFSET_ASSERT(_fclCombineLowSpreadWork_t, seqWork, 16);
OFFSET_ASSERT(_fclCombineLowSpreadWork_t, drawWork, 1336);
OFFSET_ASSERT(_fclCombineLowSpreadWork_t, unk552, 1362);

/// Size 0x10.
typedef struct fclCmbCellAnimEntry_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} fclCmbCellAnimEntry;
SIZE_ASSERT(fclCmbCellAnimEntry, 16);
OFFSET_ASSERT(fclCmbCellAnimEntry, unk0, 0);
OFFSET_ASSERT(fclCmbCellAnimEntry, unk8, 8);

/// Size 0x2F8.
typedef struct fclCmbCellCounterWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10[376]; ///< 0x10
    s64 pDraw; ///< 0x188
    u8 unk190[352]; ///< 0x190
    s64 pFade; ///< 0x2F0
} fclCmbCellCounterWork;
SIZE_ASSERT(fclCmbCellCounterWork, 760);
OFFSET_ASSERT(fclCmbCellCounterWork, unk0, 0);
OFFSET_ASSERT(fclCmbCellCounterWork, unk8, 8);
OFFSET_ASSERT(fclCmbCellCounterWork, unk10, 16);
OFFSET_ASSERT(fclCmbCellCounterWork, pDraw, 392);
OFFSET_ASSERT(fclCmbCellCounterWork, unk190, 400);
OFFSET_ASSERT(fclCmbCellCounterWork, pFade, 752);

/// Size 0x24.
typedef struct fclCmbCellDigitLayout_tag
{
    u8 unk0[16]; ///< 0x0
    f32 offsetX; ///< 0x10
    f32 offsetY; ///< 0x14
    u8 unk18[8]; ///< 0x18
    f32 spacing; ///< 0x20
} fclCmbCellDigitLayout;
SIZE_ASSERT(fclCmbCellDigitLayout, 36);
OFFSET_ASSERT(fclCmbCellDigitLayout, unk0, 0);
OFFSET_ASSERT(fclCmbCellDigitLayout, offsetX, 16);
OFFSET_ASSERT(fclCmbCellDigitLayout, offsetY, 20);
OFFSET_ASSERT(fclCmbCellDigitLayout, unk18, 24);
OFFSET_ASSERT(fclCmbCellDigitLayout, spacing, 32);

/// Size 0x300.
typedef struct fclCmbCellDrawWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
    s64 pSkillTask; ///< 0x10
    u8 unk18[464]; ///< 0x18
    gfdTexture *pTexture; ///< 0x1E8
    u8 unk1f0[264]; ///< 0x1F0
    s64 pDrawColor; ///< 0x2F8
} fclCmbCellDrawWork;
SIZE_ASSERT(fclCmbCellDrawWork, 768);
OFFSET_ASSERT(fclCmbCellDrawWork, unk0, 0);
OFFSET_ASSERT(fclCmbCellDrawWork, unk8, 8);
OFFSET_ASSERT(fclCmbCellDrawWork, pSkillTask, 16);
OFFSET_ASSERT(fclCmbCellDrawWork, unk18, 24);
OFFSET_ASSERT(fclCmbCellDrawWork, pTexture, 488);
OFFSET_ASSERT(fclCmbCellDrawWork, unk1f0, 496);
OFFSET_ASSERT(fclCmbCellDrawWork, pDrawColor, 760);

/// Size 0x10.
typedef struct fclCmbCellLayoutEntry_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} fclCmbCellLayoutEntry;
SIZE_ASSERT(fclCmbCellLayoutEntry, 16);
OFFSET_ASSERT(fclCmbCellLayoutEntry, unk0, 0);
OFFSET_ASSERT(fclCmbCellLayoutEntry, unk8, 8);

/// Size 0x18.
typedef struct fclCmbCellListAllocSlot_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAllocFunc; ///< 0x10
} fclCmbCellListAllocSlot;
SIZE_ASSERT(fclCmbCellListAllocSlot, 24);
OFFSET_ASSERT(fclCmbCellListAllocSlot, unk0, 0);
OFFSET_ASSERT(fclCmbCellListAllocSlot, pAllocFunc, 16);

/// Size 0x8.
typedef struct fclCmbCellListAlloc_tag
{
    fclCmbCellListAllocSlot *pSlot; ///< 0x0
} fclCmbCellListAlloc;
SIZE_ASSERT(fclCmbCellListAlloc, 8);
OFFSET_ASSERT(fclCmbCellListAlloc, pSlot, 0);

/// Size 0x38.
typedef struct fclCmbCellListEntryWork_tag
{
    u8 unk0[8]; ///< 0x0
    fclCmbCellListAlloc *pAlloc; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pRefObj; ///< 0x18
    u8 unk20[8]; ///< 0x20
    fclCmbCellListSelect *pSelect; ///< 0x28
    fclCmbCellListRange *pRange; ///< 0x30
} fclCmbCellListEntryWork;
SIZE_ASSERT(fclCmbCellListEntryWork, 56);
OFFSET_ASSERT(fclCmbCellListEntryWork, unk0, 0);
OFFSET_ASSERT(fclCmbCellListEntryWork, pAlloc, 8);
OFFSET_ASSERT(fclCmbCellListEntryWork, unk10, 16);
OFFSET_ASSERT(fclCmbCellListEntryWork, pRefObj, 24);
OFFSET_ASSERT(fclCmbCellListEntryWork, unk20, 32);
OFFSET_ASSERT(fclCmbCellListEntryWork, pSelect, 40);
OFFSET_ASSERT(fclCmbCellListEntryWork, pRange, 48);

/// Size 0x11.
typedef struct fclCmbCellListRange_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fclCmbCellListRange;
SIZE_ASSERT(fclCmbCellListRange, 17);
OFFSET_ASSERT(fclCmbCellListRange, unk0, 0);
OFFSET_ASSERT(fclCmbCellListRange, unk10, 16);

/// Size 0x11.
typedef struct fclCmbCellListSelect_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fclCmbCellListSelect;
SIZE_ASSERT(fclCmbCellListSelect, 17);
OFFSET_ASSERT(fclCmbCellListSelect, unk0, 0);
OFFSET_ASSERT(fclCmbCellListSelect, unk10, 16);

/// Size 0x8.
typedef struct fclCmbCellListTaskItemLink_tag
{
    fclCmbCellListTaskItemNode *unk0; ///< 0x0
} fclCmbCellListTaskItemLink;
SIZE_ASSERT(fclCmbCellListTaskItemLink, 8);
OFFSET_ASSERT(fclCmbCellListTaskItemLink, unk0, 0);

/// Size 0x18.
typedef struct fclCmbCellListTaskItemNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} fclCmbCellListTaskItemNode;
SIZE_ASSERT(fclCmbCellListTaskItemNode, 24);
OFFSET_ASSERT(fclCmbCellListTaskItemNode, unk0, 0);
OFFSET_ASSERT(fclCmbCellListTaskItemNode, unk10, 16);

/// Size 0x58.
typedef struct fclCmbCellListTaskItem_tag
{
    u8 unk0[80]; ///< 0x0
    fclCmbCellListTaskItemLink *unk50; ///< 0x50
} fclCmbCellListTaskItem;
SIZE_ASSERT(fclCmbCellListTaskItem, 88);
OFFSET_ASSERT(fclCmbCellListTaskItem, unk0, 0);
OFFSET_ASSERT(fclCmbCellListTaskItem, unk50, 80);

/// Size 0x300.
typedef struct fclCmbCellListTaskWork_tag
{
    fclCmbCellListTaskItem *unk0; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10[744]; ///< 0x10
    s64 pListState; ///< 0x2F8
} fclCmbCellListTaskWork;
SIZE_ASSERT(fclCmbCellListTaskWork, 768);
OFFSET_ASSERT(fclCmbCellListTaskWork, unk0, 0);
OFFSET_ASSERT(fclCmbCellListTaskWork, unk8, 8);
OFFSET_ASSERT(fclCmbCellListTaskWork, unk10, 16);
OFFSET_ASSERT(fclCmbCellListTaskWork, pListState, 760);

/// Size 0x18.
typedef struct fclCmbCellMaxLevelDigits_tag
{
    s32 digitNum; ///< 0x0
    u8 unk4[4]; ///< 0x4
    void *pDrawPane; ///< 0x8
    fclCmbCellDigitLayout *pDigitLayout; ///< 0x10
} fclCmbCellMaxLevelDigits;
SIZE_ASSERT(fclCmbCellMaxLevelDigits, 24);
OFFSET_ASSERT(fclCmbCellMaxLevelDigits, digitNum, 0);
OFFSET_ASSERT(fclCmbCellMaxLevelDigits, unk4, 4);
OFFSET_ASSERT(fclCmbCellMaxLevelDigits, pDrawPane, 8);
OFFSET_ASSERT(fclCmbCellMaxLevelDigits, pDigitLayout, 16);

/// Size 0x24.
typedef struct fclCmbCellMaxLevelEntry_tag
{
    u8 unk0[32]; ///< 0x0
    s32 entryIdx; ///< 0x20
} fclCmbCellMaxLevelEntry;
SIZE_ASSERT(fclCmbCellMaxLevelEntry, 36);
OFFSET_ASSERT(fclCmbCellMaxLevelEntry, unk0, 0);
OFFSET_ASSERT(fclCmbCellMaxLevelEntry, entryIdx, 32);

/// Size 0x2F0.
typedef struct fclCmbCellMaxLevelWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10[352]; ///< 0x10
    fclCmbCellMaxLevelEntry *pEntry; ///< 0x170
    u8 unk178[368]; ///< 0x178
    fclCmbCellMaxLevelDigits *pDigits; ///< 0x2E8
} fclCmbCellMaxLevelWork;
SIZE_ASSERT(fclCmbCellMaxLevelWork, 752);
OFFSET_ASSERT(fclCmbCellMaxLevelWork, unk0, 0);
OFFSET_ASSERT(fclCmbCellMaxLevelWork, unk8, 8);
OFFSET_ASSERT(fclCmbCellMaxLevelWork, unk10, 16);
OFFSET_ASSERT(fclCmbCellMaxLevelWork, pEntry, 368);
OFFSET_ASSERT(fclCmbCellMaxLevelWork, unk178, 376);
OFFSET_ASSERT(fclCmbCellMaxLevelWork, pDigits, 744);

/// Size 0x80.
typedef struct fclCmbCellPosTable_tag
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
    s64 unk70; ///< 0x70
    s64 unk78; ///< 0x78
} fclCmbCellPosTable;
SIZE_ASSERT(fclCmbCellPosTable, 128);
OFFSET_ASSERT(fclCmbCellPosTable, unk0, 0);
OFFSET_ASSERT(fclCmbCellPosTable, unk8, 8);
OFFSET_ASSERT(fclCmbCellPosTable, unk10, 16);
OFFSET_ASSERT(fclCmbCellPosTable, unk18, 24);
OFFSET_ASSERT(fclCmbCellPosTable, unk20, 32);
OFFSET_ASSERT(fclCmbCellPosTable, unk28, 40);
OFFSET_ASSERT(fclCmbCellPosTable, unk30, 48);
OFFSET_ASSERT(fclCmbCellPosTable, unk38, 56);
OFFSET_ASSERT(fclCmbCellPosTable, unk40, 64);
OFFSET_ASSERT(fclCmbCellPosTable, unk48, 72);
OFFSET_ASSERT(fclCmbCellPosTable, unk50, 80);
OFFSET_ASSERT(fclCmbCellPosTable, unk58, 88);
OFFSET_ASSERT(fclCmbCellPosTable, unk60, 96);
OFFSET_ASSERT(fclCmbCellPosTable, unk68, 104);
OFFSET_ASSERT(fclCmbCellPosTable, unk70, 112);
OFFSET_ASSERT(fclCmbCellPosTable, unk78, 120);

/// Size 0x24.
typedef struct fclCmbCellSlotDrawList_tag
{
    u8 unk0[12]; ///< 0x0
    f32 alpha; ///< 0xC
    u8 unk10[16]; ///< 0x10
    s32 slotIdx; ///< 0x20
} fclCmbCellSlotDrawList;
SIZE_ASSERT(fclCmbCellSlotDrawList, 36);
OFFSET_ASSERT(fclCmbCellSlotDrawList, unk0, 0);
OFFSET_ASSERT(fclCmbCellSlotDrawList, alpha, 12);
OFFSET_ASSERT(fclCmbCellSlotDrawList, unk10, 16);
OFFSET_ASSERT(fclCmbCellSlotDrawList, slotIdx, 32);

/// Size 0x180.
typedef struct fclCmbCellSlotDrawWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTask; ///< 0x8
    u8 unk10[28]; ///< 0x10
    s32 slotNum; ///< 0x2C
    u8 unk30[320]; ///< 0x30
    fclCmbCellSlotDrawList *pDrawList; ///< 0x170
    fclCmbCellSlotEntryList *pEntryList; ///< 0x178
} fclCmbCellSlotDrawWork;
SIZE_ASSERT(fclCmbCellSlotDrawWork, 384);
OFFSET_ASSERT(fclCmbCellSlotDrawWork, unk0, 0);
OFFSET_ASSERT(fclCmbCellSlotDrawWork, pTask, 8);
OFFSET_ASSERT(fclCmbCellSlotDrawWork, unk10, 16);
OFFSET_ASSERT(fclCmbCellSlotDrawWork, slotNum, 44);
OFFSET_ASSERT(fclCmbCellSlotDrawWork, unk30, 48);
OFFSET_ASSERT(fclCmbCellSlotDrawWork, pDrawList, 368);
OFFSET_ASSERT(fclCmbCellSlotDrawWork, pEntryList, 376);

/// Size 0x18.
typedef struct fclCmbCellSlotEntryList_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pData; ///< 0x10
} fclCmbCellSlotEntryList;
SIZE_ASSERT(fclCmbCellSlotEntryList, 24);
OFFSET_ASSERT(fclCmbCellSlotEntryList, unk0, 0);
OFFSET_ASSERT(fclCmbCellSlotEntryList, pData, 16);

/// Size 0x8.
typedef struct fclCmbCellSlotEntry_tag
{
    s64 pWords; ///< 0x0
} fclCmbCellSlotEntry;
SIZE_ASSERT(fclCmbCellSlotEntry, 8);
OFFSET_ASSERT(fclCmbCellSlotEntry, pWords, 0);

/// Size 0x24.
typedef struct fclCmbCellStateEntry_tag
{
    u8 unk0[32]; ///< 0x0
    s32 entryIndex; ///< 0x20
} fclCmbCellStateEntry;
SIZE_ASSERT(fclCmbCellStateEntry, 36);
OFFSET_ASSERT(fclCmbCellStateEntry, unk0, 0);
OFFSET_ASSERT(fclCmbCellStateEntry, entryIndex, 32);

/// Size 0x18.
typedef struct fclCmbCellStateExtra_tag
{
    u8 unk0[4]; ///< 0x0
    s16 subState; ///< 0x4
    u8 unk6[14]; ///< 0x6
    s32 itemInfo; ///< 0x14
} fclCmbCellStateExtra;
SIZE_ASSERT(fclCmbCellStateExtra, 24);
OFFSET_ASSERT(fclCmbCellStateExtra, unk0, 0);
OFFSET_ASSERT(fclCmbCellStateExtra, subState, 4);
OFFSET_ASSERT(fclCmbCellStateExtra, unk6, 6);
OFFSET_ASSERT(fclCmbCellStateExtra, itemInfo, 20);

/// Size 0x300.
typedef struct fclCmbCellState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTask; ///< 0x8
    s64 pSkillTask; ///< 0x10
    u8 unk18[16]; ///< 0x18
    s32 cellFlags; ///< 0x28
    s32 phase; ///< 0x2C
    u8 unk30[24]; ///< 0x30
    fclCmbCellSlotEntry slotEntry; ///< 0x48
    u8 unk50[272]; ///< 0x50
    s16 entryNum; ///< 0x160
    u8 unk162[14]; ///< 0x162
    fclCmbCellStateEntry *pEntry; ///< 0x170
    u8 unk178[8]; ///< 0x178
    s32 personaId; ///< 0x180
    u8 unk184[204]; ///< 0x184
    s32 randomSkill; ///< 0x250
    u8 unk254[164]; ///< 0x254
    fclCmbCellStateExtra *pExtra; ///< 0x2F8
} fclCmbCellState;
SIZE_ASSERT(fclCmbCellState, 768);
OFFSET_ASSERT(fclCmbCellState, unk0, 0);
OFFSET_ASSERT(fclCmbCellState, pTask, 8);
OFFSET_ASSERT(fclCmbCellState, pSkillTask, 16);
OFFSET_ASSERT(fclCmbCellState, unk18, 24);
OFFSET_ASSERT(fclCmbCellState, cellFlags, 40);
OFFSET_ASSERT(fclCmbCellState, phase, 44);
OFFSET_ASSERT(fclCmbCellState, unk30, 48);
OFFSET_ASSERT(fclCmbCellState, slotEntry, 72);
OFFSET_ASSERT(fclCmbCellState, unk50, 80);
OFFSET_ASSERT(fclCmbCellState, entryNum, 352);
OFFSET_ASSERT(fclCmbCellState, unk162, 354);
OFFSET_ASSERT(fclCmbCellState, pEntry, 368);
OFFSET_ASSERT(fclCmbCellState, unk178, 376);
OFFSET_ASSERT(fclCmbCellState, personaId, 384);
OFFSET_ASSERT(fclCmbCellState, unk184, 388);
OFFSET_ASSERT(fclCmbCellState, randomSkill, 592);
OFFSET_ASSERT(fclCmbCellState, unk254, 596);
OFFSET_ASSERT(fclCmbCellState, pExtra, 760);

/// Size 0x90.
struct fclCmbFileData_t
{
    u8 Cache; ///< 0x0
    u8 msgID[2]; ///< 0x1
    u8 unk3[5]; ///< 0x3
    void *pMsgData[2]; ///< 0x8
    void *pSprM[5]; ///< 0x18
    void *pPlg[1]; ///< 0x40
    void *pFile[8]; ///< 0x48
    void *pHCFile; ///< 0x88
};
SIZE_ASSERT(fclCmbFileData_t, 144);
OFFSET_ASSERT(fclCmbFileData_t, Cache, 0);
OFFSET_ASSERT(fclCmbFileData_t, msgID, 1);
OFFSET_ASSERT(fclCmbFileData_t, unk3, 3);
OFFSET_ASSERT(fclCmbFileData_t, pMsgData, 8);
OFFSET_ASSERT(fclCmbFileData_t, pSprM, 24);
OFFSET_ASSERT(fclCmbFileData_t, pPlg, 64);
OFFSET_ASSERT(fclCmbFileData_t, pFile, 72);
OFFSET_ASSERT(fclCmbFileData_t, pHCFile, 136);

/// Size 0x630.
struct fclCmbCellWork_t
{
    void *hProc; ///< 0x0
    void *hParent; ///< 0x8
    void *hPersona; ///< 0x10
    void *hMenu; ///< 0x18
    void *hExec; ///< 0x20
    s32 flag; ///< 0x28
    s16 state; ///< 0x2C
    s16 kepState; ///< 0x2E
    s16 type; ///< 0x30
    s16 cmbType; ///< 0x32
    u8 unk34[4]; ///< 0x34
    _fclCombineLowSpreadWork_t lowSpreadWork; ///< 0x38
    _fclCombineListHelpWork_t listHelpWork; ///< 0x590
    u8 unk59a[2]; ///< 0x59A
    s32 SelectPersonaID; ///< 0x59C
    fclCmbFileData_t FileData; ///< 0x5A0
};
SIZE_ASSERT(fclCmbCellWork_t, 1584);
OFFSET_ASSERT(fclCmbCellWork_t, hProc, 0);
OFFSET_ASSERT(fclCmbCellWork_t, hParent, 8);
OFFSET_ASSERT(fclCmbCellWork_t, hPersona, 16);
OFFSET_ASSERT(fclCmbCellWork_t, hMenu, 24);
OFFSET_ASSERT(fclCmbCellWork_t, hExec, 32);
OFFSET_ASSERT(fclCmbCellWork_t, flag, 40);
OFFSET_ASSERT(fclCmbCellWork_t, state, 44);
OFFSET_ASSERT(fclCmbCellWork_t, kepState, 46);
OFFSET_ASSERT(fclCmbCellWork_t, type, 48);
OFFSET_ASSERT(fclCmbCellWork_t, cmbType, 50);
OFFSET_ASSERT(fclCmbCellWork_t, unk34, 52);
OFFSET_ASSERT(fclCmbCellWork_t, lowSpreadWork, 56);
OFFSET_ASSERT(fclCmbCellWork_t, listHelpWork, 1424);
OFFSET_ASSERT(fclCmbCellWork_t, unk59a, 1434);
OFFSET_ASSERT(fclCmbCellWork_t, SelectPersonaID, 1436);
OFFSET_ASSERT(fclCmbCellWork_t, FileData, 1440);

/// Size 0xD8048.
typedef struct fclCmbCellWork_tag
{
    u8 unk0[884800]; ///< 0x0
    s64 pCellLists; ///< 0xD8040
} fclCmbCellWork;
SIZE_ASSERT(fclCmbCellWork, 884808);
OFFSET_ASSERT(fclCmbCellWork, unk0, 0);
OFFSET_ASSERT(fclCmbCellWork, pCellLists, 884800);

/// Size 0x4F8.
typedef struct fclCmbCell_tag
{
    u8 unk0[40]; ///< 0x0
    u8 flags; ///< 0x28
    u8 unk2c[12]; ///< 0x29
    u8 pad_35[3]; ///< 0x35
    f32 timer; ///< 0x38
    u8 unk3c[428]; ///< 0x3C
    fclCmbCellNode node; ///< 0x1E8
    u8 unk200[752]; ///< 0x200
    s32 timerAcc; ///< 0x4F0
    u8 unk4f4[4]; ///< 0x4F4
} fclCmbCell;
SIZE_ASSERT(fclCmbCell, 1272);
OFFSET_ASSERT(fclCmbCell, unk0, 0);
OFFSET_ASSERT(fclCmbCell, flags, 40);
OFFSET_ASSERT(fclCmbCell, unk2c, 41);
OFFSET_ASSERT(fclCmbCell, timer, 56);
OFFSET_ASSERT(fclCmbCell, unk3c, 60);
OFFSET_ASSERT(fclCmbCell, node, 488);
OFFSET_ASSERT(fclCmbCell, unk200, 512);
OFFSET_ASSERT(fclCmbCell, timerAcc, 1264);
OFFSET_ASSERT(fclCmbCell, unk4f4, 1268);

/// Size 0x30.
typedef struct fclCmbListRefEntry_tag
{
    u8 unk0[40]; ///< 0x0
    s32 flags; ///< 0x28
    s32 refCount; ///< 0x2C
} fclCmbListRefEntry;
SIZE_ASSERT(fclCmbListRefEntry, 48);
OFFSET_ASSERT(fclCmbListRefEntry, unk0, 0);
OFFSET_ASSERT(fclCmbListRefEntry, flags, 40);
OFFSET_ASSERT(fclCmbListRefEntry, refCount, 44);

/// Size 0x50.
typedef struct fclCmbListRef_tag
{
    u8 unk0[72]; ///< 0x0
    fclCmbListRefEntry *pEntry; ///< 0x48
} fclCmbListRef;
SIZE_ASSERT(fclCmbListRef, 80);
OFFSET_ASSERT(fclCmbListRef, unk0, 0);
OFFSET_ASSERT(fclCmbListRef, pEntry, 72);

/// Size 0x18.
typedef struct fclCmbPersonaListAllocSlot_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAlloc; ///< 0x10
} fclCmbPersonaListAllocSlot;
SIZE_ASSERT(fclCmbPersonaListAllocSlot, 24);
OFFSET_ASSERT(fclCmbPersonaListAllocSlot, unk0, 0);
OFFSET_ASSERT(fclCmbPersonaListAllocSlot, pAlloc, 16);

/// Size 0x8.
typedef struct fclCmbPersonaListAlloc_tag
{
    fclCmbPersonaListAllocSlot *pSlot; ///< 0x0
} fclCmbPersonaListAlloc;
SIZE_ASSERT(fclCmbPersonaListAlloc, 8);
OFFSET_ASSERT(fclCmbPersonaListAlloc, pSlot, 0);

/// Size 0x28.
typedef struct fclCmbPersonaListOpts_tag
{
    u8 unk0[32]; ///< 0x0
    s32 mode; ///< 0x20
    s32 index; ///< 0x24
} fclCmbPersonaListOpts;
SIZE_ASSERT(fclCmbPersonaListOpts, 40);
OFFSET_ASSERT(fclCmbPersonaListOpts, unk0, 0);
OFFSET_ASSERT(fclCmbPersonaListOpts, mode, 32);
OFFSET_ASSERT(fclCmbPersonaListOpts, index, 36);

/// Size 0x178.
typedef struct fclCmbPersonaListParam_tag
{
    u8 unk0[352]; ///< 0x0
    s16 count; ///< 0x160
    u8 unk162[14]; ///< 0x162
    fclCmbPersonaListOpts *pOpts; ///< 0x170
} fclCmbPersonaListParam;
SIZE_ASSERT(fclCmbPersonaListParam, 376);
OFFSET_ASSERT(fclCmbPersonaListParam, unk0, 0);
OFFSET_ASSERT(fclCmbPersonaListParam, count, 352);
OFFSET_ASSERT(fclCmbPersonaListParam, unk162, 354);
OFFSET_ASSERT(fclCmbPersonaListParam, pOpts, 368);

/// Size 0x11.
typedef struct fclCmbPersonaListSelect_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fclCmbPersonaListSelect;
SIZE_ASSERT(fclCmbPersonaListSelect, 17);
OFFSET_ASSERT(fclCmbPersonaListSelect, unk0, 0);
OFFSET_ASSERT(fclCmbPersonaListSelect, unk10, 16);

/// Size 0x28.
typedef struct fclCmbPersonaListWork_tag
{
    utlRefCounted2 *pRef; ///< 0x0
    fclCmbPersonaListAlloc *pAlloc; ///< 0x8
    s64 pRefCounted; ///< 0x10
    utlRefCounted2 *pRefSub; ///< 0x18
    fclCmbPersonaListSelect *pSelect; ///< 0x20
} fclCmbPersonaListWork;
SIZE_ASSERT(fclCmbPersonaListWork, 40);
OFFSET_ASSERT(fclCmbPersonaListWork, pRef, 0);
OFFSET_ASSERT(fclCmbPersonaListWork, pAlloc, 8);
OFFSET_ASSERT(fclCmbPersonaListWork, pRefCounted, 16);
OFFSET_ASSERT(fclCmbPersonaListWork, pRefSub, 24);
OFFSET_ASSERT(fclCmbPersonaListWork, pSelect, 32);

/// Size 0x238.
typedef struct fclCmbTalkArg_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTask; ///< 0x8
    u8 unk10[16]; ///< 0x10
    s64 pTarget; ///< 0x20
    u8 unk28[4]; ///< 0x28
    s32 talkKind; ///< 0x2C
    u8 unk30[4]; ///< 0x30
    s32 tableNo; ///< 0x34
    u8 unk38[320]; ///< 0x38
    s64 pFuncTable; ///< 0x178
    s32 isStarted; ///< 0x180
    u8 unk184[60]; ///< 0x184
    s32 mode; ///< 0x1C0
    u8 unk1c4[108]; ///< 0x1C4
    s32 phase; ///< 0x230
    u8 pad_234[4]; ///< 0x234
} fclCmbTalkArg;
SIZE_ASSERT(fclCmbTalkArg, 568);
OFFSET_ASSERT(fclCmbTalkArg, unk0, 0);
OFFSET_ASSERT(fclCmbTalkArg, pTask, 8);
OFFSET_ASSERT(fclCmbTalkArg, unk10, 16);
OFFSET_ASSERT(fclCmbTalkArg, pTarget, 32);
OFFSET_ASSERT(fclCmbTalkArg, unk28, 40);
OFFSET_ASSERT(fclCmbTalkArg, talkKind, 44);
OFFSET_ASSERT(fclCmbTalkArg, unk30, 48);
OFFSET_ASSERT(fclCmbTalkArg, tableNo, 52);
OFFSET_ASSERT(fclCmbTalkArg, unk38, 56);
OFFSET_ASSERT(fclCmbTalkArg, pFuncTable, 376);
OFFSET_ASSERT(fclCmbTalkArg, isStarted, 384);
OFFSET_ASSERT(fclCmbTalkArg, unk184, 388);
OFFSET_ASSERT(fclCmbTalkArg, mode, 448);
OFFSET_ASSERT(fclCmbTalkArg, unk1c4, 452);
OFFSET_ASSERT(fclCmbTalkArg, phase, 560);

/// Size 0xC.
typedef union fclFadeWorkValue_tag
{
    u8 b[12]; ///< 0x0
    f32 f[3]; ///< 0x0
} fclFadeWorkValue;
SIZE_ASSERT(fclFadeWorkValue, 12);
OFFSET_ASSERT(fclFadeWorkValue, b, 0);
OFFSET_ASSERT(fclFadeWorkValue, f, 0);

/// Size 0x40.
typedef struct fclFadeWork_tag
{
    s64 pNodeList; ///< 0x0
    f32 offX; ///< 0x8
    f32 offY; ///< 0xC
    f32 offZ; ///< 0x10
    f32 phaseB; ///< 0x14
    f32 speed; ///< 0x18
    f32 phaseC; ///< 0x1C
    f32 alpha; ///< 0x20
    f32 phaseD; ///< 0x24
    f32 opacity; ///< 0x28
    fclFadeWorkValue delta; ///< 0x2C
    s32 active; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} fclFadeWork;
SIZE_ASSERT(fclFadeWork, 64);
OFFSET_ASSERT(fclFadeWork, pNodeList, 0);
OFFSET_ASSERT(fclFadeWork, offX, 8);
OFFSET_ASSERT(fclFadeWork, offY, 12);
OFFSET_ASSERT(fclFadeWork, offZ, 16);
OFFSET_ASSERT(fclFadeWork, phaseB, 20);
OFFSET_ASSERT(fclFadeWork, speed, 24);
OFFSET_ASSERT(fclFadeWork, phaseC, 28);
OFFSET_ASSERT(fclFadeWork, alpha, 32);
OFFSET_ASSERT(fclFadeWork, phaseD, 36);
OFFSET_ASSERT(fclFadeWork, opacity, 40);
OFFSET_ASSERT(fclFadeWork, delta, 44);
OFFSET_ASSERT(fclFadeWork, active, 56);
OFFSET_ASSERT(fclFadeWork, unk3c, 60);

#ifdef __cplusplus
extern "C" {
#endif
u32 *fclCmbCellListCreate(fclCmbCellListEntryWork *a0, s16 a1);
void fclCmbPersonaListCreate(fclCmbPersonaListWork *a0, fclCmbPersonaListParam *a1);
s32 fclCmbCellListCheckInput(utlListCtrlWork_s *a1, u32 *a2, u32 *a3, gfdTask **a4);
bool fclCmbListHasMany(fclCmbListRef *pCmbListRef);
s64 fclCmbCellStart(s64 a1);
s64 fclCmbCellMainUpdate(gfdTask *a1, long double a2) HIDDEN;
void fclCmbCellClearDrawFlag(fclCmbListRef *pCmbListRef);
s64 fclCmbCellErase(void);
void fclCmbCellDrawMain(s64 a0, fclCmbCellDrawWork *a1) HIDDEN;
void fclCmbCellMaxLevelDraw(s64 a0, fclCmbCellMaxLevelWork *a1) HIDDEN;
void fclCmbCellCounterDraw(s64 a0, fclCmbCellCounterWork *a1) HIDDEN;
s64 fclCmbCellDrawPersonaSlots(fclCmbCellSlotDrawWork *a0);
s64 fclCmbCellUpdateState(appResrcUnit *a0, u64 a1, u64 a2, fclCmbCell *a3);
void RequestMenu(fclCmbCellWork_t *pWork, s32 TableNo);
s32 fclCmbCellConfirmCombine(fclCmbCellState *a0, char a1);
utlListNodeWork_s *fclCmbCellStartListWipe(utlListNodeWork_s *a1, s32 a2);
s32 fclCmbCellCheckLists(fclCmbCellWork *a0);
s32 fclCmbCellListUpdate(fclCmbCellListTaskWork *a0);
utlListNodeWork_s *fclCmbCellStartPanelWipe(utlListWork_s ***a1, s32 a2);
void fclCmbCellFadeMoveStart(fclFadeWork *a0, char a1, f32 a2, f32 a3, f32 a4);
void fclCmbCellFadeAlphaStart(fclFadeWork *a0, char a1);
s32 fclCmbCellRandIndex(s64 a1);
f32 fclCmbCellDrawItemIcon(s16 a0, u32 a1, u32 a2, u32 a3, f32 a4, f32 a5, long double a6, f32 a7);
s64 Callback(s64 a0, fclCmbTalkArg *a1, s32 a2, s32 a3, s32 a4, u32 a5) HIDDEN;
void fclCmbCellConsumeItems(fclCmbCellState *pCmbCellState, u32 index);
void fclCmbCellInitPositions(s64 a0);
extern fclCmbCellAnimEntry fclCmbCellAnimData HIDDEN;
extern fclCmbCellLayoutEntry fclCmbCellLayoutData HIDDEN;
extern fclMsPanelAnimTarget fclCmbCellSlotData HIDDEN;
extern f32 fclCmbCellListWeights[8] HIDDEN;
extern f32 fclCmbPersonaListWeights[9] HIDDEN;
extern fclCmbCellPosTable fclCmbCellPosData HIDDEN;
extern u32 fclCmbCellAnimTable[12] HIDDEN;
extern const char *fclCmbCellNameStr;
extern f32 fclCmbCellFadeParams[8] HIDDEN;
extern void *fclCmbCellPersonaDataPtr HIDDEN;
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
namespace fclCmbCellView { s64 GetName(); }
#endif
