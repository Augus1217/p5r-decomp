#pragma once

#include "types.h"
#include "forward.h"

struct fclCmbListAllocNode_tag
{
    u8 unk0[16];
    s64 pAllocFn;
};
SIZE_ASSERT(fclCmbListAllocNode_tag, 24);
OFFSET_ASSERT(fclCmbListAllocNode_tag, unk0, 0);
OFFSET_ASSERT(fclCmbListAllocNode_tag, pAllocFn, 16);

struct fclCmbListAllocator_tag
{
    fclCmbListAllocNode_tag *pNode;
};
SIZE_ASSERT(fclCmbListAllocator_tag, 8);
OFFSET_ASSERT(fclCmbListAllocator_tag, pNode, 0);

struct fclCmbListFrameRef_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fclCmbListFrameRef_tag, 17);
OFFSET_ASSERT(fclCmbListFrameRef_tag, unk0, 0);
OFFSET_ASSERT(fclCmbListFrameRef_tag, unk10, 16);

struct fclCmbListItemRef_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fclCmbListItemRef_tag, 17);
OFFSET_ASSERT(fclCmbListItemRef_tag, unk0, 0);
OFFSET_ASSERT(fclCmbListItemRef_tag, unk10, 16);

struct fclCmbListView_tag
{
    u8 unk0[8];
    fclCmbListAllocator_tag *pAllocator;
    s64 pRefCounted;
    fclCmbListItemRef_tag *pItemRef;
    u8 unk20[16];
    fclCmbListFrameRef_tag *pFrameRef;
};
SIZE_ASSERT(fclCmbListView_tag, 56);
OFFSET_ASSERT(fclCmbListView_tag, unk0, 0);
OFFSET_ASSERT(fclCmbListView_tag, pAllocator, 8);
OFFSET_ASSERT(fclCmbListView_tag, pRefCounted, 16);
OFFSET_ASSERT(fclCmbListView_tag, pItemRef, 24);
OFFSET_ASSERT(fclCmbListView_tag, unk20, 32);
OFFSET_ASSERT(fclCmbListView_tag, pFrameRef, 48);

struct fclCmbTabAllocNode_tag
{
    u8 unk0[16];
    s64 pAllocFunc;
};
SIZE_ASSERT(fclCmbTabAllocNode_tag, 24);
OFFSET_ASSERT(fclCmbTabAllocNode_tag, unk0, 0);
OFFSET_ASSERT(fclCmbTabAllocNode_tag, pAllocFunc, 16);

struct fclCmbTabAllocator_tag
{
    fclCmbTabAllocNode_tag *pNode;
};
SIZE_ASSERT(fclCmbTabAllocator_tag, 8);
OFFSET_ASSERT(fclCmbTabAllocator_tag, pNode, 0);

struct fclCmbTabItemRef_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(fclCmbTabItemRef_tag, 17);
OFFSET_ASSERT(fclCmbTabItemRef_tag, unk0, 0);
OFFSET_ASSERT(fclCmbTabItemRef_tag, unk10, 16);

struct fclCmbTabView_tag
{
    u8 unk0[8];
    fclCmbTabAllocator_tag *pAllocator;
    u8 unk10[16];
    s64 pRefObj;
    fclCmbTabItemRef_tag *pItemRef;
};
SIZE_ASSERT(fclCmbTabView_tag, 48);
OFFSET_ASSERT(fclCmbTabView_tag, unk0, 0);
OFFSET_ASSERT(fclCmbTabView_tag, pAllocator, 8);
OFFSET_ASSERT(fclCmbTabView_tag, unk10, 16);
OFFSET_ASSERT(fclCmbTabView_tag, pRefObj, 32);
OFFSET_ASSERT(fclCmbTabView_tag, pItemRef, 40);

struct fclCombineSuggestContext_tag
{
    s64 pOwner;
    s64 pEntry;
};
SIZE_ASSERT(fclCombineSuggestContext_tag, 16);
OFFSET_ASSERT(fclCombineSuggestContext_tag, pOwner, 0);
OFFSET_ASSERT(fclCombineSuggestContext_tag, pEntry, 8);

