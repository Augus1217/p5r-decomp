#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x4.
typedef struct cmpCalendarCursorWork_tag
{
    s32 isVisible; ///< 0x0
} cmpCalendarCursorWork;
SIZE_ASSERT(cmpCalendarCursorWork, 4);
OFFSET_ASSERT(cmpCalendarCursorWork, isVisible, 0);

/// Size 0x1B74.
typedef struct cmpCalendarMarkWork_tag
{
    u8 unk0[7020]; ///< 0x0
    s32 markFrom; ///< 0x1B6C
    s32 markLen; ///< 0x1B70
} cmpCalendarMarkWork;
SIZE_ASSERT(cmpCalendarMarkWork, 7028);
OFFSET_ASSERT(cmpCalendarMarkWork, unk0, 0);
OFFSET_ASSERT(cmpCalendarMarkWork, markFrom, 7020);
OFFSET_ASSERT(cmpCalendarMarkWork, markLen, 7024);

/// Size 0x78.
typedef struct cmpCampQuestSeqContext_tag
{
    u8 unk0[104]; ///< 0x0
    s64 pPanel; ///< 0x68
    s64 taskRef; ///< 0x70
} cmpCampQuestSeqContext;
SIZE_ASSERT(cmpCampQuestSeqContext, 120);
OFFSET_ASSERT(cmpCampQuestSeqContext, unk0, 0);
OFFSET_ASSERT(cmpCampQuestSeqContext, pPanel, 104);
OFFSET_ASSERT(cmpCampQuestSeqContext, taskRef, 112);

/// Size 0x1B78.
typedef struct cmpCampQuestSeqState_tag
{
    s16 flags; ///< 0x0
    u8 unk2[6]; ///< 0x2
    u16 exitState; ///< 0x8
    u8 unka[2]; ///< 0xA
    s32 seqKey; ///< 0xC
    s32 seqVal; ///< 0x10
    u8 unk14[496]; ///< 0x14
    s32 day; ///< 0x204
    s32 month; ///< 0x208
    u8 unk20c[6496]; ///< 0x20C
    s32 listNum; ///< 0x1B6C
    u8 unk1b70[4]; ///< 0x1B70
    s16 listIdx; ///< 0x1B74
    u8 pad_1b76[2]; ///< 0x1B76
} cmpCampQuestSeqState;
SIZE_ASSERT(cmpCampQuestSeqState, 7032);
OFFSET_ASSERT(cmpCampQuestSeqState, flags, 0);
OFFSET_ASSERT(cmpCampQuestSeqState, unk2, 2);
OFFSET_ASSERT(cmpCampQuestSeqState, exitState, 8);
OFFSET_ASSERT(cmpCampQuestSeqState, unka, 10);
OFFSET_ASSERT(cmpCampQuestSeqState, seqKey, 12);
OFFSET_ASSERT(cmpCampQuestSeqState, seqVal, 16);
OFFSET_ASSERT(cmpCampQuestSeqState, unk14, 20);
OFFSET_ASSERT(cmpCampQuestSeqState, day, 516);
OFFSET_ASSERT(cmpCampQuestSeqState, month, 520);
OFFSET_ASSERT(cmpCampQuestSeqState, unk20c, 524);
OFFSET_ASSERT(cmpCampQuestSeqState, listNum, 7020);
OFFSET_ASSERT(cmpCampQuestSeqState, unk1b70, 7024);
OFFSET_ASSERT(cmpCampQuestSeqState, listIdx, 7028);

/// Size 0x18.
typedef struct cmpDrawAllocEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 allocFn; ///< 0x10
} cmpDrawAllocEntry;
SIZE_ASSERT(cmpDrawAllocEntry, 24);
OFFSET_ASSERT(cmpDrawAllocEntry, unk0, 0);
OFFSET_ASSERT(cmpDrawAllocEntry, allocFn, 16);

/// Size 0x8.
typedef struct cmpDrawAllocatorRef_tag
{
    cmpDrawAllocEntry *pEntry; ///< 0x0
} cmpDrawAllocatorRef;
SIZE_ASSERT(cmpDrawAllocatorRef, 8);
OFFSET_ASSERT(cmpDrawAllocatorRef, pEntry, 0);

