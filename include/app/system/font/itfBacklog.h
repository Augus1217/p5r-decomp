#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2.h"
#include "app/battle/btlAction_types.h"

struct itfBacklogAddState_tag
{
    s32 mesId;
    s32 lineId;
    s32 lineIdx;
    s32 lineType;
    s64 maskBits;
    u8 unk18[384];
    s64 pItemList;
    u8 unk1a0[8];
    s32 lastIdx;
    u8 unk1ac[8];
    s32 lineNum;
    u8 unk1b8[8];
    s64 pColorRequest;
    u8 unk1c8[4];
    s32 posY;
    f32 moveSpd;
    u8 unk1d4[4];
};
SIZE_ASSERT(itfBacklogAddState_tag, 472);
OFFSET_ASSERT(itfBacklogAddState_tag, mesId, 0);
OFFSET_ASSERT(itfBacklogAddState_tag, lineId, 4);
OFFSET_ASSERT(itfBacklogAddState_tag, lineIdx, 8);
OFFSET_ASSERT(itfBacklogAddState_tag, lineType, 12);
OFFSET_ASSERT(itfBacklogAddState_tag, maskBits, 16);
OFFSET_ASSERT(itfBacklogAddState_tag, unk18, 24);
OFFSET_ASSERT(itfBacklogAddState_tag, pItemList, 408);
OFFSET_ASSERT(itfBacklogAddState_tag, unk1a0, 416);
OFFSET_ASSERT(itfBacklogAddState_tag, lastIdx, 424);
OFFSET_ASSERT(itfBacklogAddState_tag, unk1ac, 428);
OFFSET_ASSERT(itfBacklogAddState_tag, lineNum, 436);
OFFSET_ASSERT(itfBacklogAddState_tag, unk1b8, 440);
OFFSET_ASSERT(itfBacklogAddState_tag, pColorRequest, 448);
OFFSET_ASSERT(itfBacklogAddState_tag, unk1c8, 456);
OFFSET_ASSERT(itfBacklogAddState_tag, posY, 460);
OFFSET_ASSERT(itfBacklogAddState_tag, moveSpd, 464);
OFFSET_ASSERT(itfBacklogAddState_tag, unk1d4, 468);

struct itfBacklogAllocatorBlock_tag
{
    u8 unk0[16];
    s64 fnAlloc;
    s64 fnFree;
};
SIZE_ASSERT(itfBacklogAllocatorBlock_tag, 32);
OFFSET_ASSERT(itfBacklogAllocatorBlock_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogAllocatorBlock_tag, fnAlloc, 16);
OFFSET_ASSERT(itfBacklogAllocatorBlock_tag, fnFree, 24);

struct itfBacklogAllocator_tag
{
    itfBacklogAllocatorBlock_tag *pBlock;
};
SIZE_ASSERT(itfBacklogAllocator_tag, 8);
OFFSET_ASSERT(itfBacklogAllocator_tag, pBlock, 0);

struct itfBacklogCreateExtra_tag
{
    u8 unk0[72];
    s64 pOffset;
};
SIZE_ASSERT(itfBacklogCreateExtra_tag, 80);
OFFSET_ASSERT(itfBacklogCreateExtra_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogCreateExtra_tag, pOffset, 72);

struct itfBacklogCreateWork_tag
{
    u8 unk0[8];
    s64 pList;
    s64 pItemList;
    itfBacklogCreateExtra_tag *pExtra;
};
SIZE_ASSERT(itfBacklogCreateWork_tag, 32);
OFFSET_ASSERT(itfBacklogCreateWork_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogCreateWork_tag, pList, 8);
OFFSET_ASSERT(itfBacklogCreateWork_tag, pItemList, 16);
OFFSET_ASSERT(itfBacklogCreateWork_tag, pExtra, 24);

struct itfBacklogDrawEntryWork_tag
{
    u8 unk0[8];
    s64 pList;
};
SIZE_ASSERT(itfBacklogDrawEntryWork_tag, 16);
OFFSET_ASSERT(itfBacklogDrawEntryWork_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogDrawEntryWork_tag, pList, 8);

