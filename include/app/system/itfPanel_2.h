#pragma once

#include "types.h"
#include "forward.h"

struct itfMsgWarningWork_tag
{
    u8 unk0[12];
    s32 warnNum;
    u8 unk10[5852];
    s32 warnIdx;
};
SIZE_ASSERT(itfMsgWarningWork_tag, 5872);
OFFSET_ASSERT(itfMsgWarningWork_tag, unk0, 0);
OFFSET_ASSERT(itfMsgWarningWork_tag, warnNum, 12);
OFFSET_ASSERT(itfMsgWarningWork_tag, unk10, 16);
OFFSET_ASSERT(itfMsgWarningWork_tag, warnIdx, 5868);

struct itfMsgWindowList_tag
{
    u8 unk0[12];
    s32 count;
};
SIZE_ASSERT(itfMsgWindowList_tag, 16);
OFFSET_ASSERT(itfMsgWindowList_tag, unk0, 0);
OFFSET_ASSERT(itfMsgWindowList_tag, count, 12);

struct itfPanelMapItems_tag
{
    u8 unk0[12];
    s32 selectedIndex;
    s32 visibleCount;
    u8 unk14[13628];
    s32 itemCount;
    u8 itemRates[4];
};
SIZE_ASSERT(itfPanelMapItems_tag, 13656);
OFFSET_ASSERT(itfPanelMapItems_tag, unk0, 0);
OFFSET_ASSERT(itfPanelMapItems_tag, selectedIndex, 12);
OFFSET_ASSERT(itfPanelMapItems_tag, visibleCount, 16);
OFFSET_ASSERT(itfPanelMapItems_tag, unk14, 20);
OFFSET_ASSERT(itfPanelMapItems_tag, itemCount, 13648);
OFFSET_ASSERT(itfPanelMapItems_tag, itemRates, 13652);

struct itfSelectPieceList_tag
{
    u8 unk0[12];
    s32 index;
    s32 base;
    u8 unk14[13628];
    s32 entryNum;
};
SIZE_ASSERT(itfSelectPieceList_tag, 13652);
OFFSET_ASSERT(itfSelectPieceList_tag, unk0, 0);
OFFSET_ASSERT(itfSelectPieceList_tag, index, 12);
OFFSET_ASSERT(itfSelectPieceList_tag, base, 16);
OFFSET_ASSERT(itfSelectPieceList_tag, unk14, 20);
OFFSET_ASSERT(itfSelectPieceList_tag, entryNum, 13648);

struct itfSelectTimeBar_tag
{
    u8 unk0[168];
    f32 barPosX;
    f32 barPosY;
    u8 unkb0[60];
    f32 barRatio;
};
SIZE_ASSERT(itfSelectTimeBar_tag, 240);
OFFSET_ASSERT(itfSelectTimeBar_tag, unk0, 0);
OFFSET_ASSERT(itfSelectTimeBar_tag, barPosX, 168);
OFFSET_ASSERT(itfSelectTimeBar_tag, barPosY, 172);
OFFSET_ASSERT(itfSelectTimeBar_tag, unkb0, 176);
OFFSET_ASSERT(itfSelectTimeBar_tag, barRatio, 236);

#ifdef __cplusplus
extern "C" {
#endif
void drawMsgWindowCallback_SIMPLE_SELECT_WARNING(void *pData, itfMsgWarningWork_tag *a1);
void itfMsgWindowSimpleDraw(s64 a0, itfMsgWindowList_tag *a1);
void itfMsgSelectTimeBarDraw(s64 a0, itfSelectTimeBar_tag *a1);
s64 itfSelectPieceListUpdate(itfSelectPieceList_tag *a0, s32 a1);
void itfPanelMapUpdate(s64 a0, itfPanelMapWork_tag *a1);
void itfPanelMapBoxDraw(s64 result, s32 a1, u32 a3, u8 a4, u8 a5, char a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void itfPanelMapItemText(itfPanelMapItems_tag *a0, s32 a1, s32 a2, f32 a3, f32 a4);
void itfPanelMapItemDraw(itfPanelMapWork_tag *a0, s32 a1, u32 a2, f32 a3, f32 a4);
void itfMsgSelectButtonSetup(void);
#ifdef __cplusplus
}
#endif