/// Size 0x11.
typedef struct cmpDrawBindingList_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isBound; ///< 0x10
} cmpDrawBindingList;
SIZE_ASSERT(cmpDrawBindingList, 17);
OFFSET_ASSERT(cmpDrawBindingList, unk0, 0);
OFFSET_ASSERT(cmpDrawBindingList, isBound, 16);

/// Size 0x18.
typedef struct cmpDrawLbrbSwitch_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 refCount; ///< 0x14
} cmpDrawLbrbSwitch;
SIZE_ASSERT(cmpDrawLbrbSwitch, 24);
OFFSET_ASSERT(cmpDrawLbrbSwitch, unk0, 0);
OFFSET_ASSERT(cmpDrawLbrbSwitch, enabled, 16);
OFFSET_ASSERT(cmpDrawLbrbSwitch, unk11, 17);
OFFSET_ASSERT(cmpDrawLbrbSwitch, refCount, 20);

/// Size 0x9AC.
typedef struct cmpDrawListParams_tag
{
    u8 unk0[2392]; ///< 0x0
    s16 itemCount; ///< 0x958
    u8 unk95a[66]; ///< 0x95A
    f32 posX; ///< 0x99C
    u8 unk9a0[8]; ///< 0x9A0
    f32 posY; ///< 0x9A8
} cmpDrawListParams;
SIZE_ASSERT(cmpDrawListParams, 2476);
OFFSET_ASSERT(cmpDrawListParams, unk0, 0);
OFFSET_ASSERT(cmpDrawListParams, itemCount, 2392);
OFFSET_ASSERT(cmpDrawListParams, unk95a, 2394);
OFFSET_ASSERT(cmpDrawListParams, posX, 2460);
OFFSET_ASSERT(cmpDrawListParams, unk9a0, 2464);
OFFSET_ASSERT(cmpDrawListParams, posY, 2472);

/// Size 0x11.
typedef struct cmpDrawListView_tag
{
    u8 unk0[16]; ///< 0x0
    u8 visible; ///< 0x10
} cmpDrawListView;
SIZE_ASSERT(cmpDrawListView, 17);
OFFSET_ASSERT(cmpDrawListView, unk0, 0);
OFFSET_ASSERT(cmpDrawListView, visible, 16);

/// Size 0x11.
typedef struct cmpDrawLlSwitch_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
} cmpDrawLlSwitch;
SIZE_ASSERT(cmpDrawLlSwitch, 17);
OFFSET_ASSERT(cmpDrawLlSwitch, unk0, 0);
OFFSET_ASSERT(cmpDrawLlSwitch, enabled, 16);

/// Size 0x11.
typedef struct cmpDrawLrSwitch_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
} cmpDrawLrSwitch;
SIZE_ASSERT(cmpDrawLrSwitch, 17);
OFFSET_ASSERT(cmpDrawLrSwitch, unk0, 0);
OFFSET_ASSERT(cmpDrawLrSwitch, enabled, 16);

/// Size 0x11.
typedef struct cmpDrawMenuEntry_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpDrawMenuEntry;
SIZE_ASSERT(cmpDrawMenuEntry, 17);
OFFSET_ASSERT(cmpDrawMenuEntry, unk0, 0);
OFFSET_ASSERT(cmpDrawMenuEntry, unk10, 16);

/// Size 0x11.
typedef struct cmpDrawMenuItem_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
} cmpDrawMenuItem;
SIZE_ASSERT(cmpDrawMenuItem, 17);
OFFSET_ASSERT(cmpDrawMenuItem, unk0, 0);
OFFSET_ASSERT(cmpDrawMenuItem, enabled, 16);