struct itfBacklogDrawTaskState_tag
{
    itfBacklogListRef_tag *pListRef;
    u8 unk8[4];
    s32 stateFlags;
    f32 timer;
    u8 unk14[8];
    s32 itemIdx;
    u8 unk20[24];
    f32 posY;
    u8 unk3c[4];
    f32 scrollY;
    u8 unk44[4];
    f32 moveSpd;
    u8 unk4c[8];
    s32 quadParam;
    f32 unk58;
    u8 unk5c[160];
    s32 unkfc;
    s32 unk100;
    f32 unk104;
    f32 unk108;
    f32 unk10c;
    u8 unk110[8];
    f32 fadeAlpha;
    u8 unk11c[8];
    f32 timeLeft;
    u8 unk128[8];
    f32 alpha;
    u8 unk134[4];
    f32 scale;
    f32 fadeTime;
};
SIZE_ASSERT(itfBacklogDrawTaskState_tag, 320);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, pListRef, 0);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, unk8, 8);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, stateFlags, 12);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, timer, 16);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, unk14, 20);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, itemIdx, 28);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, unk20, 32);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, posY, 56);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, unk3c, 60);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, scrollY, 64);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, unk44, 68);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, moveSpd, 72);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, unk4c, 76);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, quadParam, 84);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, unk58, 88);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, unk5c, 92);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, unkfc, 252);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, unk100, 256);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, unk104, 260);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, unk108, 264);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, unk10c, 268);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, unk110, 272);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, fadeAlpha, 280);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, unk11c, 284);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, timeLeft, 292);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, unk128, 296);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, alpha, 304);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, unk134, 308);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, scale, 312);
OFFSET_ASSERT(itfBacklogDrawTaskState_tag, fadeTime, 316);

struct itfBacklogEntryHead_tag
{
    u8 unk0[16];
    s32 entryId;
    u8 flags;
    u8 unk15[3];
};
SIZE_ASSERT(itfBacklogEntryHead_tag, 24);
OFFSET_ASSERT(itfBacklogEntryHead_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogEntryHead_tag, entryId, 16);
OFFSET_ASSERT(itfBacklogEntryHead_tag, flags, 20);
OFFSET_ASSERT(itfBacklogEntryHead_tag, unk15, 21);

struct itfBacklogEntryWork_tag
{
    u8 unk0[8];
    itfBacklogHeap_tag *pHeap;
    itfBacklogItemArray_tag *pItemArray;
    s64 itemCount;
    u8 unk20[8];
    itfBacklogAllocator_tag *pAllocator;
    s64 pRefCounted;
    s64 pRefSelect;
    u8 isActive;
    u8 isDone;
    u8 unk42[6];
    s64 pSelectItems;
    itfBacklogSelectView_tag *pSelectView;
};
SIZE_ASSERT(itfBacklogEntryWork_tag, 88);
OFFSET_ASSERT(itfBacklogEntryWork_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogEntryWork_tag, pHeap, 8);
OFFSET_ASSERT(itfBacklogEntryWork_tag, pItemArray, 16);
OFFSET_ASSERT(itfBacklogEntryWork_tag, itemCount, 24);
OFFSET_ASSERT(itfBacklogEntryWork_tag, unk20, 32);
OFFSET_ASSERT(itfBacklogEntryWork_tag, pAllocator, 40);
OFFSET_ASSERT(itfBacklogEntryWork_tag, pRefCounted, 48);
OFFSET_ASSERT(itfBacklogEntryWork_tag, pRefSelect, 56);
OFFSET_ASSERT(itfBacklogEntryWork_tag, isActive, 64);
OFFSET_ASSERT(itfBacklogEntryWork_tag, isDone, 65);
OFFSET_ASSERT(itfBacklogEntryWork_tag, unk42, 66);
OFFSET_ASSERT(itfBacklogEntryWork_tag, pSelectItems, 72);
OFFSET_ASSERT(itfBacklogEntryWork_tag, pSelectView, 80);

struct itfBacklogHeapBlock_tag
{
    u8 unk0[16];
    s64 fnAlloc;
};
SIZE_ASSERT(itfBacklogHeapBlock_tag, 24);
OFFSET_ASSERT(itfBacklogHeapBlock_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogHeapBlock_tag, fnAlloc, 16);

struct itfBacklogHeap_tag
{
    itfBacklogHeapBlock_tag *pBlock;
};
SIZE_ASSERT(itfBacklogHeap_tag, 8);
OFFSET_ASSERT(itfBacklogHeap_tag, pBlock, 0);

struct itfBacklogHolderRef_tag
{
    u8 unk0[72];
    itfBacklogVoiceHolder_tag *pVoiceHolder;
};
SIZE_ASSERT(itfBacklogHolderRef_tag, 80);
OFFSET_ASSERT(itfBacklogHolderRef_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogHolderRef_tag, pVoiceHolder, 72);

