#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datPersona.h"

/// Size 0x18.
typedef struct fclCmbListAllocNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAllocFn; ///< 0x10
} fclCmbListAllocNode;
SIZE_ASSERT(fclCmbListAllocNode, 24);
OFFSET_ASSERT(fclCmbListAllocNode, unk0, 0);
OFFSET_ASSERT(fclCmbListAllocNode, pAllocFn, 16);

/// Size 0x8.
typedef struct fclCmbListAllocator_tag
{
    fclCmbListAllocNode *pNode; ///< 0x0
} fclCmbListAllocator;
SIZE_ASSERT(fclCmbListAllocator, 8);
OFFSET_ASSERT(fclCmbListAllocator, pNode, 0);

/// Size 0x11.
typedef struct fclCmbListFrameRef_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fclCmbListFrameRef;
SIZE_ASSERT(fclCmbListFrameRef, 17);
OFFSET_ASSERT(fclCmbListFrameRef, unk0, 0);
OFFSET_ASSERT(fclCmbListFrameRef, unk10, 16);

/// Size 0x11.
typedef struct fclCmbListItemRef_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fclCmbListItemRef;
SIZE_ASSERT(fclCmbListItemRef, 17);
OFFSET_ASSERT(fclCmbListItemRef, unk0, 0);
OFFSET_ASSERT(fclCmbListItemRef, unk10, 16);

/// Size 0x38.
typedef struct fclCmbListView_tag
{
    s64 pVtable; ///< 0x0
    fclCmbListAllocator *pAllocator; ///< 0x8
    s64 pRefCounted; ///< 0x10
    fclCmbListItemRef *pItemRef; ///< 0x18
    utlRefCounted2 *pSharedRef; ///< 0x20
    utlRefCounted2 *pSharedSub; ///< 0x28
    fclCmbListFrameRef *pFrameRef; ///< 0x30
} fclCmbListView;
SIZE_ASSERT(fclCmbListView, 56);
OFFSET_ASSERT(fclCmbListView, pVtable, 0);
OFFSET_ASSERT(fclCmbListView, pAllocator, 8);
OFFSET_ASSERT(fclCmbListView, pRefCounted, 16);
OFFSET_ASSERT(fclCmbListView, pItemRef, 24);
OFFSET_ASSERT(fclCmbListView, pSharedRef, 32);
OFFSET_ASSERT(fclCmbListView, pSharedSub, 40);
OFFSET_ASSERT(fclCmbListView, pFrameRef, 48);

/// Size 0x18.
typedef struct fclCmbTabAllocNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAllocFunc; ///< 0x10
} fclCmbTabAllocNode;
SIZE_ASSERT(fclCmbTabAllocNode, 24);
OFFSET_ASSERT(fclCmbTabAllocNode, unk0, 0);
OFFSET_ASSERT(fclCmbTabAllocNode, pAllocFunc, 16);

/// Size 0x8.
typedef struct fclCmbTabAllocator_tag
{
    fclCmbTabAllocNode *pNode; ///< 0x0
} fclCmbTabAllocator;
SIZE_ASSERT(fclCmbTabAllocator, 8);
OFFSET_ASSERT(fclCmbTabAllocator, pNode, 0);

/// Size 0x11.
typedef struct fclCmbTabItemRef_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fclCmbTabItemRef;
SIZE_ASSERT(fclCmbTabItemRef, 17);
OFFSET_ASSERT(fclCmbTabItemRef, unk0, 0);
OFFSET_ASSERT(fclCmbTabItemRef, unk10, 16);

/// Size 0x30.
typedef struct fclCmbTabView_tag
{
    u8 unk0[8]; ///< 0x0
    fclCmbTabAllocator *pAllocator; ///< 0x8
    u8 unk10[16]; ///< 0x10
    s64 pRefObj; ///< 0x20
    fclCmbTabItemRef *pItemRef; ///< 0x28
} fclCmbTabView;
SIZE_ASSERT(fclCmbTabView, 48);
OFFSET_ASSERT(fclCmbTabView, unk0, 0);
OFFSET_ASSERT(fclCmbTabView, pAllocator, 8);
OFFSET_ASSERT(fclCmbTabView, unk10, 16);
OFFSET_ASSERT(fclCmbTabView, pRefObj, 32);
OFFSET_ASSERT(fclCmbTabView, pItemRef, 40);

