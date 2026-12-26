#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct fclShopListCursor_tag
{
    u8 unk0[72]; ///< 0x0
    s32 cursor; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
} fclShopListCursor;
SIZE_ASSERT(fclShopListCursor, 80);
OFFSET_ASSERT(fclShopListCursor, unk0, 0);
OFFSET_ASSERT(fclShopListCursor, cursor, 72);
OFFSET_ASSERT(fclShopListCursor, unk4c, 76);

/// Size 0x8.
typedef struct fclShopSelectArrayAllocator_tag
{
    fclShopSelectNode *pNode; ///< 0x0
} fclShopSelectArrayAllocator;
SIZE_ASSERT(fclShopSelectArrayAllocator, 8);
OFFSET_ASSERT(fclShopSelectArrayAllocator, pNode, 0);

/// Size 0x11.
typedef struct fclShopSelectBindingList_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isActive; ///< 0x10
} fclShopSelectBindingList;
SIZE_ASSERT(fclShopSelectBindingList, 17);
OFFSET_ASSERT(fclShopSelectBindingList, unk0, 0);
OFFSET_ASSERT(fclShopSelectBindingList, isActive, 16);

/// Size 0x18.
typedef struct fclShopSelectBindingSlot_tag
{
    u8 unk0; ///< 0x0
    u8 unk1[7]; ///< 0x1
    s64 unk8; ///< 0x8
    u8 unk10; ///< 0x10
    u8 pad_11[7]; ///< 0x11
} fclShopSelectBindingSlot;
SIZE_ASSERT(fclShopSelectBindingSlot, 24);
OFFSET_ASSERT(fclShopSelectBindingSlot, unk0, 0);
OFFSET_ASSERT(fclShopSelectBindingSlot, unk1, 1);
OFFSET_ASSERT(fclShopSelectBindingSlot, unk8, 8);
OFFSET_ASSERT(fclShopSelectBindingSlot, unk10, 16);

/// Size 0x58.
typedef struct fclShopSelectBuyWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pInputSource; ///< 0x8
    s32 itemId; ///< 0x10
    s32 itemNum; ///< 0x14
    u8 unk18[16]; ///< 0x18
    s64 pViewItems; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s64 pBindingList; ///< 0x38
    u8 unk40[8]; ///< 0x40
    s64 bindCount; ///< 0x48
    s64 pExtra; ///< 0x50
} fclShopSelectBuyWork;
SIZE_ASSERT(fclShopSelectBuyWork, 88);
OFFSET_ASSERT(fclShopSelectBuyWork, unk0, 0);
OFFSET_ASSERT(fclShopSelectBuyWork, pInputSource, 8);
OFFSET_ASSERT(fclShopSelectBuyWork, itemId, 16);
OFFSET_ASSERT(fclShopSelectBuyWork, itemNum, 20);
OFFSET_ASSERT(fclShopSelectBuyWork, unk18, 24);
OFFSET_ASSERT(fclShopSelectBuyWork, pViewItems, 40);
OFFSET_ASSERT(fclShopSelectBuyWork, unk30, 48);
OFFSET_ASSERT(fclShopSelectBuyWork, pBindingList, 56);
OFFSET_ASSERT(fclShopSelectBuyWork, unk40, 64);
OFFSET_ASSERT(fclShopSelectBuyWork, bindCount, 72);
OFFSET_ASSERT(fclShopSelectBuyWork, pExtra, 80);

