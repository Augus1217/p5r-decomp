#pragma once

#include "types.h"
#include "forward.h"

struct fclBank_s
{
    s32 State;
    s16 Index;
    u8 unk6[2];
    s32 UnitID;
    s16 BankNo;
    s16 alpha;
    s16 x;
    s16 y;
    s16 Count;
    s16 CountAlpha;
    s16 position;
    s16 position_prev;
    u8 iconNo[4];
    void *iconID[4];
    s32 reqCount;
    u8 unk44[4];
};
SIZE_ASSERT(fclBank_s, 72);
OFFSET_ASSERT(fclBank_s, State, 0);
OFFSET_ASSERT(fclBank_s, Index, 4);
OFFSET_ASSERT(fclBank_s, unk6, 6);
OFFSET_ASSERT(fclBank_s, UnitID, 8);
OFFSET_ASSERT(fclBank_s, BankNo, 12);
OFFSET_ASSERT(fclBank_s, alpha, 14);
OFFSET_ASSERT(fclBank_s, x, 16);
OFFSET_ASSERT(fclBank_s, y, 18);
OFFSET_ASSERT(fclBank_s, Count, 20);
OFFSET_ASSERT(fclBank_s, CountAlpha, 22);
OFFSET_ASSERT(fclBank_s, position, 24);
OFFSET_ASSERT(fclBank_s, position_prev, 26);
OFFSET_ASSERT(fclBank_s, iconNo, 28);
OFFSET_ASSERT(fclBank_s, iconID, 32);
OFFSET_ASSERT(fclBank_s, reqCount, 64);
OFFSET_ASSERT(fclBank_s, unk44, 68);

struct itfBankManagerIconChildren_tag
{
    u8 unk0[8];
    s64 pFirstChild;
    s64 pSecondChild;
    s64 pThirdChild;
};
SIZE_ASSERT(itfBankManagerIconChildren_tag, 32);
OFFSET_ASSERT(itfBankManagerIconChildren_tag, unk0, 0);
OFFSET_ASSERT(itfBankManagerIconChildren_tag, pFirstChild, 8);
OFFSET_ASSERT(itfBankManagerIconChildren_tag, pSecondChild, 16);
OFFSET_ASSERT(itfBankManagerIconChildren_tag, pThirdChild, 24);

struct itfBankManagerIcon_tag
{
    u8 unk0[8];
    s32 layoutId;
    s16 slotIndex;
    u8 unke[18];
    s64 pObjFirst;
    s64 pObjSecond;
    s64 pObjThird;
    s64 pObjFourth;
};
SIZE_ASSERT(itfBankManagerIcon_tag, 64);
OFFSET_ASSERT(itfBankManagerIcon_tag, unk0, 0);
OFFSET_ASSERT(itfBankManagerIcon_tag, layoutId, 8);
OFFSET_ASSERT(itfBankManagerIcon_tag, slotIndex, 12);
OFFSET_ASSERT(itfBankManagerIcon_tag, unke, 14);
OFFSET_ASSERT(itfBankManagerIcon_tag, pObjFirst, 32);
OFFSET_ASSERT(itfBankManagerIcon_tag, pObjSecond, 40);
OFFSET_ASSERT(itfBankManagerIcon_tag, pObjThird, 48);
OFFSET_ASSERT(itfBankManagerIcon_tag, pObjFourth, 56);

#ifdef __cplusplus
extern "C" {
#endif
void fclBankManagerReset(s32 effect);
s64 fclBankManagerCloseById(s64 a1);
ilist_s *fclBankManagerNotOpen(void);
void fclBankManagerCashClean(s32 effect);
s32 fclBankManagerGetNum(void);
s64 fclBankManagerHasEntry(s64 unitKey, s32 *pSlot);
u8 *fclBankManagerFindEntry(s32 unitKey, s32 mask, s32 *pSlot);
s64 fclBankManagerFindUnitID(s32 unitKey, s32 *pUnitID);
s64 fclBankManagerGetCurrentUnitID(void);
s64 fclBankManagerCheckLoading(void);
void *fclBankManagerCalc(gfdTask_tag *id, f32 deltaTime);
s32 fclBankManagerOPENSupply(fclBank_s *pBank);
fclBank_s *fclBankManagerCheckUnitID(fclBank_s *pBank, s32 flag);
s64 fclBankManagerUpdateIcons(bool phase);
gfdTask_tag *fclBackManagerStart(gfdTask_tag *parent);
void fclBankManagerReleaseFunc(gfdTask_tag *id);
s64 frFontBustupGetKey(s64 a1, s64 a1_, s64 a3);
ilist_s *frFontBustupRequestAdd(s64 a0, s64 a1, s64 a2, s32 a3, s64 a4, s32 a5);
s64 fclBankManagerAddBustupRequest(s64 a1);
s64 itfMsgFindSlotIndex(s64 a1);
s64 fclBankManagerGetCurrentUnitId(void);
s64 fclBankManagerUpdateIconPos(itfBankManagerIcon_tag *a0);
s64 fclBankManagerAddChild(void *a1, s64 a1_, f64 a3);
s64 fclBankManagerPruneChildren(itfBankManagerIconChildren_tag *a1);
#ifdef __cplusplus
}
#endif
