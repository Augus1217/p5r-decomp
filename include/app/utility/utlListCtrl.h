#pragma once

#include "types.h"
#include "forward.h"

struct utlListCtrlPage_tag
{
    u8 unk0;
    u8 unk1[3];
    s32 itemNum;
    s32 itemDrawNum;
    u8 unkc[12];
    s32 drawMin;
    s32 drawMax;
    s32 drawStep;
    u8 unk24[4];
    s32 scrollPos;
    u8 unk2c;
    u8 unk2d[3];
    s32 unk30;
    s16 unk34;
    s16 unk36;
    s16 unk38;
    s16 unk3a;
};
SIZE_ASSERT(utlListCtrlPage_tag, 60);
OFFSET_ASSERT(utlListCtrlPage_tag, unk0, 0);
OFFSET_ASSERT(utlListCtrlPage_tag, unk1, 1);
OFFSET_ASSERT(utlListCtrlPage_tag, itemNum, 4);
OFFSET_ASSERT(utlListCtrlPage_tag, itemDrawNum, 8);
OFFSET_ASSERT(utlListCtrlPage_tag, unkc, 12);
OFFSET_ASSERT(utlListCtrlPage_tag, drawMin, 24);
OFFSET_ASSERT(utlListCtrlPage_tag, drawMax, 28);
OFFSET_ASSERT(utlListCtrlPage_tag, drawStep, 32);
OFFSET_ASSERT(utlListCtrlPage_tag, unk24, 36);
OFFSET_ASSERT(utlListCtrlPage_tag, scrollPos, 40);
OFFSET_ASSERT(utlListCtrlPage_tag, unk2c, 44);
OFFSET_ASSERT(utlListCtrlPage_tag, unk2d, 45);
OFFSET_ASSERT(utlListCtrlPage_tag, unk30, 48);
OFFSET_ASSERT(utlListCtrlPage_tag, unk34, 52);
OFFSET_ASSERT(utlListCtrlPage_tag, unk36, 54);
OFFSET_ASSERT(utlListCtrlPage_tag, unk38, 56);
OFFSET_ASSERT(utlListCtrlPage_tag, unk3a, 58);

struct utlListCtrlParam_tag
{
    s32 flag;
    s32 itemNum;
    s32 itemDrawNum;
    s32 itemDrawMin;
    s32 itemDrawMax;
    s32 lockCursor;
    s32 itemLockNum;
    s32 pageNum;
    s32 pageSize;
    s32 cursorPos;
    s32 scrollPos;
    u8 unk2c[4];
    s32 lockBits;
    u8 pad_34[4];
    s64 unk34;
};
SIZE_ASSERT(utlListCtrlParam_tag, 64);
OFFSET_ASSERT(utlListCtrlParam_tag, flag, 0);
OFFSET_ASSERT(utlListCtrlParam_tag, itemNum, 4);
OFFSET_ASSERT(utlListCtrlParam_tag, itemDrawNum, 8);
OFFSET_ASSERT(utlListCtrlParam_tag, itemDrawMin, 12);
OFFSET_ASSERT(utlListCtrlParam_tag, itemDrawMax, 16);
OFFSET_ASSERT(utlListCtrlParam_tag, lockCursor, 20);
OFFSET_ASSERT(utlListCtrlParam_tag, itemLockNum, 24);
OFFSET_ASSERT(utlListCtrlParam_tag, pageNum, 28);
OFFSET_ASSERT(utlListCtrlParam_tag, pageSize, 32);
OFFSET_ASSERT(utlListCtrlParam_tag, cursorPos, 36);
OFFSET_ASSERT(utlListCtrlParam_tag, scrollPos, 40);
OFFSET_ASSERT(utlListCtrlParam_tag, unk2c, 44);
OFFSET_ASSERT(utlListCtrlParam_tag, lockBits, 48);
OFFSET_ASSERT(utlListCtrlParam_tag, unk34, 56);

struct utlListCtrlUpdate_ret_t
{
    u8 unk0[2];
    s16 unk2;
};
SIZE_ASSERT(utlListCtrlUpdate_ret_t, 4);
OFFSET_ASSERT(utlListCtrlUpdate_ret_t, unk0, 0);
OFFSET_ASSERT(utlListCtrlUpdate_ret_t, unk2, 2);

