#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace camera { 
struct UsuallyDebug
{
    virtual ~UsuallyDebug();
};
} }
SIZE_ASSERT(btl_camera_UsuallyDebug, 8);

namespace btl { namespace camera { 
struct UsuallyDebug_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(s64);
    s64(*__cxa_pure_virtual)(btl_Package *, long double);
    void(*Update)(btl_Package *, long double);
};
} }
SIZE_ASSERT(btl_camera_UsuallyDebug_vtbl, 32);
OFFSET_ASSERT(btl_camera_UsuallyDebug_vtbl, dtor, 0);
OFFSET_ASSERT(btl_camera_UsuallyDebug_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_camera_UsuallyDebug_vtbl, __cxa_pure_virtual, 16);
OFFSET_ASSERT(btl_camera_UsuallyDebug_vtbl, Update, 24);

struct btlDebugContext_tag
{
    s64 pVtbl;
    s32 flags;
    u8 unkc[4];
    void *pPackage;
    btlDebugRefEntry_tag *pRefHead;
    btlDebugLinkEntry_tag *pLinkHead;
    s64 pFocusAction;
    s32 pending;
    u8 pad_34[4];
    s64 unk34;
    u8 unk3c[4];
    u8 pad_44[4];
    s64 scaleX;
    s32 scaleY;
    u8 unk4c[4];
    s64 rotX;
    s32 rotY;
    u8 unk5c[4];
    s64 seed;
    s64 timer;
    s64 delay;
    s32 pAction;
    u8 unk7c[4];
    btlDebugSourceEntry_tag *pSourceHead;
    btlDebugQueueEntry_tag *pQueueHead;
    s64 pPanAction;
    s64 pObj;
    s64 pOffsetValue;
    btlDebugPoolEntry_tag *pPoolHead;
    s64 pFadeAction;
    s64 pRefObj;
    s64 pRateValue;
    btlDebugSlotEntry_tag *pSlotHead;
    s64 pShakeAction;
    s64 pTarget;
    s64 pStepValue;
    btlDebugEventEntry_tag *pEventHead;
    s64 pRollAction;
    s64 limit;
    s16 pSkill;
    u8 unk102[6];
    btlDebugListNode_tag *pListHead;
    s64 listCount;
    s64 slotCount;
    s32 index;
    u8 unk124[4];
    s32 pBossRef;
    u8 unk12c[4];
    btlDebugSlotHead_tag *pSlotList;
    btlDebugPairEntry_tag *pPairHead;
    s64 pTiltAction;
    s64 unk148;
    u8 unk150[96];
    s64 stateBits;
    u8 unk1b8;
    u8 unk1b9[3];
    u8 pad_1c4[4];
    s64 frameCount;
    u8 pMenu;
    u8 unk1c5[3];
    u8 pad_1d4[4];
    btlDebugTimerEntry_tag *pTimerHead;
    void *pSlotValue;
    s64 pZoomAction;
    s64 lastId;
    s64 active;
    s64 startTime;
    u8 shown;
    u8 unk1f9[7];
    s64 endTime;
    s32 step;
    u8 unk20c[4];
    s64 pOwner;
    s32 pParent;
    u8 unk21c[4];
    s64 hideFlags;
    s64 weight;
    s32 unk230;
    u8 pad_244[4];
    s64 unk234;
    s32 unk23c;
    u8 pad_254[4];
};
SIZE_ASSERT(btlDebugContext_tag, 600);
OFFSET_ASSERT(btlDebugContext_tag, pVtbl, 0);
OFFSET_ASSERT(btlDebugContext_tag, flags, 8);
OFFSET_ASSERT(btlDebugContext_tag, unkc, 12);
OFFSET_ASSERT(btlDebugContext_tag, pPackage, 16);
OFFSET_ASSERT(btlDebugContext_tag, pRefHead, 24);
OFFSET_ASSERT(btlDebugContext_tag, pLinkHead, 32);
OFFSET_ASSERT(btlDebugContext_tag, pFocusAction, 40);
OFFSET_ASSERT(btlDebugContext_tag, pending, 48);
OFFSET_ASSERT(btlDebugContext_tag, unk34, 56);
OFFSET_ASSERT(btlDebugContext_tag, unk3c, 64);
OFFSET_ASSERT(btlDebugContext_tag, scaleX, 72);
OFFSET_ASSERT(btlDebugContext_tag, scaleY, 80);
OFFSET_ASSERT(btlDebugContext_tag, unk4c, 84);
OFFSET_ASSERT(btlDebugContext_tag, rotX, 88);
OFFSET_ASSERT(btlDebugContext_tag, rotY, 96);
OFFSET_ASSERT(btlDebugContext_tag, unk5c, 100);
OFFSET_ASSERT(btlDebugContext_tag, seed, 104);
OFFSET_ASSERT(btlDebugContext_tag, timer, 112);
OFFSET_ASSERT(btlDebugContext_tag, delay, 120);
OFFSET_ASSERT(btlDebugContext_tag, pAction, 128);
OFFSET_ASSERT(btlDebugContext_tag, unk7c, 132);
OFFSET_ASSERT(btlDebugContext_tag, pSourceHead, 136);
OFFSET_ASSERT(btlDebugContext_tag, pQueueHead, 144);
OFFSET_ASSERT(btlDebugContext_tag, pPanAction, 152);
OFFSET_ASSERT(btlDebugContext_tag, pObj, 160);
OFFSET_ASSERT(btlDebugContext_tag, pOffsetValue, 168);
OFFSET_ASSERT(btlDebugContext_tag, pPoolHead, 176);
OFFSET_ASSERT(btlDebugContext_tag, pFadeAction, 184);
OFFSET_ASSERT(btlDebugContext_tag, pRefObj, 192);
OFFSET_ASSERT(btlDebugContext_tag, pRateValue, 200);
OFFSET_ASSERT(btlDebugContext_tag, pSlotHead, 208);
OFFSET_ASSERT(btlDebugContext_tag, pShakeAction, 216);
OFFSET_ASSERT(btlDebugContext_tag, pTarget, 224);
OFFSET_ASSERT(btlDebugContext_tag, pStepValue, 232);
OFFSET_ASSERT(btlDebugContext_tag, pEventHead, 240);
OFFSET_ASSERT(btlDebugContext_tag, pRollAction, 248);
OFFSET_ASSERT(btlDebugContext_tag, limit, 256);
OFFSET_ASSERT(btlDebugContext_tag, pSkill, 264);
OFFSET_ASSERT(btlDebugContext_tag, unk102, 266);
OFFSET_ASSERT(btlDebugContext_tag, pListHead, 272);
OFFSET_ASSERT(btlDebugContext_tag, listCount, 280);
OFFSET_ASSERT(btlDebugContext_tag, slotCount, 288);
OFFSET_ASSERT(btlDebugContext_tag, index, 296);
OFFSET_ASSERT(btlDebugContext_tag, unk124, 300);
OFFSET_ASSERT(btlDebugContext_tag, pBossRef, 304);
OFFSET_ASSERT(btlDebugContext_tag, unk12c, 308);
OFFSET_ASSERT(btlDebugContext_tag, pSlotList, 312);
OFFSET_ASSERT(btlDebugContext_tag, pPairHead, 320);
OFFSET_ASSERT(btlDebugContext_tag, pTiltAction, 328);
OFFSET_ASSERT(btlDebugContext_tag, unk148, 336);
OFFSET_ASSERT(btlDebugContext_tag, unk150, 344);
OFFSET_ASSERT(btlDebugContext_tag, stateBits, 440);
OFFSET_ASSERT(btlDebugContext_tag, unk1b8, 448);
OFFSET_ASSERT(btlDebugContext_tag, unk1b9, 449);
OFFSET_ASSERT(btlDebugContext_tag, frameCount, 456);
OFFSET_ASSERT(btlDebugContext_tag, pMenu, 464);
OFFSET_ASSERT(btlDebugContext_tag, unk1c5, 465);
OFFSET_ASSERT(btlDebugContext_tag, pTimerHead, 472);
OFFSET_ASSERT(btlDebugContext_tag, pSlotValue, 480);
OFFSET_ASSERT(btlDebugContext_tag, pZoomAction, 488);
OFFSET_ASSERT(btlDebugContext_tag, lastId, 496);
OFFSET_ASSERT(btlDebugContext_tag, active, 504);
OFFSET_ASSERT(btlDebugContext_tag, startTime, 512);
OFFSET_ASSERT(btlDebugContext_tag, shown, 520);
OFFSET_ASSERT(btlDebugContext_tag, unk1f9, 521);
OFFSET_ASSERT(btlDebugContext_tag, endTime, 528);
OFFSET_ASSERT(btlDebugContext_tag, step, 536);
OFFSET_ASSERT(btlDebugContext_tag, unk20c, 540);
OFFSET_ASSERT(btlDebugContext_tag, pOwner, 544);
OFFSET_ASSERT(btlDebugContext_tag, pParent, 552);
OFFSET_ASSERT(btlDebugContext_tag, unk21c, 556);
OFFSET_ASSERT(btlDebugContext_tag, hideFlags, 560);
OFFSET_ASSERT(btlDebugContext_tag, weight, 568);
OFFSET_ASSERT(btlDebugContext_tag, unk230, 576);
OFFSET_ASSERT(btlDebugContext_tag, unk234, 584);
OFFSET_ASSERT(btlDebugContext_tag, unk23c, 592);