struct itfBacklogInitLayout_tag
{
    u8 unk0[4];
    s32 lineId;
    s32 lineIdx;
    s32 lineType;
    u8 unk10[408];
    s32 selectIdx;
    u8 unk1ac[4];
    s32 lineMax;
    u8 unk1b4[4];
    s64 pRequest;
    s64 pFrameTag;
    s32 mode;
    f32 posY;
    f32 moveSpd;
    u8 unk1d4[12];
    s32 flags;
    s32 dateTime;
    f32 scrollPos;
    u8 unk1ec[4];
};
SIZE_ASSERT(itfBacklogInitLayout_tag, 496);
OFFSET_ASSERT(itfBacklogInitLayout_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogInitLayout_tag, lineId, 4);
OFFSET_ASSERT(itfBacklogInitLayout_tag, lineIdx, 8);
OFFSET_ASSERT(itfBacklogInitLayout_tag, lineType, 12);
OFFSET_ASSERT(itfBacklogInitLayout_tag, unk10, 16);
OFFSET_ASSERT(itfBacklogInitLayout_tag, selectIdx, 424);
OFFSET_ASSERT(itfBacklogInitLayout_tag, unk1ac, 428);
OFFSET_ASSERT(itfBacklogInitLayout_tag, lineMax, 432);
OFFSET_ASSERT(itfBacklogInitLayout_tag, unk1b4, 436);
OFFSET_ASSERT(itfBacklogInitLayout_tag, pRequest, 440);
OFFSET_ASSERT(itfBacklogInitLayout_tag, pFrameTag, 448);
OFFSET_ASSERT(itfBacklogInitLayout_tag, mode, 456);
OFFSET_ASSERT(itfBacklogInitLayout_tag, posY, 460);
OFFSET_ASSERT(itfBacklogInitLayout_tag, moveSpd, 464);
OFFSET_ASSERT(itfBacklogInitLayout_tag, unk1d4, 468);
OFFSET_ASSERT(itfBacklogInitLayout_tag, flags, 480);
OFFSET_ASSERT(itfBacklogInitLayout_tag, dateTime, 484);
OFFSET_ASSERT(itfBacklogInitLayout_tag, scrollPos, 488);
OFFSET_ASSERT(itfBacklogInitLayout_tag, unk1ec, 492);

struct itfBacklogInitParam_tag
{
    u8 unk0[8];
    s64 pItemList;
    s64 pLineList;
    itfBacklogInitSlot_tag *pSlot;
};
SIZE_ASSERT(itfBacklogInitParam_tag, 32);
OFFSET_ASSERT(itfBacklogInitParam_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogInitParam_tag, pItemList, 8);
OFFSET_ASSERT(itfBacklogInitParam_tag, pLineList, 16);
OFFSET_ASSERT(itfBacklogInitParam_tag, pSlot, 24);

struct itfBacklogInitSlot_tag
{
    u8 unk0[72];
    s64 pState;
};
SIZE_ASSERT(itfBacklogInitSlot_tag, 80);
OFFSET_ASSERT(itfBacklogInitSlot_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogInitSlot_tag, pState, 72);

struct itfBacklogInitWork_tag
{
    u8 unk0[8];
    s64 pItemList;
    s64 pLineList;
    s64 pSize;
};
SIZE_ASSERT(itfBacklogInitWork_tag, 32);
OFFSET_ASSERT(itfBacklogInitWork_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogInitWork_tag, pItemList, 8);
OFFSET_ASSERT(itfBacklogInitWork_tag, pLineList, 16);
OFFSET_ASSERT(itfBacklogInitWork_tag, pSize, 24);

struct itfBacklogItemArray_tag
{
    s64 pRef;
    s64 unk8;
    u8 unk10[8];
    s64 pLink;
};
SIZE_ASSERT(itfBacklogItemArray_tag, 32);
OFFSET_ASSERT(itfBacklogItemArray_tag, pRef, 0);
OFFSET_ASSERT(itfBacklogItemArray_tag, unk8, 8);
OFFSET_ASSERT(itfBacklogItemArray_tag, unk10, 16);
OFFSET_ASSERT(itfBacklogItemArray_tag, pLink, 24);

struct itfBacklogLayoutWork_tag
{
    u8 unk0[16];
    s64 pHeader;
    s64 pCache;
    u8 unk20[16];
    s64 pRefA;
    s64 pRefB;
    s16 state;
    u8 unk42[6];
    s64 pResult;
    s64 pRefC;
};
SIZE_ASSERT(itfBacklogLayoutWork_tag, 88);
OFFSET_ASSERT(itfBacklogLayoutWork_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogLayoutWork_tag, pHeader, 16);
OFFSET_ASSERT(itfBacklogLayoutWork_tag, pCache, 24);
OFFSET_ASSERT(itfBacklogLayoutWork_tag, unk20, 32);
OFFSET_ASSERT(itfBacklogLayoutWork_tag, pRefA, 48);
OFFSET_ASSERT(itfBacklogLayoutWork_tag, pRefB, 56);
OFFSET_ASSERT(itfBacklogLayoutWork_tag, state, 64);
OFFSET_ASSERT(itfBacklogLayoutWork_tag, unk42, 66);
OFFSET_ASSERT(itfBacklogLayoutWork_tag, pResult, 72);
OFFSET_ASSERT(itfBacklogLayoutWork_tag, pRefC, 80);

