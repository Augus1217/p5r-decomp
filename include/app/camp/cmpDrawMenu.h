#pragma once

#include "types.h"
#include "forward.h"

struct cmpCalendarCursorWork_tag
{
    s32 isVisible;
};
SIZE_ASSERT(cmpCalendarCursorWork_tag, 4);
OFFSET_ASSERT(cmpCalendarCursorWork_tag, isVisible, 0);

struct cmpCalendarMarkWork_tag
{
    u8 unk0[7020];
    s32 markFrom;
    s32 markLen;
};
SIZE_ASSERT(cmpCalendarMarkWork_tag, 7028);
OFFSET_ASSERT(cmpCalendarMarkWork_tag, unk0, 0);
OFFSET_ASSERT(cmpCalendarMarkWork_tag, markFrom, 7020);
OFFSET_ASSERT(cmpCalendarMarkWork_tag, markLen, 7024);

struct cmpCampQuestSeqContext_tag
{
    u8 unk0[104];
    s64 pPanel;
    s64 taskRef;
};
SIZE_ASSERT(cmpCampQuestSeqContext_tag, 120);
OFFSET_ASSERT(cmpCampQuestSeqContext_tag, unk0, 0);
OFFSET_ASSERT(cmpCampQuestSeqContext_tag, pPanel, 104);
OFFSET_ASSERT(cmpCampQuestSeqContext_tag, taskRef, 112);

struct cmpCampQuestSeqState_tag
{
    u8 unk0[12];
    s32 seqKey;
    s32 seqVal;
    u8 unk14[496];
    s32 day;
    s32 month;
    u8 unk20c[6496];
    s32 listNum;
    u8 unk1b70[4];
    s16 listIdx;
    u8 pad_1b76[2];
};
SIZE_ASSERT(cmpCampQuestSeqState_tag, 7032);
OFFSET_ASSERT(cmpCampQuestSeqState_tag, unk0, 0);
OFFSET_ASSERT(cmpCampQuestSeqState_tag, seqKey, 12);
OFFSET_ASSERT(cmpCampQuestSeqState_tag, seqVal, 16);
OFFSET_ASSERT(cmpCampQuestSeqState_tag, unk14, 20);
OFFSET_ASSERT(cmpCampQuestSeqState_tag, day, 516);
OFFSET_ASSERT(cmpCampQuestSeqState_tag, month, 520);
OFFSET_ASSERT(cmpCampQuestSeqState_tag, unk20c, 524);
OFFSET_ASSERT(cmpCampQuestSeqState_tag, listNum, 7020);
OFFSET_ASSERT(cmpCampQuestSeqState_tag, unk1b70, 7024);
OFFSET_ASSERT(cmpCampQuestSeqState_tag, listIdx, 7028);

struct cmpDrawAllocEntry_tag
{
    u8 unk0[16];
    s64 allocFn;
};
SIZE_ASSERT(cmpDrawAllocEntry_tag, 24);
OFFSET_ASSERT(cmpDrawAllocEntry_tag, unk0, 0);
OFFSET_ASSERT(cmpDrawAllocEntry_tag, allocFn, 16);

struct cmpDrawAllocatorRef_tag
{
    cmpDrawAllocEntry_tag *pEntry;
};
SIZE_ASSERT(cmpDrawAllocatorRef_tag, 8);
OFFSET_ASSERT(cmpDrawAllocatorRef_tag, pEntry, 0);

struct cmpDrawBindingList_tag
{
    u8 unk0[16];
    u8 isBound;
};
SIZE_ASSERT(cmpDrawBindingList_tag, 17);
OFFSET_ASSERT(cmpDrawBindingList_tag, unk0, 0);
OFFSET_ASSERT(cmpDrawBindingList_tag, isBound, 16);

struct cmpDrawLbrbSwitch_tag
{
    u8 unk0[16];
    u8 enabled;
};
SIZE_ASSERT(cmpDrawLbrbSwitch_tag, 17);
OFFSET_ASSERT(cmpDrawLbrbSwitch_tag, unk0, 0);
OFFSET_ASSERT(cmpDrawLbrbSwitch_tag, enabled, 16);

struct cmpDrawListParams_tag
{
    u8 unk0[2392];
    s16 itemCount;
    u8 unk95a[66];
    f32 posX;
    u8 unk9a0[8];
    f32 posY;
};
SIZE_ASSERT(cmpDrawListParams_tag, 2476);
OFFSET_ASSERT(cmpDrawListParams_tag, unk0, 0);
OFFSET_ASSERT(cmpDrawListParams_tag, itemCount, 2392);
OFFSET_ASSERT(cmpDrawListParams_tag, unk95a, 2394);
OFFSET_ASSERT(cmpDrawListParams_tag, posX, 2460);
OFFSET_ASSERT(cmpDrawListParams_tag, unk9a0, 2464);
OFFSET_ASSERT(cmpDrawListParams_tag, posY, 2472);