/// Size 0x68.
typedef struct cmpDrawMenu_tag
{
    u8 unk0[8]; ///< 0x0
    cmpDrawAllocatorRef *pAllocator; ///< 0x8
    cmpDrawMenuItem *pRow; ///< 0x10
    cmpMiscRefItem *pMiscRef; ///< 0x18
    cmpDrawMenuEntry *unk20; ///< 0x20
    cmpDrawLbrbSwitch *pLbrbSwitch; ///< 0x28
    s64 pRefCounted; ///< 0x30
    s64 pRefHolder; ///< 0x38
    cmpDrawLrSwitch *pLrSwitch; ///< 0x40
    cmpDrawLlSwitch *pLlSwitch; ///< 0x48
    cmpDrawListView *pListView; ///< 0x50
    cmpDrawBindingList *pBindingList; ///< 0x58
    s32 itemCount; ///< 0x60
    u8 pad_64[4]; ///< 0x64
} cmpDrawMenu;
SIZE_ASSERT(cmpDrawMenu, 104);
OFFSET_ASSERT(cmpDrawMenu, unk0, 0);
OFFSET_ASSERT(cmpDrawMenu, pAllocator, 8);
OFFSET_ASSERT(cmpDrawMenu, pRow, 16);
OFFSET_ASSERT(cmpDrawMenu, pMiscRef, 24);
OFFSET_ASSERT(cmpDrawMenu, unk20, 32);
OFFSET_ASSERT(cmpDrawMenu, pLbrbSwitch, 40);
OFFSET_ASSERT(cmpDrawMenu, pRefCounted, 48);
OFFSET_ASSERT(cmpDrawMenu, pRefHolder, 56);
OFFSET_ASSERT(cmpDrawMenu, pLrSwitch, 64);
OFFSET_ASSERT(cmpDrawMenu, pLlSwitch, 72);
OFFSET_ASSERT(cmpDrawMenu, pListView, 80);
OFFSET_ASSERT(cmpDrawMenu, pBindingList, 88);
OFFSET_ASSERT(cmpDrawMenu, itemCount, 96);

/// Size 0x20.
typedef struct cmpListObjectAllocEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pAlloc; ///< 0x18
} cmpListObjectAllocEntry;
SIZE_ASSERT(cmpListObjectAllocEntry, 32);
OFFSET_ASSERT(cmpListObjectAllocEntry, unk0, 0);
OFFSET_ASSERT(cmpListObjectAllocEntry, pAlloc, 24);

/// Size 0x8.
typedef struct cmpListObjectAllocator_tag
{
    cmpListObjectAllocEntry *pEntry; ///< 0x0
} cmpListObjectAllocator;
SIZE_ASSERT(cmpListObjectAllocator, 8);
OFFSET_ASSERT(cmpListObjectAllocator, pEntry, 0);

/// Size 0x68.
typedef struct cmpListObjectWork_tag
{
    s64 pVtable; ///< 0x0
    cmpListObjectAllocator *pAllocator; ///< 0x8
    s64 pResult; ///< 0x10
    s64 pRefA; ///< 0x18
    s64 pRefB; ///< 0x20
    s64 pRefC; ///< 0x28
    s64 pRefD; ///< 0x30
    s64 pRefE; ///< 0x38
    s64 pRefF; ///< 0x40
    s64 pRefG; ///< 0x48
    s64 pRefH; ///< 0x50
    s64 pRefI; ///< 0x58
    s32 refCount; ///< 0x60
    u8 pad_64[4]; ///< 0x64
} cmpListObjectWork;
SIZE_ASSERT(cmpListObjectWork, 104);
OFFSET_ASSERT(cmpListObjectWork, pVtable, 0);
OFFSET_ASSERT(cmpListObjectWork, pAllocator, 8);
OFFSET_ASSERT(cmpListObjectWork, pResult, 16);
OFFSET_ASSERT(cmpListObjectWork, pRefA, 24);
OFFSET_ASSERT(cmpListObjectWork, pRefB, 32);
OFFSET_ASSERT(cmpListObjectWork, pRefC, 40);
OFFSET_ASSERT(cmpListObjectWork, pRefD, 48);
OFFSET_ASSERT(cmpListObjectWork, pRefE, 56);
OFFSET_ASSERT(cmpListObjectWork, pRefF, 64);
OFFSET_ASSERT(cmpListObjectWork, pRefG, 72);
OFFSET_ASSERT(cmpListObjectWork, pRefH, 80);
OFFSET_ASSERT(cmpListObjectWork, pRefI, 88);
OFFSET_ASSERT(cmpListObjectWork, refCount, 96);