struct itfBacklogListEntry_tag
{
    u8 unk0[8];
    s64 pList;
};
SIZE_ASSERT(itfBacklogListEntry_tag, 16);
OFFSET_ASSERT(itfBacklogListEntry_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogListEntry_tag, pList, 8);

struct itfBacklogListParam_tag
{
    itfBacklogListEntry_tag *pHeader;
    u8 unk8[4];
    _B6733AC314D88DA0C444A622E59D68DE flags;
    f32 scrollPos;
    u8 unk14[8];
    _C3AD596546F8B2B617B3DDAC6587CCD2 index;
    u8 unk20[24];
    f32 baseY;
    u8 unk3c[4];
    f32 scrollOffset;
    u8 unk44[4];
    f32 alpha;
    u8 unk4c[196];
    s16 visFlags;
    u8 unk112[6];
    f32 timer;
    u8 unk11c[8];
    f32 duration;
    s16 stateFlags;
    u8 unk12a[6];
    f32 height;
    u8 unk134[4];
    f32 scale;
    f32 maxValue;
    u8 unk140[12];
    f32 progress;
    u8 unk150[8];
    s32 modeFlags;
    u8 unk15c[4];
    f32 ratio;
    s32 scaleIndex;
    s32 state;
    u8 unk16c[4];
};
SIZE_ASSERT(itfBacklogListParam_tag, 368);
OFFSET_ASSERT(itfBacklogListParam_tag, pHeader, 0);
OFFSET_ASSERT(itfBacklogListParam_tag, unk8, 8);
OFFSET_ASSERT(itfBacklogListParam_tag, flags, 12);
OFFSET_ASSERT(itfBacklogListParam_tag, scrollPos, 16);
OFFSET_ASSERT(itfBacklogListParam_tag, unk14, 20);
OFFSET_ASSERT(itfBacklogListParam_tag, index, 28);
OFFSET_ASSERT(itfBacklogListParam_tag, unk20, 32);
OFFSET_ASSERT(itfBacklogListParam_tag, baseY, 56);
OFFSET_ASSERT(itfBacklogListParam_tag, unk3c, 60);
OFFSET_ASSERT(itfBacklogListParam_tag, scrollOffset, 64);
OFFSET_ASSERT(itfBacklogListParam_tag, unk44, 68);
OFFSET_ASSERT(itfBacklogListParam_tag, alpha, 72);
OFFSET_ASSERT(itfBacklogListParam_tag, unk4c, 76);
OFFSET_ASSERT(itfBacklogListParam_tag, visFlags, 272);
OFFSET_ASSERT(itfBacklogListParam_tag, unk112, 274);
OFFSET_ASSERT(itfBacklogListParam_tag, timer, 280);
OFFSET_ASSERT(itfBacklogListParam_tag, unk11c, 284);
OFFSET_ASSERT(itfBacklogListParam_tag, duration, 292);
OFFSET_ASSERT(itfBacklogListParam_tag, stateFlags, 296);
OFFSET_ASSERT(itfBacklogListParam_tag, unk12a, 298);
OFFSET_ASSERT(itfBacklogListParam_tag, height, 304);
OFFSET_ASSERT(itfBacklogListParam_tag, unk134, 308);
OFFSET_ASSERT(itfBacklogListParam_tag, scale, 312);
OFFSET_ASSERT(itfBacklogListParam_tag, maxValue, 316);
OFFSET_ASSERT(itfBacklogListParam_tag, unk140, 320);
OFFSET_ASSERT(itfBacklogListParam_tag, progress, 332);
OFFSET_ASSERT(itfBacklogListParam_tag, unk150, 336);
OFFSET_ASSERT(itfBacklogListParam_tag, modeFlags, 344);
OFFSET_ASSERT(itfBacklogListParam_tag, unk15c, 348);
OFFSET_ASSERT(itfBacklogListParam_tag, ratio, 352);
OFFSET_ASSERT(itfBacklogListParam_tag, scaleIndex, 356);
OFFSET_ASSERT(itfBacklogListParam_tag, state, 360);
OFFSET_ASSERT(itfBacklogListParam_tag, unk16c, 364);

