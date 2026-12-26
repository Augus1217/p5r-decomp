#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x11.
typedef struct cmpBindingList_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpBindingList;
SIZE_ASSERT(cmpBindingList, 17);
OFFSET_ASSERT(cmpBindingList, unk0, 0);
OFFSET_ASSERT(cmpBindingList, unk10, 16);

/// Size 0x3038.
typedef struct cmpChangeListInputState_tag
{
    u8 unk0[12340]; ///< 0x0
    s16 listCount; ///< 0x3034
    u8 unk3036[2]; ///< 0x3036
} cmpChangeListInputState;
SIZE_ASSERT(cmpChangeListInputState, 12344);
OFFSET_ASSERT(cmpChangeListInputState, unk0, 0);
OFFSET_ASSERT(cmpChangeListInputState, listCount, 12340);
OFFSET_ASSERT(cmpChangeListInputState, unk3036, 12342);

/// Size 0x11.
typedef struct cmpChangeList_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpChangeList;
SIZE_ASSERT(cmpChangeList, 17);
OFFSET_ASSERT(cmpChangeList, unk0, 0);
OFFSET_ASSERT(cmpChangeList, unk10, 16);

/// Size 0x11.
typedef struct cmpChangeView_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isVisible; ///< 0x10
} cmpChangeView;
SIZE_ASSERT(cmpChangeView, 17);
OFFSET_ASSERT(cmpChangeView, unk0, 0);
OFFSET_ASSERT(cmpChangeView, isVisible, 16);

/// Size 0x18.
typedef struct cmpEquipStateEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pUpdateFunc; ///< 0x10
} cmpEquipStateEntry;
SIZE_ASSERT(cmpEquipStateEntry, 24);
OFFSET_ASSERT(cmpEquipStateEntry, unk0, 0);
OFFSET_ASSERT(cmpEquipStateEntry, pUpdateFunc, 16);

/// Size 0x8.
typedef struct cmpEquipStateRef_tag
{
    cmpEquipStateEntry *pEntry; ///< 0x0
} cmpEquipStateRef;
SIZE_ASSERT(cmpEquipStateRef, 8);
OFFSET_ASSERT(cmpEquipStateRef, pEntry, 0);

/// Size 0x70.
typedef struct cmpEquipState_tag
{
    u8 unk0[8]; ///< 0x0
    cmpEquipStateRef *pRef; ///< 0x8
    cmpListView *pListView; ///< 0x10
    cmpListItems *pListItems; ///< 0x18
    cmpEquipView *pEquipView; ///< 0x20
    cmpBindingList *pBindingList; ///< 0x28
    cmpChangeView *pChangeView; ///< 0x30
    cmpChangeList *pChangeList; ///< 0x38
    cmpItemHelpView *pItemHelpView; ///< 0x40
    cmpItemMenuInput *pItemMenuInput; ///< 0x48
    cmpRtView *pRtView; ///< 0x50
    cmpOkView *pOkView; ///< 0x58
    cmpLbrbView *pLbrbView; ///< 0x60
    cmpSlotList *pSlotList; ///< 0x68
} cmpEquipState;
SIZE_ASSERT(cmpEquipState, 112);
OFFSET_ASSERT(cmpEquipState, unk0, 0);
OFFSET_ASSERT(cmpEquipState, pRef, 8);
OFFSET_ASSERT(cmpEquipState, pListView, 16);
OFFSET_ASSERT(cmpEquipState, pListItems, 24);
OFFSET_ASSERT(cmpEquipState, pEquipView, 32);
OFFSET_ASSERT(cmpEquipState, pBindingList, 40);
OFFSET_ASSERT(cmpEquipState, pChangeView, 48);
OFFSET_ASSERT(cmpEquipState, pChangeList, 56);
OFFSET_ASSERT(cmpEquipState, pItemHelpView, 64);
OFFSET_ASSERT(cmpEquipState, pItemMenuInput, 72);
OFFSET_ASSERT(cmpEquipState, pRtView, 80);
OFFSET_ASSERT(cmpEquipState, pOkView, 88);
OFFSET_ASSERT(cmpEquipState, pLbrbView, 96);
OFFSET_ASSERT(cmpEquipState, pSlotList, 104);

