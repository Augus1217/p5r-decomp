#pragma once

#include "types.h"
#include "forward.h"

struct fclShopListCursor_tag
{
    u8 unk0[72];
    s32 cursor;
    u8 unk4c[4];
};
SIZE_ASSERT(fclShopListCursor_tag, 80);
OFFSET_ASSERT(fclShopListCursor_tag, unk0, 0);
OFFSET_ASSERT(fclShopListCursor_tag, cursor, 72);
OFFSET_ASSERT(fclShopListCursor_tag, unk4c, 76);

struct fclShopSelectArrayAllocator_tag
{
    fclShopSelectNode_tag *pNode;
};
SIZE_ASSERT(fclShopSelectArrayAllocator_tag, 8);
OFFSET_ASSERT(fclShopSelectArrayAllocator_tag, pNode, 0);

struct fclShopSelectBindingList_tag
{
    u8 unk0[16];
    u8 isActive;
};
SIZE_ASSERT(fclShopSelectBindingList_tag, 17);
OFFSET_ASSERT(fclShopSelectBindingList_tag, unk0, 0);
OFFSET_ASSERT(fclShopSelectBindingList_tag, isActive, 16);

struct fclShopSelectBindingSlot_tag
{
    u8 unk0;
    u8 unk1[7];
    s64 unk8;
    u8 unk10;
    u8 pad_11[7];
};
SIZE_ASSERT(fclShopSelectBindingSlot_tag, 24);
OFFSET_ASSERT(fclShopSelectBindingSlot_tag, unk0, 0);
OFFSET_ASSERT(fclShopSelectBindingSlot_tag, unk1, 1);
OFFSET_ASSERT(fclShopSelectBindingSlot_tag, unk8, 8);
OFFSET_ASSERT(fclShopSelectBindingSlot_tag, unk10, 16);

struct fclShopSelectBuyWork_tag
{
    u8 unk0[8];
    s64 pInputSource;
    s32 itemId;
    s32 itemNum;
    u8 unk18[16];
    s64 pViewItems;
    u8 unk30[8];
    s64 pBindingList;
    u8 unk40[8];
    s64 bindCount;
    s64 pExtra;
};
SIZE_ASSERT(fclShopSelectBuyWork_tag, 88);
OFFSET_ASSERT(fclShopSelectBuyWork_tag, unk0, 0);
OFFSET_ASSERT(fclShopSelectBuyWork_tag, pInputSource, 8);
OFFSET_ASSERT(fclShopSelectBuyWork_tag, itemId, 16);
OFFSET_ASSERT(fclShopSelectBuyWork_tag, itemNum, 20);
OFFSET_ASSERT(fclShopSelectBuyWork_tag, unk18, 24);
OFFSET_ASSERT(fclShopSelectBuyWork_tag, pViewItems, 40);
OFFSET_ASSERT(fclShopSelectBuyWork_tag, unk30, 48);
OFFSET_ASSERT(fclShopSelectBuyWork_tag, pBindingList, 56);
OFFSET_ASSERT(fclShopSelectBuyWork_tag, unk40, 64);
OFFSET_ASSERT(fclShopSelectBuyWork_tag, bindCount, 72);
OFFSET_ASSERT(fclShopSelectBuyWork_tag, pExtra, 80);

struct fclShopSelectConfirmWork_tag
{
    u8 unk0[8];
    s64 pInputSource;
    s32 result;
    s32 selected;
    u8 unk18[4];
    f32 timer;
    u8 unk20[8];
    s64 pViewItems;
    u8 unk30[8];
    fclShopSelectBindingList_tag *pBindingList;
};
SIZE_ASSERT(fclShopSelectConfirmWork_tag, 64);
OFFSET_ASSERT(fclShopSelectConfirmWork_tag, unk0, 0);
OFFSET_ASSERT(fclShopSelectConfirmWork_tag, pInputSource, 8);
OFFSET_ASSERT(fclShopSelectConfirmWork_tag, result, 16);
OFFSET_ASSERT(fclShopSelectConfirmWork_tag, selected, 20);
OFFSET_ASSERT(fclShopSelectConfirmWork_tag, unk18, 24);
OFFSET_ASSERT(fclShopSelectConfirmWork_tag, timer, 28);
OFFSET_ASSERT(fclShopSelectConfirmWork_tag, unk20, 32);
OFFSET_ASSERT(fclShopSelectConfirmWork_tag, pViewItems, 40);
OFFSET_ASSERT(fclShopSelectConfirmWork_tag, unk30, 48);
OFFSET_ASSERT(fclShopSelectConfirmWork_tag, pBindingList, 56);