struct itfBacklogListRef_tag
{
    u8 unk0[8];
    s64 pList;
};
SIZE_ASSERT(itfBacklogListRef_tag, 16);
OFFSET_ASSERT(itfBacklogListRef_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogListRef_tag, pList, 8);

struct itfBacklogMessageWork_tag
{
    u8 unk0[4];
    s32 textStart;
    s32 msgId;
    s32 textEnd;
    u8 unk10[4];
    u8 flags;
    u8 unk15[435];
    s32 mode;
    u8 unk1cc[4];
};
SIZE_ASSERT(itfBacklogMessageWork_tag, 464);
OFFSET_ASSERT(itfBacklogMessageWork_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogMessageWork_tag, textStart, 4);
OFFSET_ASSERT(itfBacklogMessageWork_tag, msgId, 8);
OFFSET_ASSERT(itfBacklogMessageWork_tag, textEnd, 12);
OFFSET_ASSERT(itfBacklogMessageWork_tag, unk10, 16);
OFFSET_ASSERT(itfBacklogMessageWork_tag, flags, 20);
OFFSET_ASSERT(itfBacklogMessageWork_tag, unk15, 21);
OFFSET_ASSERT(itfBacklogMessageWork_tag, mode, 456);
OFFSET_ASSERT(itfBacklogMessageWork_tag, unk1cc, 460);

struct itfBacklogOwner_tag
{
    u8 unk0[24];
    itfBacklogHolderRef_tag *pHolder;
};
SIZE_ASSERT(itfBacklogOwner_tag, 32);
OFFSET_ASSERT(itfBacklogOwner_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogOwner_tag, pHolder, 24);

struct itfBacklogRepeatItem_tag
{
    u8 unk0[16];
    s32 repeatCount;
    u8 repeatFlags;
    u8 unk15[3];
};
SIZE_ASSERT(itfBacklogRepeatItem_tag, 24);
OFFSET_ASSERT(itfBacklogRepeatItem_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogRepeatItem_tag, repeatCount, 16);
OFFSET_ASSERT(itfBacklogRepeatItem_tag, repeatFlags, 20);
OFFSET_ASSERT(itfBacklogRepeatItem_tag, unk15, 21);

struct itfBacklogRowWork_tag
{
    u8 unk0[4];
    s32 posX;
    s32 posY;
    s32 layer;
    u8 unk10[4];
    u8 flags;
    u8 unk15[435];
    s32 state;
    u8 unk1cc[4];
};
SIZE_ASSERT(itfBacklogRowWork_tag, 464);
OFFSET_ASSERT(itfBacklogRowWork_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogRowWork_tag, posX, 4);
OFFSET_ASSERT(itfBacklogRowWork_tag, posY, 8);
OFFSET_ASSERT(itfBacklogRowWork_tag, layer, 12);
OFFSET_ASSERT(itfBacklogRowWork_tag, unk10, 16);
OFFSET_ASSERT(itfBacklogRowWork_tag, flags, 20);
OFFSET_ASSERT(itfBacklogRowWork_tag, unk15, 21);
OFFSET_ASSERT(itfBacklogRowWork_tag, state, 456);
OFFSET_ASSERT(itfBacklogRowWork_tag, unk1cc, 460);

struct itfBacklogScrollWork_tag
{
    u8 unk0[424];
    s32 scrollState;
    u8 unk1ac[44];
    s32 isScrolling;
    f32 scrollTime;
};
SIZE_ASSERT(itfBacklogScrollWork_tag, 480);
OFFSET_ASSERT(itfBacklogScrollWork_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogScrollWork_tag, scrollState, 424);
OFFSET_ASSERT(itfBacklogScrollWork_tag, unk1ac, 428);
OFFSET_ASSERT(itfBacklogScrollWork_tag, isScrolling, 472);
OFFSET_ASSERT(itfBacklogScrollWork_tag, scrollTime, 476);

struct itfBacklogSelectView_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(itfBacklogSelectView_tag, 17);
OFFSET_ASSERT(itfBacklogSelectView_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogSelectView_tag, unk10, 16);

struct itfBacklogSlotRef_tag
{
    u8 unk0[72];
    itfBacklogVoiceSlot_tag *pVoiceSlot;
};
SIZE_ASSERT(itfBacklogSlotRef_tag, 80);
OFFSET_ASSERT(itfBacklogSlotRef_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogSlotRef_tag, pVoiceSlot, 72);

