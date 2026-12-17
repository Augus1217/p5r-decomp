#pragma once

#include "types.h"
#include "forward.h"
#include "app/facility/fclCombine.h"

struct _fclCombineListHelpWork_t
{
    s16 flag;
    s16 timer;
    s16 charTimer;
    s16 type;
    s16 kepType;
};
SIZE_ASSERT(_fclCombineListHelpWork_t, 10);
OFFSET_ASSERT(_fclCombineListHelpWork_t, flag, 0);
OFFSET_ASSERT(_fclCombineListHelpWork_t, timer, 2);
OFFSET_ASSERT(_fclCombineListHelpWork_t, charTimer, 4);
OFFSET_ASSERT(_fclCombineListHelpWork_t, type, 6);
OFFSET_ASSERT(_fclCombineListHelpWork_t, kepType, 8);

struct _fclCombineLowSpreadDrawWork_t
{
    s16 flag;
    s16 timer;
    s16 selTimer;
    s16 cursorTimer;
    s16 cursorType;
    s16 cursorKepType;
    s16 titleTimer;
    s16 titleType;
    s16 titleKepType;
    s16 resultTimer;
    s16 resultType;
    s16 resultKepType;
    s16 spTimer;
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

union _fclCombineLowSpreadSeqWork_t_128_u
{
    u8 b[960];
    s32 w[240];
};
SIZE_ASSERT(_fclCombineLowSpreadSeqWork_t_128_u, 960);
OFFSET_ASSERT(_fclCombineLowSpreadSeqWork_t_128_u, b, 0);
OFFSET_ASSERT(_fclCombineLowSpreadSeqWork_t_128_u, w, 0);

struct _fclCombineLowSpreadSeqWork_t
{
    s32 Type;
    u8 unk4[4];
    u8 stock[288];
    _fclCombineLowSpreadSeqWork_t_128_u resultPsList;
    s16 spreadFlagList[12];
    s16 psSelList[12];
    s16 psListNum;
    s16 psSelListNum;
    s16 cursor;
    s16 forecast;
    s16 reserve;
    u8 unk522[6];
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

struct _fclCombineLowSpreadWork_t
{
    void *ParentTaskID;
    fclCmbFileData_t *pFileData;
    _fclCombineLowSpreadSeqWork_t seqWork;
    _fclCombineLowSpreadDrawWork_t drawWork;
    u8 unk552[6];
};
SIZE_ASSERT(_fclCombineLowSpreadWork_t, 1368);
OFFSET_ASSERT(_fclCombineLowSpreadWork_t, ParentTaskID, 0);
OFFSET_ASSERT(_fclCombineLowSpreadWork_t, pFileData, 8);
OFFSET_ASSERT(_fclCombineLowSpreadWork_t, seqWork, 16);
OFFSET_ASSERT(_fclCombineLowSpreadWork_t, drawWork, 1336);
OFFSET_ASSERT(_fclCombineLowSpreadWork_t, unk552, 1362);

struct fclCmbCellCounterWork_tag
{
    u8 unk0[8];
    s64 unk8;
    u8 unk10[376];
    s64 pDraw;
    u8 unk190[352];
    s64 pFade;
};
SIZE_ASSERT(fclCmbCellCounterWork_tag, 760);
OFFSET_ASSERT(fclCmbCellCounterWork_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCellCounterWork_tag, unk8, 8);
OFFSET_ASSERT(fclCmbCellCounterWork_tag, unk10, 16);
OFFSET_ASSERT(fclCmbCellCounterWork_tag, pDraw, 392);
OFFSET_ASSERT(fclCmbCellCounterWork_tag, unk190, 400);
OFFSET_ASSERT(fclCmbCellCounterWork_tag, pFade, 752);

struct fclCmbCellDigitLayout_tag
{
    u8 unk0[16];
    f32 offsetX;
    f32 offsetY;
    u8 unk18[8];
    f32 spacing;
};
SIZE_ASSERT(fclCmbCellDigitLayout_tag, 36);
OFFSET_ASSERT(fclCmbCellDigitLayout_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCellDigitLayout_tag, offsetX, 16);
OFFSET_ASSERT(fclCmbCellDigitLayout_tag, offsetY, 20);
OFFSET_ASSERT(fclCmbCellDigitLayout_tag, unk18, 24);
OFFSET_ASSERT(fclCmbCellDigitLayout_tag, spacing, 32);

struct fclCmbCellDrawWork_tag
{
    u8 unk0[8];
    s64 unk8;
    s64 pSkillTask;
    u8 unk18[736];
    s64 pDrawColor;
};
SIZE_ASSERT(fclCmbCellDrawWork_tag, 768);
OFFSET_ASSERT(fclCmbCellDrawWork_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCellDrawWork_tag, unk8, 8);
OFFSET_ASSERT(fclCmbCellDrawWork_tag, pSkillTask, 16);
OFFSET_ASSERT(fclCmbCellDrawWork_tag, unk18, 24);
OFFSET_ASSERT(fclCmbCellDrawWork_tag, pDrawColor, 760);

struct fclCmbCellListAllocSlot_tag
{
    u8 unk0[16];
    s64 pAllocFunc;
};
SIZE_ASSERT(fclCmbCellListAllocSlot_tag, 24);
OFFSET_ASSERT(fclCmbCellListAllocSlot_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCellListAllocSlot_tag, pAllocFunc, 16);

struct fclCmbCellListAlloc_tag
{
    fclCmbCellListAllocSlot_tag *pSlot;
};
SIZE_ASSERT(fclCmbCellListAlloc_tag, 8);
OFFSET_ASSERT(fclCmbCellListAlloc_tag, pSlot, 0);

struct fclCmbCellListEntryWork_tag
{
    u8 unk0[8];
    fclCmbCellListAlloc_tag *pAlloc;
    u8 unk10[8];
    s64 pRefObj;
    u8 unk20[8];
    fclCmbCellListSelect_tag *pSelect;
    fclCmbCellListRange_tag *pRange;
};
SIZE_ASSERT(fclCmbCellListEntryWork_tag, 56);
OFFSET_ASSERT(fclCmbCellListEntryWork_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCellListEntryWork_tag, pAlloc, 8);
OFFSET_ASSERT(fclCmbCellListEntryWork_tag, unk10, 16);
OFFSET_ASSERT(fclCmbCellListEntryWork_tag, pRefObj, 24);
OFFSET_ASSERT(fclCmbCellListEntryWork_tag, unk20, 32);
OFFSET_ASSERT(fclCmbCellListEntryWork_tag, pSelect, 40);
OFFSET_ASSERT(fclCmbCellListEntryWork_tag, pRange, 48);

struct fclCmbCellListRange_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fclCmbCellListRange_tag, 17);
OFFSET_ASSERT(fclCmbCellListRange_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCellListRange_tag, unk10, 16);

struct fclCmbCellListSelect_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fclCmbCellListSelect_tag, 17);
OFFSET_ASSERT(fclCmbCellListSelect_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCellListSelect_tag, unk10, 16);