/// Size 0x40.
typedef struct fclShopSelectConfirmWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pInputSource; ///< 0x8
    s32 result; ///< 0x10
    s32 selected; ///< 0x14
    u8 unk18[4]; ///< 0x18
    f32 timer; ///< 0x1C
    u8 unk20[8]; ///< 0x20
    s64 pViewItems; ///< 0x28
    u8 unk30[8]; ///< 0x30
    fclShopSelectBindingList *pBindingList; ///< 0x38
} fclShopSelectConfirmWork;
SIZE_ASSERT(fclShopSelectConfirmWork, 64);
OFFSET_ASSERT(fclShopSelectConfirmWork, unk0, 0);
OFFSET_ASSERT(fclShopSelectConfirmWork, pInputSource, 8);
OFFSET_ASSERT(fclShopSelectConfirmWork, result, 16);
OFFSET_ASSERT(fclShopSelectConfirmWork, selected, 20);
OFFSET_ASSERT(fclShopSelectConfirmWork, unk18, 24);
OFFSET_ASSERT(fclShopSelectConfirmWork, timer, 28);
OFFSET_ASSERT(fclShopSelectConfirmWork, unk20, 32);
OFFSET_ASSERT(fclShopSelectConfirmWork, pViewItems, 40);
OFFSET_ASSERT(fclShopSelectConfirmWork, unk30, 48);
OFFSET_ASSERT(fclShopSelectConfirmWork, pBindingList, 56);

/// Size 0x11.
typedef struct fclShopSelectLayoutBinding_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fclShopSelectLayoutBinding;
SIZE_ASSERT(fclShopSelectLayoutBinding, 17);
OFFSET_ASSERT(fclShopSelectLayoutBinding, unk0, 0);
OFFSET_ASSERT(fclShopSelectLayoutBinding, unk10, 16);

/// Size 0x11.
typedef struct fclShopSelectLayoutView_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isActive; ///< 0x10
} fclShopSelectLayoutView;
SIZE_ASSERT(fclShopSelectLayoutView, 17);
OFFSET_ASSERT(fclShopSelectLayoutView, unk0, 0);
OFFSET_ASSERT(fclShopSelectLayoutView, isActive, 16);

/// Size 0x1D8.
typedef struct fclShopSelectLayoutWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pInputSource; ///< 0x8
    s32 subdiv; ///< 0x10
    s32 count; ///< 0x14
    s32 page; ///< 0x18
    u8 unk1c[5]; ///< 0x1C
    u8 unk21; ///< 0x21
    u8 unk22[6]; ///< 0x22
    s64 pViewItems; ///< 0x28
    fclShopSelectLayoutView *pView; ///< 0x30
    fclShopSelectLayoutBinding *pBinding; ///< 0x38
    s64 unk40; ///< 0x40
    u8 unk48[368]; ///< 0x48
    s64 unk1b8; ///< 0x1B8
    s64 unk1c0; ///< 0x1C0
    u8 unk1c8[8]; ///< 0x1C8
    s64 unk1d0; ///< 0x1D0
} fclShopSelectLayoutWork;
SIZE_ASSERT(fclShopSelectLayoutWork, 472);
OFFSET_ASSERT(fclShopSelectLayoutWork, unk0, 0);
OFFSET_ASSERT(fclShopSelectLayoutWork, pInputSource, 8);
OFFSET_ASSERT(fclShopSelectLayoutWork, subdiv, 16);
OFFSET_ASSERT(fclShopSelectLayoutWork, count, 20);
OFFSET_ASSERT(fclShopSelectLayoutWork, page, 24);
OFFSET_ASSERT(fclShopSelectLayoutWork, unk1c, 28);
OFFSET_ASSERT(fclShopSelectLayoutWork, unk21, 33);
OFFSET_ASSERT(fclShopSelectLayoutWork, unk22, 34);
OFFSET_ASSERT(fclShopSelectLayoutWork, pViewItems, 40);
OFFSET_ASSERT(fclShopSelectLayoutWork, pView, 48);
OFFSET_ASSERT(fclShopSelectLayoutWork, pBinding, 56);
OFFSET_ASSERT(fclShopSelectLayoutWork, unk40, 64);
OFFSET_ASSERT(fclShopSelectLayoutWork, unk48, 72);
OFFSET_ASSERT(fclShopSelectLayoutWork, unk1b8, 440);
OFFSET_ASSERT(fclShopSelectLayoutWork, unk1c0, 448);
OFFSET_ASSERT(fclShopSelectLayoutWork, unk1c8, 456);
OFFSET_ASSERT(fclShopSelectLayoutWork, unk1d0, 464);