/// Size 0x11.
typedef struct cmpEquipView_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isEnabled; ///< 0x10
} cmpEquipView;
SIZE_ASSERT(cmpEquipView, 17);
OFFSET_ASSERT(cmpEquipView, unk0, 0);
OFFSET_ASSERT(cmpEquipView, isEnabled, 16);

/// Size 0x11.
typedef struct cmpItemHelpView_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
} cmpItemHelpView;
SIZE_ASSERT(cmpItemHelpView, 17);
OFFSET_ASSERT(cmpItemHelpView, unk0, 0);
OFFSET_ASSERT(cmpItemHelpView, enabled, 16);

/// Size 0x11.
typedef struct cmpItemMenuInput_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpItemMenuInput;
SIZE_ASSERT(cmpItemMenuInput, 17);
OFFSET_ASSERT(cmpItemMenuInput, unk0, 0);
OFFSET_ASSERT(cmpItemMenuInput, unk10, 16);

/// Size 0x18.
typedef struct cmpItemRecord_tag
{
    u8 unk0[4]; ///< 0x0
    s16 itemId; ///< 0x4
    u8 unk6[12]; ///< 0x6
    s16 listOffset; ///< 0x12
    s16 entryOffset; ///< 0x14
    u8 unk16[2]; ///< 0x16
} cmpItemRecord;
SIZE_ASSERT(cmpItemRecord, 24);
OFFSET_ASSERT(cmpItemRecord, unk0, 0);
OFFSET_ASSERT(cmpItemRecord, itemId, 4);
OFFSET_ASSERT(cmpItemRecord, unk6, 6);
OFFSET_ASSERT(cmpItemRecord, listOffset, 18);
OFFSET_ASSERT(cmpItemRecord, entryOffset, 20);
OFFSET_ASSERT(cmpItemRecord, unk16, 22);

/// Size 0x11.
typedef struct cmpLbrbView_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
} cmpLbrbView;
SIZE_ASSERT(cmpLbrbView, 17);
OFFSET_ASSERT(cmpLbrbView, unk0, 0);
OFFSET_ASSERT(cmpLbrbView, enabled, 16);

/// Size 0x11.
typedef struct cmpListItems_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpListItems;
SIZE_ASSERT(cmpListItems, 17);
OFFSET_ASSERT(cmpListItems, unk0, 0);
OFFSET_ASSERT(cmpListItems, unk10, 16);

/// Size 0x34.
typedef struct cmpListViewState_tag
{
    u8 unk0[50]; ///< 0x0
    s16 listCount; ///< 0x32
} cmpListViewState;
SIZE_ASSERT(cmpListViewState, 52);
OFFSET_ASSERT(cmpListViewState, unk0, 0);
OFFSET_ASSERT(cmpListViewState, listCount, 50);

/// Size 0x18.
typedef struct cmpListView_tag
{
    u8 unk0[16]; ///< 0x0
    u8 visible; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 refCount; ///< 0x14
} cmpListView;
SIZE_ASSERT(cmpListView, 24);
OFFSET_ASSERT(cmpListView, unk0, 0);
OFFSET_ASSERT(cmpListView, visible, 16);
OFFSET_ASSERT(cmpListView, unk11, 17);
OFFSET_ASSERT(cmpListView, refCount, 20);

/// Size 0x11.
typedef struct cmpOkView_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isEnabled; ///< 0x10
} cmpOkView;
SIZE_ASSERT(cmpOkView, 17);
OFFSET_ASSERT(cmpOkView, unk0, 0);
OFFSET_ASSERT(cmpOkView, isEnabled, 16);