struct itfBacklogTask_fields
{
    itfBacklogAllocator_tag *m_pAllocator;
    s64 m_pNode;
    s64 m_pSaved;
    u8 m_unk20[8];
    itfBacklogTaskItemRef_tag *m_pItemRef;
    s64 m_pObject;
    s64 m_pRefA;
    u8 m_unk40[8];
    s64 m_pRefB;
    s64 m_pRefC;
};
SIZE_ASSERT(itfBacklogTask_fields, 80);
OFFSET_ASSERT(itfBacklogTask_fields, m_pAllocator, 0);
OFFSET_ASSERT(itfBacklogTask_fields, m_pNode, 8);
OFFSET_ASSERT(itfBacklogTask_fields, m_pSaved, 16);
OFFSET_ASSERT(itfBacklogTask_fields, m_unk20, 24);
OFFSET_ASSERT(itfBacklogTask_fields, m_pItemRef, 32);
OFFSET_ASSERT(itfBacklogTask_fields, m_pObject, 40);
OFFSET_ASSERT(itfBacklogTask_fields, m_pRefA, 48);
OFFSET_ASSERT(itfBacklogTask_fields, m_unk40, 56);
OFFSET_ASSERT(itfBacklogTask_fields, m_pRefB, 64);
OFFSET_ASSERT(itfBacklogTask_fields, m_pRefC, 72);

#ifdef __cplusplus
struct itfBacklogTask
{
    itfBacklogTask_fields fields;
    virtual ~itfBacklogTask();
    virtual s64 GetTypeInfo();
};
#else
struct itfBacklogTask
{
    itfBacklogTask_vtbl *__vftable;
    itfBacklogTask_fields fields;
};
#endif
SIZE_ASSERT(itfBacklogTask, 88);
OFFSET_ASSERT(itfBacklogTask, fields, 8);

struct itfBacklogTaskItemRef_tag
{
    itfBacklogTaskItem_tag *unk0;
};
SIZE_ASSERT(itfBacklogTaskItemRef_tag, 8);
OFFSET_ASSERT(itfBacklogTaskItemRef_tag, unk0, 0);

struct itfBacklogTaskItem_tag
{
    u8 unk0[24];
    s64 unk18;
};
SIZE_ASSERT(itfBacklogTaskItem_tag, 32);
OFFSET_ASSERT(itfBacklogTaskItem_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogTaskItem_tag, unk18, 24);

struct itfBacklogTask_tag
{
    u8 unk0[72];
    s64 pWork;
    s64 pParent;
};
SIZE_ASSERT(itfBacklogTask_tag, 88);
OFFSET_ASSERT(itfBacklogTask_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogTask_tag, pWork, 72);
OFFSET_ASSERT(itfBacklogTask_tag, pParent, 80);

struct itfBacklogTask_vtbl
{
    u32 *(*dtor)(void);
    u32 *(*dtor_del)(void);
    s64(*GetTypeInfo)(void);
};
SIZE_ASSERT(itfBacklogTask_vtbl, 24);
OFFSET_ASSERT(itfBacklogTask_vtbl, dtor, 0);
OFFSET_ASSERT(itfBacklogTask_vtbl, dtor_del, 8);
OFFSET_ASSERT(itfBacklogTask_vtbl, GetTypeInfo, 16);

struct itfBacklogUpdateState_tag
{
    s32 itemIndex;
    s32 itemNum;
    s32 curIndex;
    s32 pageNum;
    s64 mask;
    u8 unk18[384];
    s64 pBuf;
    u8 unk1a0[8];
    s32 lastIndex;
    u8 unk1ac[8];
    s32 selectLineNum;
    u8 unk1b8[8];
    s64 pRequestColor;
    u8 unk1c8[4];
    f32 scrollPos;
    s32 scrollDelta;
    u8 unk1d4[12];
    s32 flags;
    s32 calTime;
    f32 scrollBase;
    u8 unk1ec[4];
};
SIZE_ASSERT(itfBacklogUpdateState_tag, 496);
OFFSET_ASSERT(itfBacklogUpdateState_tag, itemIndex, 0);
OFFSET_ASSERT(itfBacklogUpdateState_tag, itemNum, 4);
OFFSET_ASSERT(itfBacklogUpdateState_tag, curIndex, 8);
OFFSET_ASSERT(itfBacklogUpdateState_tag, pageNum, 12);
OFFSET_ASSERT(itfBacklogUpdateState_tag, mask, 16);
OFFSET_ASSERT(itfBacklogUpdateState_tag, unk18, 24);
OFFSET_ASSERT(itfBacklogUpdateState_tag, pBuf, 408);
OFFSET_ASSERT(itfBacklogUpdateState_tag, unk1a0, 416);
OFFSET_ASSERT(itfBacklogUpdateState_tag, lastIndex, 424);
OFFSET_ASSERT(itfBacklogUpdateState_tag, unk1ac, 428);
OFFSET_ASSERT(itfBacklogUpdateState_tag, selectLineNum, 436);
OFFSET_ASSERT(itfBacklogUpdateState_tag, unk1b8, 440);
OFFSET_ASSERT(itfBacklogUpdateState_tag, pRequestColor, 448);
OFFSET_ASSERT(itfBacklogUpdateState_tag, unk1c8, 456);
OFFSET_ASSERT(itfBacklogUpdateState_tag, scrollPos, 460);
OFFSET_ASSERT(itfBacklogUpdateState_tag, scrollDelta, 464);
OFFSET_ASSERT(itfBacklogUpdateState_tag, unk1d4, 468);
OFFSET_ASSERT(itfBacklogUpdateState_tag, flags, 480);
OFFSET_ASSERT(itfBacklogUpdateState_tag, calTime, 484);
OFFSET_ASSERT(itfBacklogUpdateState_tag, scrollBase, 488);
OFFSET_ASSERT(itfBacklogUpdateState_tag, unk1ec, 492);