/// Size 0x10.
typedef struct fclCombineSuggestContext_tag
{
    s64 pOwner; ///< 0x0
    s64 pEntry; ///< 0x8
} fclCombineSuggestContext;
SIZE_ASSERT(fclCombineSuggestContext, 16);
OFFSET_ASSERT(fclCombineSuggestContext, pOwner, 0);
OFFSET_ASSERT(fclCombineSuggestContext, pEntry, 8);

/// Size 0x94.
typedef struct fclCombineSuggestEntry_tag
{
    u8 unk0[4]; ///< 0x0
    datPersonaWork personaWork; ///< 0x4
    u8 unk34[92]; ///< 0x34
    s32 bonusExp; ///< 0x90
} fclCombineSuggestEntry;
SIZE_ASSERT(fclCombineSuggestEntry, 148);
OFFSET_ASSERT(fclCombineSuggestEntry, unk0, 0);
OFFSET_ASSERT(fclCombineSuggestEntry, personaWork, 4);
OFFSET_ASSERT(fclCombineSuggestEntry, unk34, 52);
OFFSET_ASSERT(fclCombineSuggestEntry, bonusExp, 144);

/// Size 0x18.
typedef struct fclCombineSuggestSlot_tag
{
    s32 slotIndex; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 pEntry; ///< 0x8
    s64 pFormat; ///< 0x10
} fclCombineSuggestSlot;
SIZE_ASSERT(fclCombineSuggestSlot, 24);
OFFSET_ASSERT(fclCombineSuggestSlot, slotIndex, 0);
OFFSET_ASSERT(fclCombineSuggestSlot, unk4, 4);
OFFSET_ASSERT(fclCombineSuggestSlot, pEntry, 8);
OFFSET_ASSERT(fclCombineSuggestSlot, pFormat, 16);

#ifdef __cplusplus
/// Size 0x38.
class fclMainTypeSet
{
public:
    fclMainTypeSetTarget *m_pTarget; ///< 0x8
    s64 pRefA; ///< 0x10
    s64 pRefB; ///< 0x18
    s64 pRefC; ///< 0x20
    s64 pRefD; ///< 0x28
    s64 pRefE; ///< 0x30

    virtual ~fclMainTypeSet();
    virtual s64 GetInfo();
};
SIZE_ASSERT(fclMainTypeSet, 56);
OFFSET_ASSERT(fclMainTypeSet, m_pTarget, 8);
OFFSET_ASSERT(fclMainTypeSet, pRefA, 16);
OFFSET_ASSERT(fclMainTypeSet, pRefB, 24);
OFFSET_ASSERT(fclMainTypeSet, pRefC, 32);
OFFSET_ASSERT(fclMainTypeSet, pRefD, 40);
OFFSET_ASSERT(fclMainTypeSet, pRefE, 48);
#endif

/// Size 0x20.
typedef struct fclMainTypeSetLink_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pfnHandler; ///< 0x18
} fclMainTypeSetLink;
SIZE_ASSERT(fclMainTypeSetLink, 32);
OFFSET_ASSERT(fclMainTypeSetLink, unk0, 0);
OFFSET_ASSERT(fclMainTypeSetLink, pfnHandler, 24);

/// Size 0x8.
typedef struct fclMainTypeSetTarget_tag
{
    fclMainTypeSetLink *pLink; ///< 0x0
} fclMainTypeSetTarget;
SIZE_ASSERT(fclMainTypeSetTarget, 8);
OFFSET_ASSERT(fclMainTypeSetTarget, pLink, 0);

#ifdef __cplusplus
extern "C" {
#endif
s32 fclCmbSuggestListUpdate(datPersonaWork *a0);
s64 fclCmbRootEnter(fclCmbSuggestClearWork *a0);
void fclCmbSuggestSelectRandom(fclCmbSuggestParam *a0);
s32 fclCombineSuggestUpdate(fclCombineSuggestEntry *a0, fclCombineSuggestSlot *a1, fclCombineSuggestContext *a2);
void fclCmbListViewCreate(fclCmbListView *a0, s16 a1);
void fclCmbTabViewCreate(fclCmbTabView *a0);
extern f32 fclCmbListLayout[8] HIDDEN;
extern f32 fclCmbTabLayout[8] HIDDEN;
extern void *fclCmbListUpLabel HIDDEN;
extern void *fclCmbListUpBindings HIDDEN;
extern void *fclCmbListDownLabel HIDDEN;
extern void *fclCmbListDownBindings HIDDEN;
extern void *fclCmbTabL1Label HIDDEN;
extern void *fclCmbTabL1Bindings HIDDEN;
extern void *fclCmbTabR1Label HIDDEN;
extern void *fclCmbTabR1Bindings HIDDEN;
#ifdef __cplusplus
}
#endif