/// Size 0x11.
typedef struct cmpRtView_tag
{
    u8 unk0[16]; ///< 0x0
    u8 visible; ///< 0x10
} cmpRtView;
SIZE_ASSERT(cmpRtView, 17);
OFFSET_ASSERT(cmpRtView, unk0, 0);
OFFSET_ASSERT(cmpRtView, visible, 16);

/// Size 0x11.
typedef struct cmpSlotList_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpSlotList;
SIZE_ASSERT(cmpSlotList, 17);
OFFSET_ASSERT(cmpSlotList, unk0, 0);
OFFSET_ASSERT(cmpSlotList, unk10, 16);

/// Size 0x8.
struct sub_7C1CB0_ret_t
{
    s64 pCursor; ///< 0x0
};
SIZE_ASSERT(sub_7C1CB0_ret_t, 8);
OFFSET_ASSERT(sub_7C1CB0_ret_t, pCursor, 0);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpGetEquipInfo(s64 a1);
void cmpAcquireEquipSub(cmpEquipState *a1, u64 *a2);
s64 cmpGetEquipAux(s64 a1);
void cmpAcquireEquipLink(cmpEquipState *a1, u64 *a2);
sub_7C1CB0_ret_t *cmpGetEquipCursor(s64 a1);
void cmpGetItemHelpView(cmpEquipState *a1, u64 *a2);
void cmpGetRtView(cmpEquipState *a1, u64 *a2);
void cmpGetOkView(cmpEquipState *a1, u64 *a2);
cmpItemMenuInput **cmpGetItemMenuInputSlot(cmpEquipState *state);
void cmpGetLbrbView(cmpEquipState *a1, u64 *a2);
s64 cmpReleaseListObjects(cmpEquipState *a0);
u32 *cmpReleaseEquipViews(cmpEquipState *pState);
s64 cmpReleaseChangeViews(cmpEquipState *a0);
s64 cmpReleaseItemHelpViews(cmpEquipState *a0);
s64 cmpReleaseAllViews(cmpEquipState *a0);
s64 cmpBuildEquipView(cmpEquipState *a0);
s32 cmpGetButtonIndex(void);
s64 cmpBuildChangeView(cmpEquipState *a0, s64 a1);
u32 *cmpBuildRtView(cmpEquipState *a0, cmpItemRecord *a1);
u32 *cmpBuildLbrbView(cmpEquipState *a0);
s64 cmpBuildItemHelpView(cmpEquipState *a0, s64 a1);
u32 *cmpBuildOkView(cmpEquipState *a0);
s64 cmpRebuildItemHelpView(cmpEquipState *a0, s64 a1);
void cmpSetChangeListIndex(cmpEquipState *a0, cmpChangeListInputState *a1);
u32 *cmpBuildListView(cmpEquipState *a0, cmpListViewState *a1);
extern f32 cmpQuadUv[8] HIDDEN;
extern void *cmpItemHelpUpName HIDDEN;
extern void *cmpItemHelpUpEntries HIDDEN;
extern void *cmpItemHelpDownName HIDDEN;
extern void *cmpItemHelpDownEntries HIDDEN;
extern void *cmpLbrbLeftName HIDDEN;
extern void *cmpLbrbLeftEntries HIDDEN;
extern void *cmpLbrbRightName HIDDEN;
extern void *cmpLbrbRightEntries HIDDEN;
extern void *cmpEquipWeaponName HIDDEN;
extern void *cmpEquipWeaponEntries HIDDEN;
extern void *cmpEquipSubName HIDDEN;
extern void *cmpEquipSubEntries HIDDEN;
extern void *cmpEquipProtectorName HIDDEN;
extern void *cmpEquipProtectorEntries HIDDEN;
extern void *cmpEquipAccessoryName HIDDEN;
extern void *cmpEquipAccessoryEntries HIDDEN;
extern void *cmpEquipClothesName HIDDEN;
extern void *cmpEquipClothesEntries HIDDEN;
#ifdef __cplusplus
}
#endif