/// Size 0x20.
typedef struct fclShopSelectNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 fnAlloc; ///< 0x10
    s64 fnFree; ///< 0x18
} fclShopSelectNode;
SIZE_ASSERT(fclShopSelectNode, 32);
OFFSET_ASSERT(fclShopSelectNode, unk0, 0);
OFFSET_ASSERT(fclShopSelectNode, fnAlloc, 16);
OFFSET_ASSERT(fclShopSelectNode, fnFree, 24);

/// Size 0x1C8.
typedef struct fclShopSelectNumWork_tag
{
    s64 handleId; ///< 0x0
    void *pBinding; ///< 0x8
    u8 unk10[17]; ///< 0x10
    s8 isActive; ///< 0x21
    u8 unk22[6]; ///< 0x22
    utlRefCounted *pRefCounted; ///< 0x28
    u8 unk30[392]; ///< 0x30
    s64 pStack; ///< 0x1B8
    s64 index; ///< 0x1C0
} fclShopSelectNumWork;
SIZE_ASSERT(fclShopSelectNumWork, 456);
OFFSET_ASSERT(fclShopSelectNumWork, handleId, 0);
OFFSET_ASSERT(fclShopSelectNumWork, pBinding, 8);
OFFSET_ASSERT(fclShopSelectNumWork, unk10, 16);
OFFSET_ASSERT(fclShopSelectNumWork, isActive, 33);
OFFSET_ASSERT(fclShopSelectNumWork, unk22, 34);
OFFSET_ASSERT(fclShopSelectNumWork, pRefCounted, 40);
OFFSET_ASSERT(fclShopSelectNumWork, unk30, 48);
OFFSET_ASSERT(fclShopSelectNumWork, pStack, 440);
OFFSET_ASSERT(fclShopSelectNumWork, index, 448);

/// Size 0xB8.
typedef struct fclShopSelectSellWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pInputSource; ///< 0x8
    s32 result; ///< 0x10
    s32 selected; ///< 0x14
    u8 unk18[16]; ///< 0x18
    s64 pViewItems; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s64 pBindingList; ///< 0x38
    u8 unk40[104]; ///< 0x40
    s64 switchList; ///< 0xA8
    s64 pSaved; ///< 0xB0
} fclShopSelectSellWork;
SIZE_ASSERT(fclShopSelectSellWork, 184);
OFFSET_ASSERT(fclShopSelectSellWork, unk0, 0);
OFFSET_ASSERT(fclShopSelectSellWork, pInputSource, 8);
OFFSET_ASSERT(fclShopSelectSellWork, result, 16);
OFFSET_ASSERT(fclShopSelectSellWork, selected, 20);
OFFSET_ASSERT(fclShopSelectSellWork, unk18, 24);
OFFSET_ASSERT(fclShopSelectSellWork, pViewItems, 40);
OFFSET_ASSERT(fclShopSelectSellWork, unk30, 48);
OFFSET_ASSERT(fclShopSelectSellWork, pBindingList, 56);
OFFSET_ASSERT(fclShopSelectSellWork, unk40, 64);
OFFSET_ASSERT(fclShopSelectSellWork, switchList, 168);
OFFSET_ASSERT(fclShopSelectSellWork, pSaved, 176);