struct fclShopSelectLayoutBinding_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fclShopSelectLayoutBinding_tag, 17);
OFFSET_ASSERT(fclShopSelectLayoutBinding_tag, unk0, 0);
OFFSET_ASSERT(fclShopSelectLayoutBinding_tag, unk10, 16);

struct fclShopSelectLayoutView_tag
{
    u8 unk0[16];
    u8 isActive;
};
SIZE_ASSERT(fclShopSelectLayoutView_tag, 17);
OFFSET_ASSERT(fclShopSelectLayoutView_tag, unk0, 0);
OFFSET_ASSERT(fclShopSelectLayoutView_tag, isActive, 16);

struct fclShopSelectLayoutWork_tag
{
    u8 unk0[8];
    s64 pInputSource;
    s32 subdiv;
    s32 count;
    s32 page;
    u8 unk1c[5];
    u8 unk21;
    u8 unk22[6];
    s64 pViewItems;
    fclShopSelectLayoutView_tag *pView;
    fclShopSelectLayoutBinding_tag *pBinding;
    s64 unk40;
    u8 unk48[368];
    s64 unk1b8;
    s64 unk1c0;
    u8 unk1c8[8];
    s64 unk1d0;
};
SIZE_ASSERT(fclShopSelectLayoutWork_tag, 472);
OFFSET_ASSERT(fclShopSelectLayoutWork_tag, unk0, 0);
OFFSET_ASSERT(fclShopSelectLayoutWork_tag, pInputSource, 8);
OFFSET_ASSERT(fclShopSelectLayoutWork_tag, subdiv, 16);
OFFSET_ASSERT(fclShopSelectLayoutWork_tag, count, 20);
OFFSET_ASSERT(fclShopSelectLayoutWork_tag, page, 24);
OFFSET_ASSERT(fclShopSelectLayoutWork_tag, unk1c, 28);
OFFSET_ASSERT(fclShopSelectLayoutWork_tag, unk21, 33);
OFFSET_ASSERT(fclShopSelectLayoutWork_tag, unk22, 34);
OFFSET_ASSERT(fclShopSelectLayoutWork_tag, pViewItems, 40);
OFFSET_ASSERT(fclShopSelectLayoutWork_tag, pView, 48);
OFFSET_ASSERT(fclShopSelectLayoutWork_tag, pBinding, 56);
OFFSET_ASSERT(fclShopSelectLayoutWork_tag, unk40, 64);
OFFSET_ASSERT(fclShopSelectLayoutWork_tag, unk48, 72);
OFFSET_ASSERT(fclShopSelectLayoutWork_tag, unk1b8, 440);
OFFSET_ASSERT(fclShopSelectLayoutWork_tag, unk1c0, 448);
OFFSET_ASSERT(fclShopSelectLayoutWork_tag, unk1c8, 456);
OFFSET_ASSERT(fclShopSelectLayoutWork_tag, unk1d0, 464);

struct fclShopSelectNode_tag
{
    u8 unk0[16];
    s64 fnAlloc;
    s64 fnFree;
};
SIZE_ASSERT(fclShopSelectNode_tag, 32);
OFFSET_ASSERT(fclShopSelectNode_tag, unk0, 0);
OFFSET_ASSERT(fclShopSelectNode_tag, fnAlloc, 16);
OFFSET_ASSERT(fclShopSelectNode_tag, fnFree, 24);

struct fclShopSelectNumWork_tag
{
    u8 unk0[440];
    s64 pStack;
    s64 index;
};
SIZE_ASSERT(fclShopSelectNumWork_tag, 456);
OFFSET_ASSERT(fclShopSelectNumWork_tag, unk0, 0);
OFFSET_ASSERT(fclShopSelectNumWork_tag, pStack, 440);
OFFSET_ASSERT(fclShopSelectNumWork_tag, index, 448);