struct fclCmbCellListTaskItemLink_tag
{
    fclCmbCellListTaskItemNode_tag *unk0;
};
SIZE_ASSERT(fclCmbCellListTaskItemLink_tag, 8);
OFFSET_ASSERT(fclCmbCellListTaskItemLink_tag, unk0, 0);

struct fclCmbCellListTaskItemNode_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(fclCmbCellListTaskItemNode_tag, 24);
OFFSET_ASSERT(fclCmbCellListTaskItemNode_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCellListTaskItemNode_tag, unk10, 16);

struct fclCmbCellListTaskItem_tag
{
    u8 unk0[80];
    fclCmbCellListTaskItemLink_tag *unk50;
};
SIZE_ASSERT(fclCmbCellListTaskItem_tag, 88);
OFFSET_ASSERT(fclCmbCellListTaskItem_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCellListTaskItem_tag, unk50, 80);

struct fclCmbCellListTaskWork_tag
{
    fclCmbCellListTaskItem_tag *unk0;
    s64 unk8;
    u8 unk10[744];
    s64 pListState;
};
SIZE_ASSERT(fclCmbCellListTaskWork_tag, 768);
OFFSET_ASSERT(fclCmbCellListTaskWork_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCellListTaskWork_tag, unk8, 8);
OFFSET_ASSERT(fclCmbCellListTaskWork_tag, unk10, 16);
OFFSET_ASSERT(fclCmbCellListTaskWork_tag, pListState, 760);