struct btlDebugEventEntry_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlDebugEventEntry_tag, 16);
OFFSET_ASSERT(btlDebugEventEntry_tag, unk0, 0);
OFFSET_ASSERT(btlDebugEventEntry_tag, pNext, 8);

struct btlDebugLinkEntry_tag
{
    u8 unk0[8];
    s64 pLink;
};
SIZE_ASSERT(btlDebugLinkEntry_tag, 16);
OFFSET_ASSERT(btlDebugLinkEntry_tag, unk0, 0);
OFFSET_ASSERT(btlDebugLinkEntry_tag, pLink, 8);

struct btlDebugListNodeData_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlDebugListNodeData_tag, 16);
OFFSET_ASSERT(btlDebugListNodeData_tag, unk0, 0);
OFFSET_ASSERT(btlDebugListNodeData_tag, unk8, 8);

struct btlDebugListNode_tag
{
    u8 unk0[32];
    btlDebugListNodeData_tag *unk20;
};
SIZE_ASSERT(btlDebugListNode_tag, 40);
OFFSET_ASSERT(btlDebugListNode_tag, unk0, 0);
OFFSET_ASSERT(btlDebugListNode_tag, unk20, 32);

struct btlDebugPairEntry_tag
{
    u8 unk0[8];
    s64 pPair;
};
SIZE_ASSERT(btlDebugPairEntry_tag, 16);
OFFSET_ASSERT(btlDebugPairEntry_tag, unk0, 0);
OFFSET_ASSERT(btlDebugPairEntry_tag, pPair, 8);