struct itfBacklogVoiceHolder_tag
{
    u8 unk0[368];
    s64 pVoice;
};
SIZE_ASSERT(itfBacklogVoiceHolder_tag, 376);
OFFSET_ASSERT(itfBacklogVoiceHolder_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogVoiceHolder_tag, pVoice, 368);

struct itfBacklogVoiceSlot_tag
{
    u8 unk0[368];
    s64 pVoice;
};
SIZE_ASSERT(itfBacklogVoiceSlot_tag, 376);
OFFSET_ASSERT(itfBacklogVoiceSlot_tag, unk0, 0);
OFFSET_ASSERT(itfBacklogVoiceSlot_tag, pVoice, 368);

struct itfBacklog_s
{
    u8 unk0[8];
    s64 pItemList;
    s64 pWaitList;
};
SIZE_ASSERT(itfBacklog_s, 24);
OFFSET_ASSERT(itfBacklog_s, unk0, 0);
OFFSET_ASSERT(itfBacklog_s, pItemList, 8);
OFFSET_ASSERT(itfBacklog_s, pWaitList, 16);

struct itfChatEntry_tag
{
    u8 unk0[2];
    s16 param;
    u8 unk4[12];
    s64 pAsyncFile;
    u8 unk18[396];
    s32 msgParam;
    s32 msgValue;
    u8 pad_1ac[4];
};
SIZE_ASSERT(itfChatEntry_tag, 432);
OFFSET_ASSERT(itfChatEntry_tag, unk0, 0);
OFFSET_ASSERT(itfChatEntry_tag, param, 2);
OFFSET_ASSERT(itfChatEntry_tag, unk4, 4);
OFFSET_ASSERT(itfChatEntry_tag, pAsyncFile, 16);
OFFSET_ASSERT(itfChatEntry_tag, unk18, 24);
OFFSET_ASSERT(itfChatEntry_tag, msgParam, 420);
OFFSET_ASSERT(itfChatEntry_tag, msgValue, 424);

struct itfKeyhelpSlots_tag
{
    u8 unk0[24];
    s64 slotCount;
};
SIZE_ASSERT(itfKeyhelpSlots_tag, 32);
OFFSET_ASSERT(itfKeyhelpSlots_tag, unk0, 0);
OFFSET_ASSERT(itfKeyhelpSlots_tag, slotCount, 24);

struct itfMenuListParam_tag
{
    u8 unk0[8];
    s64 pList;
    s64 pAllocList;
    s64 pBacklog;
};
SIZE_ASSERT(itfMenuListParam_tag, 32);
OFFSET_ASSERT(itfMenuListParam_tag, unk0, 0);
OFFSET_ASSERT(itfMenuListParam_tag, pList, 8);
OFFSET_ASSERT(itfMenuListParam_tag, pAllocList, 16);
OFFSET_ASSERT(itfMenuListParam_tag, pBacklog, 24);

struct itfMesOwner_tag
{
    u8 unk0[24];
    itfBacklogSlotRef_tag *pSlotRef;
};
SIZE_ASSERT(itfMesOwner_tag, 32);
OFFSET_ASSERT(itfMesOwner_tag, unk0, 0);
OFFSET_ASSERT(itfMesOwner_tag, pSlotRef, 24);

