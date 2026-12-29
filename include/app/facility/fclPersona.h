#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x30.
typedef struct fclCmbCpdBuyMenu_tag
{
    s64 pTask; ///< 0x0
    u8 unk8[20]; ///< 0x8
    s16 cursorIndex; ///< 0x1C
    s16 scrollOffset; ///< 0x1E
    u8 unk20[12]; ///< 0x20
    s16 menuState; ///< 0x2C
    s16 prevState; ///< 0x2E
} fclCmbCpdBuyMenu;
SIZE_ASSERT(fclCmbCpdBuyMenu, 48);
OFFSET_ASSERT(fclCmbCpdBuyMenu, pTask, 0);
OFFSET_ASSERT(fclCmbCpdBuyMenu, unk8, 8);
OFFSET_ASSERT(fclCmbCpdBuyMenu, cursorIndex, 28);
OFFSET_ASSERT(fclCmbCpdBuyMenu, scrollOffset, 30);
OFFSET_ASSERT(fclCmbCpdBuyMenu, unk20, 32);
OFFSET_ASSERT(fclCmbCpdBuyMenu, menuState, 44);
OFFSET_ASSERT(fclCmbCpdBuyMenu, prevState, 46);

/// Size 0x10.
typedef struct fclCmbCpdMenu_tag
{
    s64 pRootTask; ///< 0x0
    gfdTask *pStatusTask; ///< 0x8
} fclCmbCpdMenu;
SIZE_ASSERT(fclCmbCpdMenu, 16);
OFFSET_ASSERT(fclCmbCpdMenu, pRootTask, 0);
OFFSET_ASSERT(fclCmbCpdMenu, pStatusTask, 8);

/// Size 0x6718.
typedef struct fclCmbMiscPersonaList_tag
{
    datPersonaWork *field_0; ///< 0x0
    datPersonaWork *field_8; ///< 0x8
    u8 unk10[26368]; ///< 0x10
    s16 slotBase; ///< 0x6710
    s16 slotOffset; ///< 0x6712
    u8 unk6714[4]; ///< 0x6714
} fclCmbMiscPersonaList;
SIZE_ASSERT(fclCmbMiscPersonaList, 26392);
OFFSET_ASSERT(fclCmbMiscPersonaList, field_0, 0);
OFFSET_ASSERT(fclCmbMiscPersonaList, field_8, 8);
OFFSET_ASSERT(fclCmbMiscPersonaList, unk10, 16);
OFFSET_ASSERT(fclCmbMiscPersonaList, slotBase, 26384);
OFFSET_ASSERT(fclCmbMiscPersonaList, slotOffset, 26386);
OFFSET_ASSERT(fclCmbMiscPersonaList, unk6714, 26388);

/// Size 0x38.
typedef struct fclPersonaWorkEntry_tag
{
    s64 flags; ///< 0x0
    s64 exp; ///< 0x8
    s64 skill; ///< 0x10
    s64 skillLv; ///< 0x18
    s64 params; ///< 0x20
    s64 paramsUp; ///< 0x28
    s64 bonus; ///< 0x30
} fclPersonaWorkEntry;
SIZE_ASSERT(fclPersonaWorkEntry, 56);
OFFSET_ASSERT(fclPersonaWorkEntry, flags, 0);
OFFSET_ASSERT(fclPersonaWorkEntry, exp, 8);
OFFSET_ASSERT(fclPersonaWorkEntry, skill, 16);
OFFSET_ASSERT(fclPersonaWorkEntry, skillLv, 24);
OFFSET_ASSERT(fclPersonaWorkEntry, params, 32);
OFFSET_ASSERT(fclPersonaWorkEntry, paramsUp, 40);
OFFSET_ASSERT(fclPersonaWorkEntry, bonus, 48);

/// Size 0x38.
typedef struct fclPersonaWorkMergeItem_tag
{
    void *pData; ///< 0x0
    s64 flags; ///< 0x8
    s64 exp; ///< 0x10
    s64 skill; ///< 0x18
    s64 skillLv; ///< 0x20
    s64 bonus; ///< 0x28
    s64 params; ///< 0x30
} fclPersonaWorkMergeItem;
SIZE_ASSERT(fclPersonaWorkMergeItem, 56);
OFFSET_ASSERT(fclPersonaWorkMergeItem, pData, 0);
OFFSET_ASSERT(fclPersonaWorkMergeItem, flags, 8);
OFFSET_ASSERT(fclPersonaWorkMergeItem, exp, 16);
OFFSET_ASSERT(fclPersonaWorkMergeItem, skill, 24);
OFFSET_ASSERT(fclPersonaWorkMergeItem, skillLv, 32);
OFFSET_ASSERT(fclPersonaWorkMergeItem, bonus, 40);
OFFSET_ASSERT(fclPersonaWorkMergeItem, params, 48);

#ifdef __cplusplus
extern "C" {
#endif
void fclPersonaWorkSortInsertion(void *a0, s64 *a1, s64 a2, u64 a3, char *a4, s64 a5);
void fclPersonaWorkSortMergeRange(fclPersonaWorkEntry *a0, s64 *a1, s64 a2, u64 a3, char *a4);
s64 fclPersonaWorkSortMergeStep(void *a0, fclPersonaWorkEntry *a1, char *a2, s64 a3, s64 a4, s64 a5, fclPersonaWorkEntry *a6, s64 a7);
s64 fclCmbCpdSelectPersona(fclCmbCpdMenu *pCmbCpdMenu, datPersonaWork *pPersonaWork, u64 a2);
s64 fclCmbCpdUpdateButtonState(fclCmbCpdMenu *a0, char a1);
void fclPersonaWorkSortMerge(void *a0, s64 *a1, s64 a2, u64 a3, s64 *a4, s64 a5);
void fclPersonaWorkSortMergeToBuffer(fclPersonaWorkMergeItem *a0, s64 *a1, s64 a2, u64 a3, s64 *a4);
s64 fclPersonaWorkSortMergeAdaptive(s64 result, datPersonaWork *a1, datPersonaWork *a3, s64 a4, s64 a5, s64 a6, fclPersonaWorkEntry *a7, s64 a8);
s64 fclPersonaWorkSortCompare(datPersonaWork *a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5);
s32 fclPersonaWorkSortLess(datPersonaWork *a1, datPersonaWork *a2);
s64 fclPersonaWorkSortMergeSort(datPersonaWork *result, datPersonaWork *a1, s64 a3, u64 a4, s64 *a5);
s64 fclPersonaWorkSortMergeInPlace(u64 a0, datPersonaWork *a1, datPersonaWork *a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7);
s64 fclCmbCpdBuyPersonaCheck(fclCmbCpdBuyMenu *a0) HIDDEN;
s64 fclCmbMiscCheckFormat(fclCmbMiscPersonaList *a0) HIDDEN;
#ifdef __cplusplus
}
#endif
