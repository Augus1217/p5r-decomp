#pragma once

#include "types.h"
#include "forward.h"

struct cmpBindingList_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpBindingList_tag, 17);
OFFSET_ASSERT(cmpBindingList_tag, unk0, 0);
OFFSET_ASSERT(cmpBindingList_tag, unk10, 16);

struct cmpChangeListInputState_tag
{
    u8 unk0[12340];
    s16 listCount;
    u8 unk3036[2];
};
SIZE_ASSERT(cmpChangeListInputState_tag, 12344);
OFFSET_ASSERT(cmpChangeListInputState_tag, unk0, 0);
OFFSET_ASSERT(cmpChangeListInputState_tag, listCount, 12340);
OFFSET_ASSERT(cmpChangeListInputState_tag, unk3036, 12342);

struct cmpChangeList_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpChangeList_tag, 17);
OFFSET_ASSERT(cmpChangeList_tag, unk0, 0);
OFFSET_ASSERT(cmpChangeList_tag, unk10, 16);

struct cmpChangeView_tag
{
    u8 unk0[16];
    u8 isVisible;
};
SIZE_ASSERT(cmpChangeView_tag, 17);
OFFSET_ASSERT(cmpChangeView_tag, unk0, 0);
OFFSET_ASSERT(cmpChangeView_tag, isVisible, 16);

struct cmpEquipStateEntry_tag
{
    u8 unk0[16];
    s64 pUpdateFunc;
};
SIZE_ASSERT(cmpEquipStateEntry_tag, 24);
OFFSET_ASSERT(cmpEquipStateEntry_tag, unk0, 0);
OFFSET_ASSERT(cmpEquipStateEntry_tag, pUpdateFunc, 16);

struct cmpEquipStateRef_tag
{
    cmpEquipStateEntry_tag *pEntry;
};
SIZE_ASSERT(cmpEquipStateRef_tag, 8);
OFFSET_ASSERT(cmpEquipStateRef_tag, pEntry, 0);

struct cmpEquipState_tag
{
    u8 unk0[8];
    cmpEquipStateRef_tag *pRef;
    cmpListView_tag *pListView;
    cmpListItems_tag *pListItems;
    cmpEquipView_tag *pEquipView;
    cmpBindingList_tag *pBindingList;
    cmpChangeView_tag *pChangeView;
    cmpChangeList_tag *pChangeList;
    cmpItemHelpView_tag *pItemHelpView;
    cmpItemMenuInput_tag *pItemMenuInput;
    cmpRtView_tag *pRtView;
    cmpOkView_tag *pOkView;
    cmpLbrbView_tag *pLbrbView;
    cmpSlotList_tag *pSlotList;
};
SIZE_ASSERT(cmpEquipState_tag, 112);
OFFSET_ASSERT(cmpEquipState_tag, unk0, 0);
OFFSET_ASSERT(cmpEquipState_tag, pRef, 8);
OFFSET_ASSERT(cmpEquipState_tag, pListView, 16);
OFFSET_ASSERT(cmpEquipState_tag, pListItems, 24);
OFFSET_ASSERT(cmpEquipState_tag, pEquipView, 32);
OFFSET_ASSERT(cmpEquipState_tag, pBindingList, 40);
OFFSET_ASSERT(cmpEquipState_tag, pChangeView, 48);
OFFSET_ASSERT(cmpEquipState_tag, pChangeList, 56);
OFFSET_ASSERT(cmpEquipState_tag, pItemHelpView, 64);
OFFSET_ASSERT(cmpEquipState_tag, pItemMenuInput, 72);
OFFSET_ASSERT(cmpEquipState_tag, pRtView, 80);
OFFSET_ASSERT(cmpEquipState_tag, pOkView, 88);
OFFSET_ASSERT(cmpEquipState_tag, pLbrbView, 96);
OFFSET_ASSERT(cmpEquipState_tag, pSlotList, 104);

struct cmpEquipView_tag
{
    u8 unk0[16];
    u8 isEnabled;
};
SIZE_ASSERT(cmpEquipView_tag, 17);
OFFSET_ASSERT(cmpEquipView_tag, unk0, 0);
OFFSET_ASSERT(cmpEquipView_tag, isEnabled, 16);

struct cmpItemHelpView_tag
{
    u8 unk0[16];
    u8 enabled;
};
SIZE_ASSERT(cmpItemHelpView_tag, 17);
OFFSET_ASSERT(cmpItemHelpView_tag, unk0, 0);
OFFSET_ASSERT(cmpItemHelpView_tag, enabled, 16);

struct cmpItemMenuInput_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpItemMenuInput_tag, 17);
OFFSET_ASSERT(cmpItemMenuInput_tag, unk0, 0);
OFFSET_ASSERT(cmpItemMenuInput_tag, unk10, 16);