struct fclCmbCellMaxLevelDigits_tag
{
    u8 unk0[16];
    fclCmbCellDigitLayout_tag *pDigitLayout;
};
SIZE_ASSERT(fclCmbCellMaxLevelDigits_tag, 24);
OFFSET_ASSERT(fclCmbCellMaxLevelDigits_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCellMaxLevelDigits_tag, pDigitLayout, 16);

struct fclCmbCellMaxLevelEntry_tag
{
    u8 unk0[32];
    s32 entryIdx;
};
SIZE_ASSERT(fclCmbCellMaxLevelEntry_tag, 36);
OFFSET_ASSERT(fclCmbCellMaxLevelEntry_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCellMaxLevelEntry_tag, entryIdx, 32);

struct fclCmbCellMaxLevelWork_tag
{
    u8 unk0[8];
    s64 unk8;
    u8 unk10[352];
    fclCmbCellMaxLevelEntry_tag *pEntry;
    u8 unk178[368];
    fclCmbCellMaxLevelDigits_tag *pDigits;
};
SIZE_ASSERT(fclCmbCellMaxLevelWork_tag, 752);
OFFSET_ASSERT(fclCmbCellMaxLevelWork_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCellMaxLevelWork_tag, unk8, 8);
OFFSET_ASSERT(fclCmbCellMaxLevelWork_tag, unk10, 16);
OFFSET_ASSERT(fclCmbCellMaxLevelWork_tag, pEntry, 368);
OFFSET_ASSERT(fclCmbCellMaxLevelWork_tag, unk178, 376);
OFFSET_ASSERT(fclCmbCellMaxLevelWork_tag, pDigits, 744);

struct fclCmbCellSlotDrawList_tag
{
    u8 unk0[32];
    s32 slotIdx;
};
SIZE_ASSERT(fclCmbCellSlotDrawList_tag, 36);
OFFSET_ASSERT(fclCmbCellSlotDrawList_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCellSlotDrawList_tag, slotIdx, 32);

struct fclCmbCellSlotDrawWork_tag
{
    u8 unk0[8];
    s64 pTask;
    u8 unk10[352];
    fclCmbCellSlotDrawList_tag *pDrawList;
    fclCmbCellSlotEntryList_tag *pEntryList;
};
SIZE_ASSERT(fclCmbCellSlotDrawWork_tag, 384);
OFFSET_ASSERT(fclCmbCellSlotDrawWork_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCellSlotDrawWork_tag, pTask, 8);
OFFSET_ASSERT(fclCmbCellSlotDrawWork_tag, unk10, 16);
OFFSET_ASSERT(fclCmbCellSlotDrawWork_tag, pDrawList, 368);
OFFSET_ASSERT(fclCmbCellSlotDrawWork_tag, pEntryList, 376);

struct fclCmbCellSlotEntryList_tag
{
    u8 unk0[16];
    s64 pData;
};
SIZE_ASSERT(fclCmbCellSlotEntryList_tag, 24);
OFFSET_ASSERT(fclCmbCellSlotEntryList_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCellSlotEntryList_tag, pData, 16);

struct fclCmbCellStateEntry_tag
{
    u8 unk0[32];
    s32 entryIndex;
};
SIZE_ASSERT(fclCmbCellStateEntry_tag, 36);
OFFSET_ASSERT(fclCmbCellStateEntry_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCellStateEntry_tag, entryIndex, 32);

struct fclCmbCellStateExtra_tag
{
    u8 unk0[4];
    s16 subState;
    u8 unk6[14];
    s32 itemInfo;
};
SIZE_ASSERT(fclCmbCellStateExtra_tag, 24);
OFFSET_ASSERT(fclCmbCellStateExtra_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCellStateExtra_tag, subState, 4);
OFFSET_ASSERT(fclCmbCellStateExtra_tag, unk6, 6);
OFFSET_ASSERT(fclCmbCellStateExtra_tag, itemInfo, 20);

