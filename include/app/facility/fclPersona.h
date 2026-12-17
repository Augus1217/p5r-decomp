#pragma once

#include "types.h"
#include "forward.h"

struct fclCmbCpdBuyMenu_tag
{
    s64 pTask;
    u8 unk8[36];
    s16 menuState;
    s16 prevState;
};
SIZE_ASSERT(fclCmbCpdBuyMenu_tag, 48);
OFFSET_ASSERT(fclCmbCpdBuyMenu_tag, pTask, 0);
OFFSET_ASSERT(fclCmbCpdBuyMenu_tag, unk8, 8);
OFFSET_ASSERT(fclCmbCpdBuyMenu_tag, menuState, 44);
OFFSET_ASSERT(fclCmbCpdBuyMenu_tag, prevState, 46);

struct fclCmbCpdMenu_tag
{
    s64 pRootTask;
    s64 pStatusTask;
};
SIZE_ASSERT(fclCmbCpdMenu_tag, 16);
OFFSET_ASSERT(fclCmbCpdMenu_tag, pRootTask, 0);
OFFSET_ASSERT(fclCmbCpdMenu_tag, pStatusTask, 8);

struct fclCmbMiscPersonaList_tag
{
    u8 unk0[26384];
    s16 slotBase;
    s16 slotOffset;
    u8 unk6714[4];
};
SIZE_ASSERT(fclCmbMiscPersonaList_tag, 26392);
OFFSET_ASSERT(fclCmbMiscPersonaList_tag, unk0, 0);
OFFSET_ASSERT(fclCmbMiscPersonaList_tag, slotBase, 26384);
OFFSET_ASSERT(fclCmbMiscPersonaList_tag, slotOffset, 26386);
OFFSET_ASSERT(fclCmbMiscPersonaList_tag, unk6714, 26388);

struct fclPersonaWorkEntry_tag
{
    s64 flags;
    s64 exp;
    s64 skill;
    s64 skillLv;
    s64 params;
    s64 paramsUp;
    s64 bonus;
};
SIZE_ASSERT(fclPersonaWorkEntry_tag, 56);
OFFSET_ASSERT(fclPersonaWorkEntry_tag, flags, 0);
OFFSET_ASSERT(fclPersonaWorkEntry_tag, exp, 8);
OFFSET_ASSERT(fclPersonaWorkEntry_tag, skill, 16);
OFFSET_ASSERT(fclPersonaWorkEntry_tag, skillLv, 24);
OFFSET_ASSERT(fclPersonaWorkEntry_tag, params, 32);
OFFSET_ASSERT(fclPersonaWorkEntry_tag, paramsUp, 40);
OFFSET_ASSERT(fclPersonaWorkEntry_tag, bonus, 48);

struct fclPersonaWorkMergeItem_tag
{
    void *pData;
    s64 flags;
    s64 exp;
    s64 skill;
    s64 skillLv;
    s64 bonus;
    s64 params;
};
SIZE_ASSERT(fclPersonaWorkMergeItem_tag, 56);
OFFSET_ASSERT(fclPersonaWorkMergeItem_tag, pData, 0);
OFFSET_ASSERT(fclPersonaWorkMergeItem_tag, flags, 8);
OFFSET_ASSERT(fclPersonaWorkMergeItem_tag, exp, 16);
OFFSET_ASSERT(fclPersonaWorkMergeItem_tag, skill, 24);
OFFSET_ASSERT(fclPersonaWorkMergeItem_tag, skillLv, 32);
OFFSET_ASSERT(fclPersonaWorkMergeItem_tag, bonus, 40);
OFFSET_ASSERT(fclPersonaWorkMergeItem_tag, params, 48);

#ifdef __cplusplus
extern "C" {
#endif
void fclPersonaWorkSortInsertion(void *a0, s64 *a1, s64 a2, u64 a3, char *a4, s64 a5);
void fclPersonaWorkSortMergeRange(fclPersonaWorkEntry_tag *a0, s64 *a1, s64 a2, u64 a3, char *a4);
s64 fclPersonaWorkSortMergeStep(void *a0, fclPersonaWorkEntry_tag *a1, char *a2, s64 a3, s64 a4, s64 a5, fclPersonaWorkEntry_tag *a6, s64 a7);
s64 fclCmbCpdSelectPersona(fclCmbCpdMenu_tag *a0, datPersonaWork_tag *a1, u64 a2);
s64 fclCmbCpdUpdateButtonState(fclCmbCpdMenu_tag *a0, char a1);
void fclPersonaWorkSortMerge(void *a0, s64 *a1, s64 a2, u64 a3, s64 *a4, s64 a5);
void fclPersonaWorkSortMergeToBuffer(fclPersonaWorkMergeItem_tag *a0, s64 *a1, s64 a2, u64 a3, s64 *a4);
s64 fclPersonaWorkSortMergeAdaptive(s64 result, datPersonaWork_tag *a1, datPersonaWork_tag *a3, s64 a4, s64 a5, s64 a6, fclPersonaWorkEntry_tag *a6_, s64 a8);
s64 fclPersonaWorkSortCompare(datPersonaWork_tag *a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5);
s64 fclPersonaWorkSortLess(datPersonaWork_tag *a1, datPersonaWork_tag *a1_);
s64 fclPersonaWorkSortMergeSort(datPersonaWork_tag *result, datPersonaWork_tag *a1, s64 a3, u64 a4, s64 *a5);
s64 fclPersonaWorkSortMergeInPlace(u64 a0, datPersonaWork_tag *a1, datPersonaWork_tag *a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7);
s64 fclCmbCpdBuyPersonaCheck(fclCmbCpdBuyMenu_tag *a0);
s64 fclCmbMiscCheckFormat(fclCmbMiscPersonaList_tag *a0);
#ifdef __cplusplus
}
#endif