struct fclCombineSuggestEntry_tag
{
    u8 unk0[144];
    s32 bonusExp;
};
SIZE_ASSERT(fclCombineSuggestEntry_tag, 148);
OFFSET_ASSERT(fclCombineSuggestEntry_tag, unk0, 0);
OFFSET_ASSERT(fclCombineSuggestEntry_tag, bonusExp, 144);

struct fclCombineSuggestSlot_tag
{
    s32 slotIndex;
    u8 unk4[4];
    s64 pEntry;
    s64 pFormat;
};
SIZE_ASSERT(fclCombineSuggestSlot_tag, 24);
OFFSET_ASSERT(fclCombineSuggestSlot_tag, slotIndex, 0);
OFFSET_ASSERT(fclCombineSuggestSlot_tag, unk4, 4);
OFFSET_ASSERT(fclCombineSuggestSlot_tag, pEntry, 8);
OFFSET_ASSERT(fclCombineSuggestSlot_tag, pFormat, 16);

#ifdef __cplusplus
struct fclMainTypeSet
{
    fclMainTypeSetTarget_tag *m_pTarget;
    s64 pRefA;
    s64 pRefB;
    s64 pRefC;
    s64 pRefD;
    s64 pRefE;
    virtual ~fclMainTypeSet();
    virtual s64 GetInfo();
};
#else
struct fclMainTypeSet
{
    fclMainTypeSet_vtbl *__vftable;
    fclMainTypeSetTarget_tag *m_pTarget;
    s64 pRefA;
    s64 pRefB;
    s64 pRefC;
    s64 pRefD;
    s64 pRefE;
};
#endif
SIZE_ASSERT(fclMainTypeSet, 56);
OFFSET_ASSERT(fclMainTypeSet, m_pTarget, 8);
OFFSET_ASSERT(fclMainTypeSet, pRefA, 16);
OFFSET_ASSERT(fclMainTypeSet, pRefB, 24);
OFFSET_ASSERT(fclMainTypeSet, pRefC, 32);
OFFSET_ASSERT(fclMainTypeSet, pRefD, 40);
OFFSET_ASSERT(fclMainTypeSet, pRefE, 48);

struct fclMainTypeSetLink_tag
{
    u8 unk0[24];
    s64 pfnHandler;
};
SIZE_ASSERT(fclMainTypeSetLink_tag, 32);
OFFSET_ASSERT(fclMainTypeSetLink_tag, unk0, 0);
OFFSET_ASSERT(fclMainTypeSetLink_tag, pfnHandler, 24);

struct fclMainTypeSetTarget_tag
{
    fclMainTypeSetLink_tag *pLink;
};
SIZE_ASSERT(fclMainTypeSetTarget_tag, 8);
OFFSET_ASSERT(fclMainTypeSetTarget_tag, pLink, 0);

struct fclMainTypeSet_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetInfo)(void);
};
SIZE_ASSERT(fclMainTypeSet_vtbl, 24);
OFFSET_ASSERT(fclMainTypeSet_vtbl, dtor, 0);
OFFSET_ASSERT(fclMainTypeSet_vtbl, dtor_del, 8);
OFFSET_ASSERT(fclMainTypeSet_vtbl, GetInfo, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 fclCmbSuggestListUpdate(datPersonaWork_tag *a0);
s64 fclCmbRootEnter(fclCmbSuggestClearWork_tag *a0);
void fclCmbSuggestSelectRandom(fclCmbSuggestParam_tag *a0);
s64 fclCombineSuggestUpdate(fclCombineSuggestEntry_tag *a0, fclCombineSuggestSlot_tag *a1, fclCombineSuggestContext_tag *a2);
void fclCmbListViewCreate(fclCmbListView_tag *a0, s16 a1);
void fclCmbTabViewCreate(fclCmbTabView_tag *a0);
#ifdef __cplusplus
}
#endif