/// Size 0x11.
typedef struct cmpMiscRefItem_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} cmpMiscRefItem;
SIZE_ASSERT(cmpMiscRefItem, 17);
OFFSET_ASSERT(cmpMiscRefItem, unk0, 0);
OFFSET_ASSERT(cmpMiscRefItem, unk10, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpDrawItemMarkers(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, f64 a7);
void cmpChatListUpdate(cmpCalendarMarkWork *a0, u8 a1, u32 a2, u8 a3, f32 a4, f32 a5, long double a6);
void cmpCalendarCursorDraw(cmpCalendarCursorWork *pWork, u8 a1, f32 a2, f32 a3, f32 baseAngle, f32 angleOffset);
void cmpCampQuestDrawCallback(void *pData, void *pUserData) HIDDEN;
u32 *cmpDrawReleaseLayoutRefs(u32 **refs);
u32 *cmpDrawReleaseSceneRefs(u32 **refs);
s32 cmpQuestSequence(s32 *a0, u8 *a1, cmpCampQuestSeqState *a2, cmpCampQuestSeqContext *a3);
void cmpListObjectInit(cmpListObjectWork *a0, s64 a1);
u32 *cmpDrawMenuInit(s64 *a0, cmpDrawListParams *a1);
u32 *cmpDrawMenuReleaseRows(cmpDrawMenu *pMenu);
void cmpDrawMenuGetRow(cmpDrawMenu *a1, u64 *a2);
cmpMiscRefItem **cmpDrawMenuGetRowRef(cmpDrawMenu *menu);
u32 *cmpDrawMenuCreateLbrbSwitch(cmpDrawMenu *a0);
u32 *cmpDrawMenuCreateLrSwitch(cmpDrawMenu *a0);
u32 *cmpDrawMenuSetupBackKeyhelp(cmpDrawMenu *a0);
void cmpDrawMenuGetLrSwitch(cmpDrawMenu *a1, u64 *a2);
s64 cmpDrawMenuRebind(cmpDrawMenu *a0, s64 a1);
s64 cmpDrawMenuRelease(cmpDrawMenu *a0);
u32 *cmpDrawMenuCreateLlSwitch(cmpDrawMenu *a0);
u32 *cmpDrawMenuBuildList(cmpDrawMenu *a0, cmpCommuMenuWork *a1);
s64 cmpDrawMenuSetupOkBackKeyhelp(cmpDrawMenu *a0, s64 a1);
s64 cmpDrawMenuReleaseSwitches(cmpDrawMenu *a0);
void cmpDrawMenuGetLlSwitch(cmpDrawMenu *a1, u64 *a2);
void cmpDrawMenuGetListView(cmpDrawMenu *a1, u64 *a2);
u8 *cmpMiscGetSubBlock(u8 *base);
s64 j_cmpDrawMenuBuildList(s64 a1, s64 a2);
extern void *cmpBackSwitchName HIDDEN;
extern void *cmpBackSwitchKeyTable HIDDEN;
extern void *cmpDrawUpBinding HIDDEN;
extern void *cmpDrawUpBindingTable HIDDEN;
extern void *cmpDrawDownBinding HIDDEN;
extern void *cmpDrawDownBindingTable HIDDEN;
extern void *cmpDrawNavUpBinding HIDDEN;
extern void *cmpDrawNavUpBindingTable HIDDEN;
extern void *cmpDrawNavDownBinding HIDDEN;
extern void *cmpDrawNavDownBindingTable HIDDEN;
extern void *cmpMenuOkSwitchName HIDDEN;
extern void *cmpMenuOkSwitchKeyTable HIDDEN;
extern void *cmpMenuBackSwitchName HIDDEN;
extern void *cmpMenuBackSwitchKeyTable HIDDEN;
#ifdef __cplusplus
}
#endif