struct utlListCtrlWork_s
{
    s32 Flag;
    s32 ItemNum;
    s32 pageRange;
    s32 frameRange;
    s32 ItemDrawNum;
    s32 ItemDrawMin;
    s32 ItemDrawMax;
    s32 ItemLockNum;
    s32 PageNum;
    s32 CursorPos;
    s32 ScrollPos;
    u8 bLockCursor;
    u8 unk2d[3];
    s32 PadNo;
    s16 NextItemPadID;
    s16 PrevItemPadID;
    s16 NextPagePadID;
    s16 PrevPagePadID;
};
SIZE_ASSERT(utlListCtrlWork_s, 60);
OFFSET_ASSERT(utlListCtrlWork_s, Flag, 0);
OFFSET_ASSERT(utlListCtrlWork_s, ItemNum, 4);
OFFSET_ASSERT(utlListCtrlWork_s, pageRange, 8);
OFFSET_ASSERT(utlListCtrlWork_s, frameRange, 12);
OFFSET_ASSERT(utlListCtrlWork_s, ItemDrawNum, 16);
OFFSET_ASSERT(utlListCtrlWork_s, ItemDrawMin, 20);
OFFSET_ASSERT(utlListCtrlWork_s, ItemDrawMax, 24);
OFFSET_ASSERT(utlListCtrlWork_s, ItemLockNum, 28);
OFFSET_ASSERT(utlListCtrlWork_s, PageNum, 32);
OFFSET_ASSERT(utlListCtrlWork_s, CursorPos, 36);
OFFSET_ASSERT(utlListCtrlWork_s, ScrollPos, 40);
OFFSET_ASSERT(utlListCtrlWork_s, bLockCursor, 44);
OFFSET_ASSERT(utlListCtrlWork_s, unk2d, 45);
OFFSET_ASSERT(utlListCtrlWork_s, PadNo, 48);
OFFSET_ASSERT(utlListCtrlWork_s, NextItemPadID, 52);
OFFSET_ASSERT(utlListCtrlWork_s, PrevItemPadID, 54);
OFFSET_ASSERT(utlListCtrlWork_s, NextPagePadID, 56);
OFFSET_ASSERT(utlListCtrlWork_s, PrevPagePadID, 58);

struct utlListCursorLockState_tag
{
    u8 unk0[20];
    s32 lockCursor;
};
SIZE_ASSERT(utlListCursorLockState_tag, 24);
OFFSET_ASSERT(utlListCursorLockState_tag, unk0, 0);
OFFSET_ASSERT(utlListCursorLockState_tag, lockCursor, 20);

#ifdef __cplusplus
extern "C" {
#endif
s64 utlListCtrlMoveCursorNext(utlListCtrlWork_s *a0);
s64 utlListCtrlMoveCursorPrev(utlListCtrlWork_s *a0);
s64 utlListCtrlParamMoveCursorNext(utlListCtrlPage_tag *a0);
s64 utlListCtrlParamMoveCursorPrev(utlListCtrlPage_tag *a0);
void utlListCtrlInit(utlListCtrlWork_s *a_pOperator, s32 a_ItemDrawMax, s32 a_ItemNum);
void utlListCtrlSetData(utlListCtrlWork_s *a_pOperator, s32 a_ItemDrawMin, s32 a_ItemDrawMax, s32 a_ItemNum, s32 a_CursorIndex, s32 a_ListTopIndex);
void utlListCtrlParamInit(utlListCtrlParam_tag *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
void utlListCtrlSetCursorLock(utlListCtrlWork_s *a_pOperator, char a_bCursorLock);
s64 utlListCtrlSetFlagBit1(utlListCtrlWork_s *a0, u64 a1);
void utlListCtrlSetFlagBit2(u32 *a0, char a1);
s64 utlListCtrlSetItemNum(utlListCtrlWork_s *a0, u64 a1);
s64 utlListCtrlSetKeyConfig(utlListCtrlWork_s *a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5);
utlListCtrlUpdate_ret_t *utlListCtrlUpdate(utlListCtrlWork_s *a0);
s64 utlListCtrlGetItemDispNum(utlListCtrlWork_s *a0);
s64 utlListCtrlSetItemDrawMax(utlListCtrlWork_s *a0, u64 a1);
void utlListCtrlArgSetLockCursor(utlListCursorLockState_tag *a0, s32 a1);
s64 utlListCtrlGetItemNum(utlListCtrlWork_s *a0, long double a1);
s32 utlListCtrlSetCursorIndex(utlListCtrlWork_s *a_pOperator, s32 a_CursorIndex);
s64 soundAppPlayComSE(utlListCtrlWork_s *a0);
s32 utlListCtrlGetScrollPos(utlListCtrlWork_s *a0);
s64 utlListCtrlGetCurrentIndex(utlListCtrlWork_s *a0);
char utlListCtrlSetCurrentIndex(utlListCtrlWork_s *a_pOperator, s32 a_CurrentIndex);
s64 utlStrSnprintf(s64 a1, u64 a1_, const char *a3, ...);
#ifdef __cplusplus
}
#endif