struct fclCmbCellState_tag
{
    u8 unk0[8];
    s64 pTask;
    s64 pSkillTask;
    u8 unk18[20];
    s32 phase;
    u8 unk30[304];
    s16 entryNum;
    u8 unk162[14];
    fclCmbCellStateEntry_tag *pEntry;
    u8 unk178[8];
    s32 personaId;
    u8 unk184[204];
    s32 randomSkill;
    u8 unk254[164];
    fclCmbCellStateExtra_tag *pExtra;
};
SIZE_ASSERT(fclCmbCellState_tag, 768);
OFFSET_ASSERT(fclCmbCellState_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCellState_tag, pTask, 8);
OFFSET_ASSERT(fclCmbCellState_tag, pSkillTask, 16);
OFFSET_ASSERT(fclCmbCellState_tag, unk18, 24);
OFFSET_ASSERT(fclCmbCellState_tag, phase, 44);
OFFSET_ASSERT(fclCmbCellState_tag, unk30, 48);
OFFSET_ASSERT(fclCmbCellState_tag, entryNum, 352);
OFFSET_ASSERT(fclCmbCellState_tag, unk162, 354);
OFFSET_ASSERT(fclCmbCellState_tag, pEntry, 368);
OFFSET_ASSERT(fclCmbCellState_tag, unk178, 376);
OFFSET_ASSERT(fclCmbCellState_tag, personaId, 384);
OFFSET_ASSERT(fclCmbCellState_tag, unk184, 388);
OFFSET_ASSERT(fclCmbCellState_tag, randomSkill, 592);
OFFSET_ASSERT(fclCmbCellState_tag, unk254, 596);
OFFSET_ASSERT(fclCmbCellState_tag, pExtra, 760);

struct fclCmbCellWork_t
{
    void *hProc;
    void *hParent;
    void *hPersona;
    void *hMenu;
    void *hExec;
    s32 flag;
    s16 state;
    s16 kepState;
    s16 type;
    s16 cmbType;
    u8 unk34[4];
    _fclCombineLowSpreadWork_t lowSpreadWork;
    _fclCombineListHelpWork_t listHelpWork;
    u8 unk59a[2];
    s32 SelectPersonaID;
    fclCmbFileData_t FileData;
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

struct fclCmbCellWork_tag
{
    u8 unk0[884800];
    s64 pCellLists;
};
SIZE_ASSERT(fclCmbCellWork_tag, 884808);
OFFSET_ASSERT(fclCmbCellWork_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCellWork_tag, pCellLists, 884800);

struct fclCmbCell_tag
{
    u8 unk0[40];
    u8 flags;
    u8 unk2c[12];
    u8 pad_35[3];
    f32 timer;
    u8 unk3c[1204];
    s32 timerAcc;
    u8 unk4f4[4];
};
SIZE_ASSERT(fclCmbCell_tag, 1272);
OFFSET_ASSERT(fclCmbCell_tag, unk0, 0);
OFFSET_ASSERT(fclCmbCell_tag, flags, 40);
OFFSET_ASSERT(fclCmbCell_tag, unk2c, 41);
OFFSET_ASSERT(fclCmbCell_tag, timer, 56);
OFFSET_ASSERT(fclCmbCell_tag, unk3c, 60);
OFFSET_ASSERT(fclCmbCell_tag, timerAcc, 1264);
OFFSET_ASSERT(fclCmbCell_tag, unk4f4, 1268);

struct fclCmbListRefEntry_tag
{
    u8 unk0[40];
    s32 flags;
    s32 refCount;
};
SIZE_ASSERT(fclCmbListRefEntry_tag, 48);
OFFSET_ASSERT(fclCmbListRefEntry_tag, unk0, 0);
OFFSET_ASSERT(fclCmbListRefEntry_tag, flags, 40);
OFFSET_ASSERT(fclCmbListRefEntry_tag, refCount, 44);

struct fclCmbListRef_tag
{
    u8 unk0[72];
    fclCmbListRefEntry_tag *pEntry;
};
SIZE_ASSERT(fclCmbListRef_tag, 80);
OFFSET_ASSERT(fclCmbListRef_tag, unk0, 0);
OFFSET_ASSERT(fclCmbListRef_tag, pEntry, 72);

struct fclCmbPersonaListAllocSlot_tag
{
    u8 unk0[16];
    s64 pAlloc;
};
SIZE_ASSERT(fclCmbPersonaListAllocSlot_tag, 24);
OFFSET_ASSERT(fclCmbPersonaListAllocSlot_tag, unk0, 0);
OFFSET_ASSERT(fclCmbPersonaListAllocSlot_tag, pAlloc, 16);

struct fclCmbPersonaListAlloc_tag
{
    fclCmbPersonaListAllocSlot_tag *pSlot;
};
SIZE_ASSERT(fclCmbPersonaListAlloc_tag, 8);
OFFSET_ASSERT(fclCmbPersonaListAlloc_tag, pSlot, 0);

struct fclCmbPersonaListOpts_tag
{
    u8 unk0[32];
    s32 mode;
    s32 index;
};
SIZE_ASSERT(fclCmbPersonaListOpts_tag, 40);
OFFSET_ASSERT(fclCmbPersonaListOpts_tag, unk0, 0);
OFFSET_ASSERT(fclCmbPersonaListOpts_tag, mode, 32);
OFFSET_ASSERT(fclCmbPersonaListOpts_tag, index, 36);

struct fclCmbPersonaListParam_tag
{
    u8 unk0[352];
    s16 count;
    u8 unk162[14];
    fclCmbPersonaListOpts_tag *pOpts;
};
SIZE_ASSERT(fclCmbPersonaListParam_tag, 376);
OFFSET_ASSERT(fclCmbPersonaListParam_tag, unk0, 0);
OFFSET_ASSERT(fclCmbPersonaListParam_tag, count, 352);
OFFSET_ASSERT(fclCmbPersonaListParam_tag, unk162, 354);
OFFSET_ASSERT(fclCmbPersonaListParam_tag, pOpts, 368);

struct fclCmbPersonaListSelect_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fclCmbPersonaListSelect_tag, 17);
OFFSET_ASSERT(fclCmbPersonaListSelect_tag, unk0, 0);
OFFSET_ASSERT(fclCmbPersonaListSelect_tag, unk10, 16);