/// Size 0x220.
typedef struct fclShopSelectTaskWork_tag
{
    s64 pVtbl; ///< 0x0
    s64 pInputSource; ///< 0x8
    s32 phase; ///< 0x10
    s32 phaseNext; ///< 0x14
    u8 unk18[8]; ///< 0x18
    s8 isBusy; ///< 0x20
    u8 unk21[7]; ///< 0x21
    s64 pRefs; ///< 0x28
    u8 unk30[240]; ///< 0x30
    fclShopSelectBindingSlot *pSlots; ///< 0x120
    s64 slotNum; ///< 0x128
    s64 handleId; ///< 0x130
    fclShopSelectArrayAllocator *pAllocator; ///< 0x138
    u8 unk140[216]; ///< 0x140
    s32 state; ///< 0x218
    u8 pad_21c[4]; ///< 0x21C
} fclShopSelectTaskWork;
SIZE_ASSERT(fclShopSelectTaskWork, 544);
OFFSET_ASSERT(fclShopSelectTaskWork, pVtbl, 0);
OFFSET_ASSERT(fclShopSelectTaskWork, pInputSource, 8);
OFFSET_ASSERT(fclShopSelectTaskWork, phase, 16);
OFFSET_ASSERT(fclShopSelectTaskWork, phaseNext, 20);
OFFSET_ASSERT(fclShopSelectTaskWork, unk18, 24);
OFFSET_ASSERT(fclShopSelectTaskWork, isBusy, 32);
OFFSET_ASSERT(fclShopSelectTaskWork, unk21, 33);
OFFSET_ASSERT(fclShopSelectTaskWork, pRefs, 40);
OFFSET_ASSERT(fclShopSelectTaskWork, unk30, 48);
OFFSET_ASSERT(fclShopSelectTaskWork, pSlots, 288);
OFFSET_ASSERT(fclShopSelectTaskWork, slotNum, 296);
OFFSET_ASSERT(fclShopSelectTaskWork, handleId, 304);
OFFSET_ASSERT(fclShopSelectTaskWork, pAllocator, 312);
OFFSET_ASSERT(fclShopSelectTaskWork, unk140, 320);
OFFSET_ASSERT(fclShopSelectTaskWork, state, 536);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclShopSelectTaskBindKeyHelp(fclShopSelectTaskWork *a0);
u32 *fclShopSelectLayoutCreateView(fclShopSelectLayoutWork *a0, s64 a1);
u32 *fclShopSelectLayoutBindTable(fclShopSelectLayoutWork *a0, f32 *a1);
void fclShopSelectLayoutBindSwitches(fclShopSelectLayoutWork *a0);
u32 *fclWeaponTopTagAddSwitch(fclWeaponTopTag *a0, s32 a1, s64 a2, s32 a3);
s64 fclWeaponTopTagReleaseSwitches(fclWeaponTopTag *a0);
s64 fclWeaponTopTagSetScale(fclWeaponTopTag *pWeaponTopTag, f32 scale);
u32 *fclShopSelectBuyInit(fclShopSelectBuyWork *a0, _fclShopBaseWork_t *a1);
u32 *fclShopSelectSellInit(fclShopSelectSellWork *a0, _fclShopBaseWork_t *a1);
u32 *fclShopSelectLayoutInit(u32 *a0, _fclShopBaseWork_t *a1);
s32 fclShopListCursorUpdate(fclShopListCursor *a0);
u32 *fclShopSelectListInit(u32 *a0, _fclShopBaseWork_t *a1);
s64 fclShopSelectNumCursorGuideInit(fclShopSelectNumWork *a0, _fclShopBaseWork_t *a1);
u32 *fclShopSelectConfirmInit(fclShopSelectConfirmWork *a0);
extern f32 fclShopBaseSelectLayoutTable[8] HIDDEN;
extern f32 fclShopBaseSelectLayoutTableAlt[8] HIDDEN;
extern void *fclShopSwitchNext HIDDEN;
extern void *fclShopSwitchPrev HIDDEN;
extern void *fclShopConfirmNumUpName HIDDEN;
extern void *fclShopConfirmNumUpUv HIDDEN;
extern void *fclShopConfirmNumDownName HIDDEN;
extern void *fclShopConfirmNumDownUv HIDDEN;
extern void *fclShopSwitchItem HIDDEN;
extern void *fclShopSwitchListPrev HIDDEN;
extern void *fclShopSwitchListNext HIDDEN;
#ifdef __cplusplus
}
#endif