struct cmpDrawListView_tag
{
    u8 unk0[16];
    u8 visible;
};
SIZE_ASSERT(cmpDrawListView_tag, 17);
OFFSET_ASSERT(cmpDrawListView_tag, unk0, 0);
OFFSET_ASSERT(cmpDrawListView_tag, visible, 16);

struct cmpDrawLlSwitch_tag
{
    u8 unk0[16];
    u8 enabled;
};
SIZE_ASSERT(cmpDrawLlSwitch_tag, 17);
OFFSET_ASSERT(cmpDrawLlSwitch_tag, unk0, 0);
OFFSET_ASSERT(cmpDrawLlSwitch_tag, enabled, 16);

struct cmpDrawLrSwitch_tag
{
    u8 unk0[16];
    u8 enabled;
};
SIZE_ASSERT(cmpDrawLrSwitch_tag, 17);
OFFSET_ASSERT(cmpDrawLrSwitch_tag, unk0, 0);
OFFSET_ASSERT(cmpDrawLrSwitch_tag, enabled, 16);

struct cmpDrawMenuEntry_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpDrawMenuEntry_tag, 17);
OFFSET_ASSERT(cmpDrawMenuEntry_tag, unk0, 0);
OFFSET_ASSERT(cmpDrawMenuEntry_tag, unk10, 16);

struct cmpDrawMenuItem_tag
{
    u8 unk0[16];
    u8 enabled;
};
SIZE_ASSERT(cmpDrawMenuItem_tag, 17);
OFFSET_ASSERT(cmpDrawMenuItem_tag, unk0, 0);
OFFSET_ASSERT(cmpDrawMenuItem_tag, enabled, 16);

struct cmpDrawMenu_tag
{
    u8 unk0[8];
    cmpDrawAllocatorRef_tag *pAllocator;
    cmpDrawMenuItem_tag *pRow;
    cmpMiscRefItem_tag *pMiscRef;
    cmpDrawMenuEntry_tag *unk20;
    cmpDrawLbrbSwitch_tag *pLbrbSwitch;
    s64 pRefCounted;
    s64 pRefHolder;
    cmpDrawLrSwitch_tag *pLrSwitch;
    cmpDrawLlSwitch_tag *pLlSwitch;
    cmpDrawListView_tag *pListView;
    cmpDrawBindingList_tag *pBindingList;
    s32 itemCount;
    u8 pad_64[4];
};
SIZE_ASSERT(cmpDrawMenu_tag, 104);
OFFSET_ASSERT(cmpDrawMenu_tag, unk0, 0);
OFFSET_ASSERT(cmpDrawMenu_tag, pAllocator, 8);
OFFSET_ASSERT(cmpDrawMenu_tag, pRow, 16);
OFFSET_ASSERT(cmpDrawMenu_tag, pMiscRef, 24);
OFFSET_ASSERT(cmpDrawMenu_tag, unk20, 32);
OFFSET_ASSERT(cmpDrawMenu_tag, pLbrbSwitch, 40);
OFFSET_ASSERT(cmpDrawMenu_tag, pRefCounted, 48);
OFFSET_ASSERT(cmpDrawMenu_tag, pRefHolder, 56);
OFFSET_ASSERT(cmpDrawMenu_tag, pLrSwitch, 64);
OFFSET_ASSERT(cmpDrawMenu_tag, pLlSwitch, 72);
OFFSET_ASSERT(cmpDrawMenu_tag, pListView, 80);
OFFSET_ASSERT(cmpDrawMenu_tag, pBindingList, 88);
OFFSET_ASSERT(cmpDrawMenu_tag, itemCount, 96);

struct cmpListObjectAllocEntry_tag
{
    u8 unk0[24];
    s64 pAlloc;
};
SIZE_ASSERT(cmpListObjectAllocEntry_tag, 32);
OFFSET_ASSERT(cmpListObjectAllocEntry_tag, unk0, 0);
OFFSET_ASSERT(cmpListObjectAllocEntry_tag, pAlloc, 24);

struct cmpListObjectAllocator_tag
{
    cmpListObjectAllocEntry_tag *pEntry;
};
SIZE_ASSERT(cmpListObjectAllocator_tag, 8);
OFFSET_ASSERT(cmpListObjectAllocator_tag, pEntry, 0);