struct fclCmbPersonaListWork_tag
{
    u8 unk0[8];
    fclCmbPersonaListAlloc_tag *pAlloc;
    s64 pRefCounted;
    u8 unk18[8];
    fclCmbPersonaListSelect_tag *pSelect;
};
SIZE_ASSERT(fclCmbPersonaListWork_tag, 40);
OFFSET_ASSERT(fclCmbPersonaListWork_tag, unk0, 0);
OFFSET_ASSERT(fclCmbPersonaListWork_tag, pAlloc, 8);
OFFSET_ASSERT(fclCmbPersonaListWork_tag, pRefCounted, 16);
OFFSET_ASSERT(fclCmbPersonaListWork_tag, unk18, 24);
OFFSET_ASSERT(fclCmbPersonaListWork_tag, pSelect, 32);

struct fclCmbTalkArg_tag
{
    u8 unk0[8];
    s64 pTask;
    u8 unk10[16];
    s64 pTarget;
    u8 unk28[12];
    s32 tableNo;
    u8 unk38[320];
    s64 pFuncTable;
    s32 isStarted;
    u8 unk184[60];
    s32 mode;
    u8 unk1c4[108];
    s32 phase;
    u8 pad_234[4];
};
SIZE_ASSERT(fclCmbTalkArg_tag, 568);
OFFSET_ASSERT(fclCmbTalkArg_tag, unk0, 0);
OFFSET_ASSERT(fclCmbTalkArg_tag, pTask, 8);
OFFSET_ASSERT(fclCmbTalkArg_tag, unk10, 16);
OFFSET_ASSERT(fclCmbTalkArg_tag, pTarget, 32);
OFFSET_ASSERT(fclCmbTalkArg_tag, unk28, 40);
OFFSET_ASSERT(fclCmbTalkArg_tag, tableNo, 52);
OFFSET_ASSERT(fclCmbTalkArg_tag, unk38, 56);
OFFSET_ASSERT(fclCmbTalkArg_tag, pFuncTable, 376);
OFFSET_ASSERT(fclCmbTalkArg_tag, isStarted, 384);
OFFSET_ASSERT(fclCmbTalkArg_tag, unk184, 388);
OFFSET_ASSERT(fclCmbTalkArg_tag, mode, 448);
OFFSET_ASSERT(fclCmbTalkArg_tag, unk1c4, 452);
OFFSET_ASSERT(fclCmbTalkArg_tag, phase, 560);

union fclFadeWorkValue_tag
{
    u8 b[12];
    f32 f[3];
};
SIZE_ASSERT(fclFadeWorkValue_tag, 12);
OFFSET_ASSERT(fclFadeWorkValue_tag, b, 0);
OFFSET_ASSERT(fclFadeWorkValue_tag, f, 0);