struct cmpItemRecord_tag
{
    u8 unk0[18];
    s16 listOffset;
    s16 entryOffset;
    u8 unk16[2];
};
SIZE_ASSERT(cmpItemRecord_tag, 24);
OFFSET_ASSERT(cmpItemRecord_tag, unk0, 0);
OFFSET_ASSERT(cmpItemRecord_tag, listOffset, 18);
OFFSET_ASSERT(cmpItemRecord_tag, entryOffset, 20);
OFFSET_ASSERT(cmpItemRecord_tag, unk16, 22);

struct cmpLbrbView_tag
{
    u8 unk0[16];
    u8 enabled;
};
SIZE_ASSERT(cmpLbrbView_tag, 17);
OFFSET_ASSERT(cmpLbrbView_tag, unk0, 0);
OFFSET_ASSERT(cmpLbrbView_tag, enabled, 16);

struct cmpListItems_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpListItems_tag, 17);
OFFSET_ASSERT(cmpListItems_tag, unk0, 0);
OFFSET_ASSERT(cmpListItems_tag, unk10, 16);

struct cmpListViewState_tag
{
    u8 unk0[50];
    s16 listCount;
};
SIZE_ASSERT(cmpListViewState_tag, 52);
OFFSET_ASSERT(cmpListViewState_tag, unk0, 0);
OFFSET_ASSERT(cmpListViewState_tag, listCount, 50);

struct cmpListView_tag
{
    u8 unk0[16];
    u8 visible;
};
SIZE_ASSERT(cmpListView_tag, 17);
OFFSET_ASSERT(cmpListView_tag, unk0, 0);
OFFSET_ASSERT(cmpListView_tag, visible, 16);

struct cmpOkView_tag
{
    u8 unk0[16];
    u8 isEnabled;
};
SIZE_ASSERT(cmpOkView_tag, 17);
OFFSET_ASSERT(cmpOkView_tag, unk0, 0);
OFFSET_ASSERT(cmpOkView_tag, isEnabled, 16);

struct cmpRtView_tag
{
    u8 unk0[16];
    u8 visible;
};
SIZE_ASSERT(cmpRtView_tag, 17);
OFFSET_ASSERT(cmpRtView_tag, unk0, 0);
OFFSET_ASSERT(cmpRtView_tag, visible, 16);

struct cmpSlotList_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpSlotList_tag, 17);
OFFSET_ASSERT(cmpSlotList_tag, unk0, 0);
OFFSET_ASSERT(cmpSlotList_tag, unk10, 16);

struct sub_7C1CB0_ret_t
{
    s64 pCursor;
};
SIZE_ASSERT(sub_7C1CB0_ret_t, 8);
OFFSET_ASSERT(sub_7C1CB0_ret_t, pCursor, 0);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpGetEquipInfo(s64 a1);
void cmpAcquireEquipSub(cmpEquipState_tag *a1, u64 *a1_);
s64 cmpGetEquipAux(s64 a1);
void cmpAcquireEquipLink(cmpEquipState_tag *a1, u64 *a1_);
sub_7C1CB0_ret_t *cmpGetEquipCursor(s64 a1);
void cmpGetItemHelpView(cmpEquipState_tag *a1, u64 *a1_);
void cmpGetRtView(cmpEquipState_tag *a1, u64 *a1_);
void cmpGetOkView(cmpEquipState_tag *a1, u64 *a1_);
cmpItemMenuInput_tag **cmpGetItemMenuInputSlot(cmpEquipState_tag *state);
void cmpGetLbrbView(cmpEquipState_tag *a1, u64 *a1_);
u32 *cmpReleaseListObjects(cmpEquipState_tag *a0);
s64 cmpReleaseEquipViews(cmpEquipState_tag *a0);
s64 cmpReleaseChangeViews(cmpEquipState_tag *a0);
s64 cmpReleaseItemHelpViews(cmpEquipState_tag *a0);
s64 cmpReleaseAllViews(cmpEquipState_tag *a0);
s64 cmpBuildEquipView(cmpEquipState_tag *a0);
s64 cmpGetButtonIndex(void);
s64 cmpBuildChangeView(cmpEquipState_tag *a0, s64 a1);
u32 *cmpBuildRtView(cmpEquipState_tag *a0, cmpItemRecord_tag *a1);
u32 *cmpBuildLbrbView(cmpEquipState_tag *a0);
s64 cmpBuildItemHelpView(cmpEquipState_tag *a0, s64 a1);
u32 *cmpBuildOkView(cmpEquipState_tag *a0);
s64 cmpRebuildItemHelpView(cmpEquipState_tag *a0, s64 a1);
void cmpSetChangeListIndex(cmpEquipState_tag *a0, cmpChangeListInputState_tag *a1);
u32 *cmpBuildListView(cmpEquipState_tag *a0, cmpListViewState_tag *a1);
#ifdef __cplusplus
}
#endif