struct fclShopSelectSellWork_tag
{
    u8 unk0[8];
    s64 pInputSource;
    s32 result;
    s32 selected;
    u8 unk18[16];
    s64 pViewItems;
    u8 unk30[8];
    s64 pBindingList;
    u8 unk40[104];
    s64 switchList;
    s64 pSaved;
};
SIZE_ASSERT(fclShopSelectSellWork_tag, 184);
OFFSET_ASSERT(fclShopSelectSellWork_tag, unk0, 0);
OFFSET_ASSERT(fclShopSelectSellWork_tag, pInputSource, 8);
OFFSET_ASSERT(fclShopSelectSellWork_tag, result, 16);
OFFSET_ASSERT(fclShopSelectSellWork_tag, selected, 20);
OFFSET_ASSERT(fclShopSelectSellWork_tag, unk18, 24);
OFFSET_ASSERT(fclShopSelectSellWork_tag, pViewItems, 40);
OFFSET_ASSERT(fclShopSelectSellWork_tag, unk30, 48);
OFFSET_ASSERT(fclShopSelectSellWork_tag, pBindingList, 56);
OFFSET_ASSERT(fclShopSelectSellWork_tag, unk40, 64);
OFFSET_ASSERT(fclShopSelectSellWork_tag, switchList, 168);
OFFSET_ASSERT(fclShopSelectSellWork_tag, pSaved, 176);

struct fclShopSelectTaskWork_tag
{
    u8 unk0[8];
    s64 pInputSource;
    u8 unk10[24];
    s64 pRefs;
    u8 unk30[240];
    fclShopSelectBindingSlot_tag *pSlots;
    s64 slotNum;
    u8 unk130[8];
    fclShopSelectArrayAllocator_tag *pAllocator;
    u8 unk140[216];
    s32 state;
    u8 pad_21c[4];
};
SIZE_ASSERT(fclShopSelectTaskWork_tag, 544);
OFFSET_ASSERT(fclShopSelectTaskWork_tag, unk0, 0);
OFFSET_ASSERT(fclShopSelectTaskWork_tag, pInputSource, 8);
OFFSET_ASSERT(fclShopSelectTaskWork_tag, unk10, 16);
OFFSET_ASSERT(fclShopSelectTaskWork_tag, pRefs, 40);
OFFSET_ASSERT(fclShopSelectTaskWork_tag, unk30, 48);
OFFSET_ASSERT(fclShopSelectTaskWork_tag, pSlots, 288);
OFFSET_ASSERT(fclShopSelectTaskWork_tag, slotNum, 296);
OFFSET_ASSERT(fclShopSelectTaskWork_tag, unk130, 304);
OFFSET_ASSERT(fclShopSelectTaskWork_tag, pAllocator, 312);
OFFSET_ASSERT(fclShopSelectTaskWork_tag, unk140, 320);
OFFSET_ASSERT(fclShopSelectTaskWork_tag, state, 536);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclShopSelectTaskBindKeyHelp(fclShopSelectTaskWork_tag *a0);
u32 *fclShopSelectLayoutCreateView(fclShopSelectLayoutWork_tag *a0, s64 a1);
u32 *fclShopSelectLayoutBindTable(fclShopSelectLayoutWork_tag *a0, f32 *a1);
void fclShopSelectLayoutBindSwitches(fclShopSelectLayoutWork_tag *a0);
u32 *fclWeaponTopTagAddSwitch(fclWeaponTopTag_tag *a0, s32 a1, s64 a2, s32 a3);
s64 fclWeaponTopTagReleaseSwitches(fclWeaponTopTag_tag *a0);
s64 fclWeaponTopTagSetScale(fclWeaponTopTag_tag *a0, f32 a1);
u32 *fclShopSelectBuyInit(fclShopSelectBuyWork_tag *a0, _fclShopBaseWork_t *a1);
u32 *fclShopSelectSellInit(fclShopSelectSellWork_tag *a0, _fclShopBaseWork_t *a1);
u32 *fclShopSelectLayoutInit(u32 *a0, _fclShopBaseWork_t *a1);
s64 fclShopListCursorUpdate(fclShopListCursor_tag *a0);
u32 *fclShopSelectListInit(u32 *a0, _fclShopBaseWork_t *a1);
s64 fclShopSelectNumCursorGuideInit(fclShopSelectNumWork_tag *a0, _fclShopBaseWork_t *a1);
u32 *fclShopSelectConfirmInit(fclShopSelectConfirmWork_tag *a0);
#ifdef __cplusplus
}
#endif
