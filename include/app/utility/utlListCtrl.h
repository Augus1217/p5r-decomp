#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x3C.
typedef struct utlListCtrlPage_tag
{
    u8 unk0; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 itemNum; ///< 0x4
    s32 itemDrawNum; ///< 0x8
    u8 unkc[12]; ///< 0xC
    s32 drawMin; ///< 0x18
    s32 drawMax; ///< 0x1C
    s32 drawStep; ///< 0x20
    s32 curPage; ///< 0x24
    s32 scrollPos; ///< 0x28
    u8 unk2c; ///< 0x2C
    u8 unk2d[3]; ///< 0x2D
    s32 unk30; ///< 0x30
    s16 unk34; ///< 0x34
    s16 unk36; ///< 0x36
    s16 unk38; ///< 0x38
    s16 unk3a; ///< 0x3A
} utlListCtrlPage;
SIZE_ASSERT(utlListCtrlPage, 60);
OFFSET_ASSERT(utlListCtrlPage, unk0, 0);
OFFSET_ASSERT(utlListCtrlPage, unk1, 1);
OFFSET_ASSERT(utlListCtrlPage, itemNum, 4);
OFFSET_ASSERT(utlListCtrlPage, itemDrawNum, 8);
OFFSET_ASSERT(utlListCtrlPage, unkc, 12);
OFFSET_ASSERT(utlListCtrlPage, drawMin, 24);
OFFSET_ASSERT(utlListCtrlPage, drawMax, 28);
OFFSET_ASSERT(utlListCtrlPage, drawStep, 32);
OFFSET_ASSERT(utlListCtrlPage, curPage, 36);
OFFSET_ASSERT(utlListCtrlPage, scrollPos, 40);
OFFSET_ASSERT(utlListCtrlPage, unk2c, 44);
OFFSET_ASSERT(utlListCtrlPage, unk2d, 45);
OFFSET_ASSERT(utlListCtrlPage, unk30, 48);
OFFSET_ASSERT(utlListCtrlPage, unk34, 52);
OFFSET_ASSERT(utlListCtrlPage, unk36, 54);
OFFSET_ASSERT(utlListCtrlPage, unk38, 56);
OFFSET_ASSERT(utlListCtrlPage, unk3a, 58);

/// Size 0x40.
typedef struct utlListCtrlParam_tag
{
    s32 flag; ///< 0x0
    s32 itemNum; ///< 0x4
    s32 itemDrawNum; ///< 0x8
    s32 itemDrawMin; ///< 0xC
    s32 itemDrawMax; ///< 0x10
    s32 lockCursor; ///< 0x14
    s32 itemLockNum; ///< 0x18
    s32 pageNum; ///< 0x1C
    s32 pageSize; ///< 0x20
    s32 cursorPos; ///< 0x24
    s32 scrollPos; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s32 lockBits; ///< 0x30
    u8 pad_34[4]; ///< 0x34
    s64 unk34; ///< 0x38
} utlListCtrlParam;
SIZE_ASSERT(utlListCtrlParam, 64);
OFFSET_ASSERT(utlListCtrlParam, flag, 0);
OFFSET_ASSERT(utlListCtrlParam, itemNum, 4);
OFFSET_ASSERT(utlListCtrlParam, itemDrawNum, 8);
OFFSET_ASSERT(utlListCtrlParam, itemDrawMin, 12);
OFFSET_ASSERT(utlListCtrlParam, itemDrawMax, 16);
OFFSET_ASSERT(utlListCtrlParam, lockCursor, 20);
OFFSET_ASSERT(utlListCtrlParam, itemLockNum, 24);
OFFSET_ASSERT(utlListCtrlParam, pageNum, 28);
OFFSET_ASSERT(utlListCtrlParam, pageSize, 32);
OFFSET_ASSERT(utlListCtrlParam, cursorPos, 36);
OFFSET_ASSERT(utlListCtrlParam, scrollPos, 40);
OFFSET_ASSERT(utlListCtrlParam, unk2c, 44);
OFFSET_ASSERT(utlListCtrlParam, lockBits, 48);
OFFSET_ASSERT(utlListCtrlParam, unk34, 56);

/// Size 0x4.
struct utlListCtrlUpdate_ret_t
{
    u8 unk0[2]; ///< 0x0
    s16 unk2; ///< 0x2
};
SIZE_ASSERT(utlListCtrlUpdate_ret_t, 4);
OFFSET_ASSERT(utlListCtrlUpdate_ret_t, unk0, 0);
OFFSET_ASSERT(utlListCtrlUpdate_ret_t, unk2, 2);

/// Size 0x3C.
struct utlListCtrlWork_s
{
    s32 Flag; ///< 0x0
    s32 ItemNum; ///< 0x4
    s32 pageRange; ///< 0x8
    s32 frameRange; ///< 0xC
    s32 ItemDrawNum; ///< 0x10
    s32 ItemDrawMin; ///< 0x14
    s32 ItemDrawMax; ///< 0x18
    s32 ItemLockNum; ///< 0x1C
    s32 PageNum; ///< 0x20
    s32 CursorPos; ///< 0x24
    s32 ScrollPos; ///< 0x28
    u8 bLockCursor; ///< 0x2C
    u8 unk2d[3]; ///< 0x2D
    s32 PadNo; ///< 0x30
    s16 NextItemPadID; ///< 0x34
    s16 PrevItemPadID; ///< 0x36
    s16 NextPagePadID; ///< 0x38
    s16 PrevPagePadID; ///< 0x3A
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

/// Size 0x18.
typedef struct utlListCursorLockState_tag
{
    u8 unk0[20]; ///< 0x0
    s32 lockCursor; ///< 0x14
} utlListCursorLockState;
SIZE_ASSERT(utlListCursorLockState, 24);
OFFSET_ASSERT(utlListCursorLockState, unk0, 0);
OFFSET_ASSERT(utlListCursorLockState, lockCursor, 20);

#ifdef __cplusplus
extern "C" {
#endif
s64 utlListCtrlMoveCursorNext(utlListCtrlWork_s *a0);
s64 utlListCtrlMoveCursorPrev(utlListCtrlWork_s *a0);
s64 utlListCtrlParamMoveCursorNext(utlListCtrlPage *a0);
s64 utlListCtrlParamMoveCursorPrev(utlListCtrlPage *a0);
void utlListCtrlInit(utlListCtrlWork_s *a_pOperator, s32 a_ItemDrawMax, s32 a_ItemNum);
void utlListCtrlSetData(utlListCtrlWork_s *a_pOperator, s32 a_ItemDrawMin, s32 a_ItemDrawMax, s32 a_ItemNum, s32 a_CursorIndex, s32 a_ListTopIndex);
void utlListCtrlParamInit(utlListCtrlParam *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
void utlListCtrlSetCursorLock(utlListCtrlWork_s *a_pOperator, char a_bCursorLock);
s64 utlListCtrlSetFlagBit1(utlListCtrlWork_s *a0, u64 a1);
void utlListCtrlSetFlagBit2(u32 *a0, char a1);
s64 utlListCtrlSetItemNum(utlListCtrlWork_s *a0, u64 a1);
s64 utlListCtrlSetKeyConfig(utlListCtrlWork_s *a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5);
utlListCtrlUpdate_ret_t *utlListCtrlUpdate(utlListCtrlWork_s *a0);
s64 utlListCtrlGetItemDispNum(utlListCtrlWork_s *a0);
s64 utlListCtrlSetItemDrawMax(utlListCtrlWork_s *a0, u64 a1);
void utlListCtrlArgSetLockCursor(utlListCursorLockState *a0, s32 a1);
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