struct cmpListObjectWork_tag
{
    s64 pVtable;
    cmpListObjectAllocator_tag *pAllocator;
    s64 pResult;
    s64 pRefA;
    s64 pRefB;
    s64 pRefC;
    s64 pRefD;
    s64 pRefE;
    s64 pRefF;
    s64 pRefG;
    s64 pRefH;
    s64 pRefI;
    s32 refCount;
    u8 pad_64[4];
};
SIZE_ASSERT(cmpListObjectWork_tag, 104);
OFFSET_ASSERT(cmpListObjectWork_tag, pVtable, 0);
OFFSET_ASSERT(cmpListObjectWork_tag, pAllocator, 8);
OFFSET_ASSERT(cmpListObjectWork_tag, pResult, 16);
OFFSET_ASSERT(cmpListObjectWork_tag, pRefA, 24);
OFFSET_ASSERT(cmpListObjectWork_tag, pRefB, 32);
OFFSET_ASSERT(cmpListObjectWork_tag, pRefC, 40);
OFFSET_ASSERT(cmpListObjectWork_tag, pRefD, 48);
OFFSET_ASSERT(cmpListObjectWork_tag, pRefE, 56);
OFFSET_ASSERT(cmpListObjectWork_tag, pRefF, 64);
OFFSET_ASSERT(cmpListObjectWork_tag, pRefG, 72);
OFFSET_ASSERT(cmpListObjectWork_tag, pRefH, 80);
OFFSET_ASSERT(cmpListObjectWork_tag, pRefI, 88);
OFFSET_ASSERT(cmpListObjectWork_tag, refCount, 96);

struct cmpMiscRefItem_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpMiscRefItem_tag, 17);
OFFSET_ASSERT(cmpMiscRefItem_tag, unk0, 0);
OFFSET_ASSERT(cmpMiscRefItem_tag, unk10, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpDrawItemMarkers(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, f64 a7);
void cmpChatListUpdate(cmpCalendarMarkWork_tag *a0, u8 a1, u32 a2, u8 a3, f32 a4, f32 a5, long double a6);
void cmpCalendarCursorDraw(cmpCalendarCursorWork_tag *a0, u8 a1, f32 a2, f32 a3, f32 a4, f32 a5);
void cmpCampQuestDrawCallback(void *pData, void *pUserData);
u32 *cmpDrawReleaseLayoutRefs(u32 **refs);
u32 *cmpDrawReleaseSceneRefs(u32 **refs);
s64 cmpQuestSequence(s32 *a0, u8 *a1, cmpCampQuestSeqState_tag *a2, cmpCampQuestSeqContext_tag *a3);
void cmpListObjectInit(cmpListObjectWork_tag *a0, s64 a1);
u32 *cmpDrawMenuInit(s64 *a0, cmpDrawListParams_tag *a1);
u32 *cmpDrawMenuReleaseRows(cmpDrawMenu_tag *a0);
void cmpDrawMenuGetRow(cmpDrawMenu_tag *a1, u64 *a1_);
s64 cmpDrawMenuGetRowRef(cmpDrawMenu_tag *menu);
u32 *cmpDrawMenuCreateLbrbSwitch(cmpDrawMenu_tag *a0);
u32 *cmpDrawMenuCreateLrSwitch(cmpDrawMenu_tag *a0);
u32 *cmpDrawMenuSetupBackKeyhelp(cmpDrawMenu_tag *a0);
void cmpDrawMenuGetLrSwitch(cmpDrawMenu_tag *a1, u64 *a1_);
s64 cmpDrawMenuRebind(cmpDrawMenu_tag *a0, s64 a1);
s64 cmpDrawMenuRelease(cmpDrawMenu_tag *a0);
u32 *cmpDrawMenuCreateLlSwitch(cmpDrawMenu_tag *a0);
u32 *cmpDrawMenuBuildList(cmpDrawMenu_tag *a0, cmpCommuMenuWork_tag *a1);
s64 cmpDrawMenuSetupOkBackKeyhelp(cmpDrawMenu_tag *a0, s64 a1);
s64 cmpDrawMenuReleaseSwitches(cmpDrawMenu_tag *a0);
void cmpDrawMenuGetLlSwitch(cmpDrawMenu_tag *a1, u64 *a1_);
void cmpDrawMenuGetListView(cmpDrawMenu_tag *a1, u64 *a1_);
s64 cmpMiscGetSubBlock(s64 base);
s64 j_cmpDrawMenuBuildList(s64 a1, s64 a1_);
#ifdef __cplusplus
}
#endif