struct btlDebugPoolEntry_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlDebugPoolEntry_tag, 16);
OFFSET_ASSERT(btlDebugPoolEntry_tag, unk0, 0);
OFFSET_ASSERT(btlDebugPoolEntry_tag, pNext, 8);

struct btlDebugQueueEntry_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlDebugQueueEntry_tag, 16);
OFFSET_ASSERT(btlDebugQueueEntry_tag, unk0, 0);
OFFSET_ASSERT(btlDebugQueueEntry_tag, pNext, 8);

struct btlDebugRefEntry_tag
{
    u8 unk0[16];
    s64 pRef;
};
SIZE_ASSERT(btlDebugRefEntry_tag, 24);
OFFSET_ASSERT(btlDebugRefEntry_tag, unk0, 0);
OFFSET_ASSERT(btlDebugRefEntry_tag, pRef, 16);

struct btlDebugSlotEntry_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlDebugSlotEntry_tag, 16);
OFFSET_ASSERT(btlDebugSlotEntry_tag, unk0, 0);
OFFSET_ASSERT(btlDebugSlotEntry_tag, pNext, 8);

struct btlDebugSlotHead_tag
{
    u8 unk0[16];
    s64 pHead;
};
SIZE_ASSERT(btlDebugSlotHead_tag, 24);
OFFSET_ASSERT(btlDebugSlotHead_tag, unk0, 0);
OFFSET_ASSERT(btlDebugSlotHead_tag, pHead, 16);

struct btlDebugSourceEntry_tag
{
    u8 unk0[16];
    s64 pSource;
};
SIZE_ASSERT(btlDebugSourceEntry_tag, 24);
OFFSET_ASSERT(btlDebugSourceEntry_tag, unk0, 0);
OFFSET_ASSERT(btlDebugSourceEntry_tag, pSource, 16);

struct btlDebugTimerEntry_tag
{
    u8 unk0[16];
    s64 pTimer;
};
SIZE_ASSERT(btlDebugTimerEntry_tag, 24);
OFFSET_ASSERT(btlDebugTimerEntry_tag, unk0, 0);
OFFSET_ASSERT(btlDebugTimerEntry_tag, pTimer, 16);

extern "C" {
void btlNodeAssign(btlSmartPointerNode_tag *a0, btlSmartPointerNode_tag *a1);
}