struct fclFadeWork_tag
{
    s64 pNodeList;
    f32 offX;
    f32 offY;
    f32 offZ;
    u8 unk14[4];
    f32 speed;
    u8 unk1c[4];
    f32 alpha;
    u8 unk24[4];
    f32 opacity;
    fclFadeWorkValue_tag delta;
    s32 active;
    u8 unk3c[4];
};
SIZE_ASSERT(fclFadeWork_tag, 64);
OFFSET_ASSERT(fclFadeWork_tag, pNodeList, 0);
OFFSET_ASSERT(fclFadeWork_tag, offX, 8);
OFFSET_ASSERT(fclFadeWork_tag, offY, 12);
OFFSET_ASSERT(fclFadeWork_tag, offZ, 16);
OFFSET_ASSERT(fclFadeWork_tag, unk14, 20);
OFFSET_ASSERT(fclFadeWork_tag, speed, 24);
OFFSET_ASSERT(fclFadeWork_tag, unk1c, 28);
OFFSET_ASSERT(fclFadeWork_tag, alpha, 32);
OFFSET_ASSERT(fclFadeWork_tag, unk24, 36);
OFFSET_ASSERT(fclFadeWork_tag, opacity, 40);
OFFSET_ASSERT(fclFadeWork_tag, delta, 44);
OFFSET_ASSERT(fclFadeWork_tag, active, 56);
OFFSET_ASSERT(fclFadeWork_tag, unk3c, 60);

#ifdef __cplusplus
extern "C" {
#endif
u32 *fclCmbCellListCreate(fclCmbCellListEntryWork_tag *a0, s16 a1);
void fclCmbPersonaListCreate(fclCmbPersonaListWork_tag *a0, fclCmbPersonaListParam_tag *a1);
s64 fclCmbCellListCheckInput(utlListCtrlWork_s *a1, u32 *a1_, u32 *a3, gfdTask_tag **a4);
bool fclCmbListHasMany(fclCmbListRef_tag *a0);
s64 fclCmbCellStart(s64 a1);
s64 fclCmbCellMainUpdate(gfdTask_tag *a1, long double a1_);
void fclCmbCellClearDrawFlag(fclCmbListRef_tag *a0);
s64 fclCmbCellErase(void);
void fclCmbCellDrawMain(s64 a0, fclCmbCellDrawWork_tag *a1);
void fclCmbCellMaxLevelDraw(s64 a0, fclCmbCellMaxLevelWork_tag *a1);
void fclCmbCellCounterDraw(s64 a0, fclCmbCellCounterWork_tag *a1);
s64 fclCmbCellDrawPersonaSlots(fclCmbCellSlotDrawWork_tag *a0);
s64 fclCmbCellUpdateState(appResrcUnit_tag *a0, u64 a1, u64 a2, fclCmbCell_tag *a3);
void RequestMenu(fclCmbCellWork_t *pWork, s32 TableNo);
s64 fclCmbCellConfirmCombine(fclCmbCellState_tag *a0, char a1);
utlListNodeWork_s *fclCmbCellStartListWipe(utlListNodeWork_s *a1, s32 a1_, __n128 result);
s64 fclCmbCellCheckLists(fclCmbCellWork_tag *a0);
s64 fclCmbCellListUpdate(fclCmbCellListTaskWork_tag *a0);
utlListNodeWork_s *fclCmbCellStartPanelWipe(utlListWork_s ***a1, s32 a1_);
void fclCmbCellFadeMoveStart(fclFadeWork_tag *a0, char a1, f32 a2, f32 a3, f32 a4);
void fclCmbCellFadeAlphaStart(fclFadeWork_tag *a0, char a1);
s64 fclCmbCellRandIndex(s64 a1);
f32 fclCmbCellDrawItemIcon(s16 a0, u32 a1, u32 a2, u32 a3, f32 a4, f32 a5, long double a6, f32 a7);
s64 Callback(s64 a0, fclCmbTalkArg_tag *a1, s32 a2, s32 a3, s32 a4, u32 a5);
void fclCmbCellConsumeItems(fclCmbCellState_tag *a0, u32 a1);
void fclCmbCellInitPositions(s64 a0);
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
namespace fclCmbCellView { s64 GetName(); }
#endif