#ifdef __cplusplus
extern "C" {
#endif
s64 itfBacklogGetSpriteHandle(void);
u32 *itfBacklogCreateInput(itfBacklogEntryWork_tag *a0, s32 a1);
u32 *itfBacklogReleaseInput(itfBacklogLayoutWork_tag *a0);
s64 itfKeyhelpSlotUpdate(itfKeyhelpSlots_tag *a0, s32 a1, f32 a2, f32 a3, f32 a4);
s32 itfBacklogProc(s32 msg, ilist_s *pList, iitem_s *pItem, void *pExtra);
s64 itfBacklogCreate(void);
itfBacklogInitLayout_tag *itfBacklogInit(itfBacklogInitWork_tag *a0, s32 a1, u32 a2, u32 a3, s32 a4, void *a5);
char itfBacklogDrawCheck(void);
iitem_s *itfBacklogRemoveRepeat(itfBacklogInitParam_tag *a0);
s64 itfBacklogReadTagParam(s64 a0, s32 a1, itfChatEntry_tag *a2);
void itfBacklogTrimOverflow(itfBacklogInitParam_tag *a0);
void itfBacklogInitFromRear(itfBacklogInitParam_tag *a0);
itfBacklogUpdateState_tag *itfBacklogUpdate(itfBacklogInitParam_tag *a0, s32 a1, u32 a2, u32 a3, void *a4);
itfBacklogEntryHead_tag *itfBacklogCheckAddEntry(itfBacklogInitParam_tag *a0, s32 a1);
void itfBacklogClear(itfBacklog_s *pBacklog);
s32 itfBacklogDrawEVENT(u32 event);
gfdTask_tag *itfBacklogSetDrawActive(s32 active);
s64 itfBacklogInitStart(gfdTask_tag *a1);
s64 itfBacklogInitProc(gfdTask_tag *a0);
s64 itfBacklogFreeWorkData(gfdTask_tag *a0);
void itfBacklogTextureInit(f64 a1);
void itfBacklogDrawBackground(u32 a0, f32 a1);
gfdTask_tag *itfBacklogDrawEntry(itfBacklogDrawEntryWork_tag *a0);
_FRQ *itfBacklogCreateRowRequest(itfBacklogRowWork_tag *a0, u32 a1);
gfdTask_tag *itfBacklogSetDrawFlag(char enable);
void itfBacklogVoiceSetBank(itfBacklogOwner_tag *a0, s32 a1);
void itfBacklogVoiceDestroy(itfMesOwner_tag *a0);
void itfBacklogSetStopFlag(s64 a0);
s64 itfBacklogTaskUpdate(itfBacklogTask_tag *a0, f32 a1);
void **itfBacklogTaskDestroy(gfdTask_tag *a0);
s64 itfBacklogDrawList(s64 a0, itfBacklogListParam_tag *a1);
s64 itfBacklogDrawOutlinePoly(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, f32 a7, f32 a8, f32 a9, f32 a10);
s64 itfBacklogSetSpriteCentered(sprWork_s *a1, s32 a1_, u32 a3, u32 a4, f32 a5, f32 a6, f32 a7);
s64 itfBacklogSetSpriteScaled(sprWork_s *a1, s32 a1_, s32 a3, u32 a4, char a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
s64 itfBacklogDrawKeyhelpButton(itfBacklogScrollWork_tag *a0, char a1, char a2, char a3, s32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void itfCursorSwitchEntryInit(void);
s64 itfBacklogScrollUpdate(s32 a1, s64 a1_, iitem_s *a3);
s64 itfBacklogDrawTaskCreate(void);
s64 itfBacklogAddMessage(itfMenuListParam_tag *a0, s32 a1, s32 a2, s32 a3, s32 a4, s64 a5);
iitem_s *itfBacklogMessageCheckRepeat(itfBacklogCreateWork_tag *a0);
_FRQ *itfBacklogCreateMessageRequest(itfBacklogMessageWork_tag *a0);
s64 itfChatReadTagParam(s64 a0, s32 a1, itfChatEntry_tag *a2);
void itfBacklogRebuildLast(itfBacklogCreateWork_tag *a0);
itfBacklogAddState_tag *itfBacklogAddEntry(itfBacklogCreateWork_tag *a0, s32 a1, u32 a2, u32 a3, void *a4);
itfBacklogRepeatItem_tag *itfBacklogTrimRepeat(itfBacklogCreateWork_tag *a0, s32 a1);
void itfOverlayDraw(s64 a1, f32 a1_);
s64 itfBacklogSelectionUpdate(fldLightContext_tag *a0, f32 a1);
s64 itfBacklogDestroy(gfdTask_tag *a0);
s64 itfBacklogDraw(s64 a0, itfBacklogDrawTaskState_tag *a1);
s64 itfPrimDrawQuadList(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, f32 a7, f32 a8);
s64 itfSpriteSetupScaled(sprWork_s *a1, s32 a1_, s32 a3, u32 a4, char a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
#ifdef __cplusplus
}
#endif
