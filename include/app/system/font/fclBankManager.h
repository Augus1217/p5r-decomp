#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x48.
struct fclBank_s
{
    s32 State; ///< 0x0
    s16 Index; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s32 UnitID; ///< 0x8
    s16 BankNo; ///< 0xC
    s16 alpha; ///< 0xE
    s16 x; ///< 0x10
    s16 y; ///< 0x12
    s16 Count; ///< 0x14
    s16 CountAlpha; ///< 0x16
    s16 position; ///< 0x18
    s16 position_prev; ///< 0x1A
    u8 iconNo[4]; ///< 0x1C
    void *iconID[4]; ///< 0x20
    s32 reqCount; ///< 0x40
    u8 unk44[4]; ///< 0x44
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

/// Size 0x20.
typedef struct itfBankManagerIconChildren_tag
{
    itfBankManagerObj *pObj; ///< 0x0
    s64 pFirstChild; ///< 0x8
    s64 pSecondChild; ///< 0x10
    s64 pThirdChild; ///< 0x18
} itfBankManagerIconChildren;
SIZE_ASSERT(itfBankManagerIconChildren, 32);
OFFSET_ASSERT(itfBankManagerIconChildren, pObj, 0);
OFFSET_ASSERT(itfBankManagerIconChildren, pFirstChild, 8);
OFFSET_ASSERT(itfBankManagerIconChildren, pSecondChild, 16);
OFFSET_ASSERT(itfBankManagerIconChildren, pThirdChild, 24);

/// Size 0x40.
typedef struct itfBankManagerIcon_tag
{
    u8 unk0[8]; ///< 0x0
    s32 layoutId; ///< 0x8
    s16 slotIndex; ///< 0xC
    u8 unke[18]; ///< 0xE
    s64 pObjFirst; ///< 0x20
    s64 pObjSecond; ///< 0x28
    s64 pObjThird; ///< 0x30
    s64 pObjFourth; ///< 0x38
} itfBankManagerIcon;
SIZE_ASSERT(itfBankManagerIcon, 64);
OFFSET_ASSERT(itfBankManagerIcon, unk0, 0);
OFFSET_ASSERT(itfBankManagerIcon, layoutId, 8);
OFFSET_ASSERT(itfBankManagerIcon, slotIndex, 12);
OFFSET_ASSERT(itfBankManagerIcon, unke, 14);
OFFSET_ASSERT(itfBankManagerIcon, pObjFirst, 32);
OFFSET_ASSERT(itfBankManagerIcon, pObjSecond, 40);
OFFSET_ASSERT(itfBankManagerIcon, pObjThird, 48);
OFFSET_ASSERT(itfBankManagerIcon, pObjFourth, 56);

#ifdef __cplusplus
extern "C" {
#endif
void fclBankManagerReset(s32 effect);
s64 fclBankManagerCloseById(s64 a1);
ilist_s *fclBankManagerNotOpen(void);
void fclBankManagerCashClean(s32 effect);
s32 fclBankManagerGetNum(void);
s32 fclBankManagerHasEntry(s64 unitKey, s32 *pSlot);
u8 *fclBankManagerFindEntry(s32 unitKey, s32 mask, s32 *pSlot);
s64 fclBankManagerFindUnitID(s32 unitKey, s32 *pUnitID);
s32 fclBankManagerGetCurrentUnitID(void);
s32 fclBankManagerCheckLoading(void);
void *fclBankManagerCalc(gfdTask *id, f32 deltaTime);
s32 fclBankManagerOPENSupply(fclBank_s *pBank);
fclBank_s *fclBankManagerCheckUnitID(fclBank_s *pBank, s32 flag);
s64 fclBankManagerUpdateIcons(bool phase);
gfdTask *fclBackManagerStart(gfdTask *parent);
void fclBankManagerReleaseFunc(gfdTask *id) HIDDEN;
s32 frFontBustupGetKey(s64 a1, s64 a2, s64 a3);
ilist_s *frFontBustupRequestAdd(s64 a0, s64 a1, s64 a2, s32 a3, s64 a4, s32 a5);
s64 fclBankManagerAddBustupRequest(s32 bustupId);
s32 itfMsgFindSlotIndex(s64 a1);
s32 fclBankManagerGetCurrentUnitId(void);
s64 fclBankManagerUpdateIconPos(itfBankManagerIcon *a0);
s64 fclBankManagerAddChild(void *a1, s64 a2);
s32 fclBankManagerPruneChildren(itfBankManagerIconChildren *a1);
extern u16 FCL_BANK_MANAGER_RECORD_TABLE[4] HIDDEN;
extern u32 itfBustupFlagTable[3] HIDDEN;
extern void *(*fclBankManagerTaskProc)(gfdTask *, f32) HIDDEN;
extern ilist_s *fclBankManager HIDDEN;
#ifdef __cplusplus
}
#endif
