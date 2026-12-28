#pragma once

#include "types.h"
#include "forward.h"

namespace btl { 
/// Size 0x20.
union Debug_8_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::Debug_8_u, 32);
OFFSET_ASSERT(btl::Debug_8_u, b, 0);
OFFSET_ASSERT(btl::Debug_8_u, q, 0);

namespace btl { 
/// Size 0x48.
class Debug
{
public:
    btl::Debug_8_u m_spData; ///< 0x8
    u8 m_spControlWidget[32]; ///< 0x28

    virtual ~Debug();
    s64 Create();
};
}
SIZE_ASSERT(btl::Debug, 72);
OFFSET_ASSERT(btl::Debug, m_spData, 8);
OFFSET_ASSERT(btl::Debug, m_spControlWidget, 40);

namespace btl { namespace camera { 
/// Size 0x8.
class UsuallyDebug
{
public:
    virtual ~UsuallyDebug();
    virtual s64 vf2(long double a0) = 0;
    virtual void Update(long double a0) = 0;
};
} }
SIZE_ASSERT(btl::camera::UsuallyDebug, 8);

/// Size 0x10.
typedef struct btlCutsceneCmdAreaListVtbl_tag
{
    void *pVtbl; ///< 0x0
    s64 pNode; ///< 0x8
} btlCutsceneCmdAreaListVtbl;
SIZE_ASSERT(btlCutsceneCmdAreaListVtbl, 16);
OFFSET_ASSERT(btlCutsceneCmdAreaListVtbl, pVtbl, 0);
OFFSET_ASSERT(btlCutsceneCmdAreaListVtbl, pNode, 8);

/// Size 0x258.
typedef struct btlDebugContext_tag
{
    s64 pVtbl; ///< 0x0
    s32 flags; ///< 0x8
    u8 unkc[4]; ///< 0xC
    void *pPackage; ///< 0x10
    btlDebugRefEntry *pRefHead; ///< 0x18
    btlDebugLinkEntry *pLinkHead; ///< 0x20
    s64 pFocusAction; ///< 0x28
    s32 pending; ///< 0x30
    u8 pad_34[4]; ///< 0x34
    s64 unk34; ///< 0x38
    u8 unk3c[4]; ///< 0x40
    u8 pad_44[4]; ///< 0x44
    s64 scaleX; ///< 0x48
    s32 scaleY; ///< 0x50
    u8 unk4c[4]; ///< 0x54
    s64 rotX; ///< 0x58
    s32 rotY; ///< 0x60
    u8 unk5c[4]; ///< 0x64
    s64 seed; ///< 0x68
    s64 timer; ///< 0x70
    s64 delay; ///< 0x78
    s32 pAction; ///< 0x80
    u8 unk7c[4]; ///< 0x84
    btlDebugSourceEntry *pSourceHead; ///< 0x88
    btlDebugQueueEntry *pQueueHead; ///< 0x90
    s64 pPanAction; ///< 0x98
    s64 pObj; ///< 0xA0
    s64 pOffsetValue; ///< 0xA8
    btlDebugPoolEntry *pPoolHead; ///< 0xB0
    s64 pFadeAction; ///< 0xB8
    s64 pRefObj; ///< 0xC0
    s64 pRateValue; ///< 0xC8
    btlDebugSlotEntry *pSlotHead; ///< 0xD0
    s64 pShakeAction; ///< 0xD8
    s64 pTarget; ///< 0xE0
    s64 pStepValue; ///< 0xE8
    btlDebugEventEntry *pEventHead; ///< 0xF0
    s64 pRollAction; ///< 0xF8
    s64 limit; ///< 0x100
    s16 pSkill; ///< 0x108
    u8 unk102[6]; ///< 0x10A
    btlDebugListNode *pListHead; ///< 0x110
    s64 listCount; ///< 0x118
    s64 slotCount; ///< 0x120
    s32 index; ///< 0x128
    u8 unk124[4]; ///< 0x12C
    s32 pBossRef; ///< 0x130
    u8 unk12c[4]; ///< 0x134
    btlDebugSlotHead *pSlotList; ///< 0x138
    btlDebugPairEntry *pPairHead; ///< 0x140
    s64 pTiltAction; ///< 0x148
    s64 unk148; ///< 0x150
    u8 unk150[88]; ///< 0x158
    s64 scaleZ; ///< 0x1B0
    s64 stateBits; ///< 0x1B8
    u8 unk1b8; ///< 0x1C0
    u8 unk1b9[3]; ///< 0x1C1
    u8 pad_1c4[4]; ///< 0x1C4
    s64 frameCount; ///< 0x1C8
    u8 pMenu; ///< 0x1D0
    u8 unk1c5[3]; ///< 0x1D1
    u8 pad_1d4[4]; ///< 0x1D4
    btlDebugTimerEntry *pTimerHead; ///< 0x1D8
    void *pSlotValue; ///< 0x1E0
    s64 pZoomAction; ///< 0x1E8
    s64 lastId; ///< 0x1F0
    s64 active; ///< 0x1F8
    s64 startTime; ///< 0x200
    u8 shown; ///< 0x208
    u8 unk1f9[7]; ///< 0x209
    s64 endTime; ///< 0x210
    s32 step; ///< 0x218
    u8 unk20c[4]; ///< 0x21C
    s64 pOwner; ///< 0x220
    s32 pParent; ///< 0x228
    u8 unk21c[4]; ///< 0x22C
    s64 hideFlags; ///< 0x230
    s64 weight; ///< 0x238
    s32 unk230; ///< 0x240
    u8 pad_244[4]; ///< 0x244
    s64 unk234; ///< 0x248
    s32 unk23c; ///< 0x250
    u8 pad_254[4]; ///< 0x254
} btlDebugContext;
SIZE_ASSERT(btlDebugContext, 600);
OFFSET_ASSERT(btlDebugContext, pVtbl, 0);
OFFSET_ASSERT(btlDebugContext, flags, 8);
OFFSET_ASSERT(btlDebugContext, unkc, 12);
OFFSET_ASSERT(btlDebugContext, pPackage, 16);
OFFSET_ASSERT(btlDebugContext, pRefHead, 24);
OFFSET_ASSERT(btlDebugContext, pLinkHead, 32);
OFFSET_ASSERT(btlDebugContext, pFocusAction, 40);
OFFSET_ASSERT(btlDebugContext, pending, 48);
OFFSET_ASSERT(btlDebugContext, unk34, 56);
OFFSET_ASSERT(btlDebugContext, unk3c, 64);
OFFSET_ASSERT(btlDebugContext, scaleX, 72);
OFFSET_ASSERT(btlDebugContext, scaleY, 80);
OFFSET_ASSERT(btlDebugContext, unk4c, 84);
OFFSET_ASSERT(btlDebugContext, rotX, 88);
OFFSET_ASSERT(btlDebugContext, rotY, 96);
OFFSET_ASSERT(btlDebugContext, unk5c, 100);
OFFSET_ASSERT(btlDebugContext, seed, 104);
OFFSET_ASSERT(btlDebugContext, timer, 112);
OFFSET_ASSERT(btlDebugContext, delay, 120);
OFFSET_ASSERT(btlDebugContext, pAction, 128);
OFFSET_ASSERT(btlDebugContext, unk7c, 132);
OFFSET_ASSERT(btlDebugContext, pSourceHead, 136);
OFFSET_ASSERT(btlDebugContext, pQueueHead, 144);
OFFSET_ASSERT(btlDebugContext, pPanAction, 152);
OFFSET_ASSERT(btlDebugContext, pObj, 160);
OFFSET_ASSERT(btlDebugContext, pOffsetValue, 168);
OFFSET_ASSERT(btlDebugContext, pPoolHead, 176);
OFFSET_ASSERT(btlDebugContext, pFadeAction, 184);
OFFSET_ASSERT(btlDebugContext, pRefObj, 192);
OFFSET_ASSERT(btlDebugContext, pRateValue, 200);
OFFSET_ASSERT(btlDebugContext, pSlotHead, 208);
OFFSET_ASSERT(btlDebugContext, pShakeAction, 216);
OFFSET_ASSERT(btlDebugContext, pTarget, 224);
OFFSET_ASSERT(btlDebugContext, pStepValue, 232);
OFFSET_ASSERT(btlDebugContext, pEventHead, 240);
OFFSET_ASSERT(btlDebugContext, pRollAction, 248);
OFFSET_ASSERT(btlDebugContext, limit, 256);
OFFSET_ASSERT(btlDebugContext, pSkill, 264);
OFFSET_ASSERT(btlDebugContext, unk102, 266);
OFFSET_ASSERT(btlDebugContext, pListHead, 272);
OFFSET_ASSERT(btlDebugContext, listCount, 280);
OFFSET_ASSERT(btlDebugContext, slotCount, 288);
OFFSET_ASSERT(btlDebugContext, index, 296);
OFFSET_ASSERT(btlDebugContext, unk124, 300);
OFFSET_ASSERT(btlDebugContext, pBossRef, 304);
OFFSET_ASSERT(btlDebugContext, unk12c, 308);
OFFSET_ASSERT(btlDebugContext, pSlotList, 312);
OFFSET_ASSERT(btlDebugContext, pPairHead, 320);
OFFSET_ASSERT(btlDebugContext, pTiltAction, 328);
OFFSET_ASSERT(btlDebugContext, unk148, 336);
OFFSET_ASSERT(btlDebugContext, unk150, 344);
OFFSET_ASSERT(btlDebugContext, scaleZ, 432);
OFFSET_ASSERT(btlDebugContext, stateBits, 440);
OFFSET_ASSERT(btlDebugContext, unk1b8, 448);
OFFSET_ASSERT(btlDebugContext, unk1b9, 449);
OFFSET_ASSERT(btlDebugContext, frameCount, 456);
OFFSET_ASSERT(btlDebugContext, pMenu, 464);
OFFSET_ASSERT(btlDebugContext, unk1c5, 465);
OFFSET_ASSERT(btlDebugContext, pTimerHead, 472);
OFFSET_ASSERT(btlDebugContext, pSlotValue, 480);
OFFSET_ASSERT(btlDebugContext, pZoomAction, 488);
OFFSET_ASSERT(btlDebugContext, lastId, 496);
OFFSET_ASSERT(btlDebugContext, active, 504);
OFFSET_ASSERT(btlDebugContext, startTime, 512);
OFFSET_ASSERT(btlDebugContext, shown, 520);
OFFSET_ASSERT(btlDebugContext, unk1f9, 521);
OFFSET_ASSERT(btlDebugContext, endTime, 528);
OFFSET_ASSERT(btlDebugContext, step, 536);
OFFSET_ASSERT(btlDebugContext, unk20c, 540);
OFFSET_ASSERT(btlDebugContext, pOwner, 544);
OFFSET_ASSERT(btlDebugContext, pParent, 552);
OFFSET_ASSERT(btlDebugContext, unk21c, 556);
OFFSET_ASSERT(btlDebugContext, hideFlags, 560);
OFFSET_ASSERT(btlDebugContext, weight, 568);
OFFSET_ASSERT(btlDebugContext, unk230, 576);
OFFSET_ASSERT(btlDebugContext, unk234, 584);
OFFSET_ASSERT(btlDebugContext, unk23c, 592);

/// Size 0x10.
typedef struct btlDebugEventEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlDebugEventEntry;
SIZE_ASSERT(btlDebugEventEntry, 16);
OFFSET_ASSERT(btlDebugEventEntry, unk0, 0);
OFFSET_ASSERT(btlDebugEventEntry, pNext, 8);

/// Size 0x10.
typedef struct btlDebugLinkEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlDebugLinkEntry;
SIZE_ASSERT(btlDebugLinkEntry, 16);
OFFSET_ASSERT(btlDebugLinkEntry, unk0, 0);
OFFSET_ASSERT(btlDebugLinkEntry, pLink, 8);

/// Size 0x10.
typedef struct btlDebugListNodeData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlDebugListNodeData;
SIZE_ASSERT(btlDebugListNodeData, 16);
OFFSET_ASSERT(btlDebugListNodeData, unk0, 0);
OFFSET_ASSERT(btlDebugListNodeData, unk8, 8);

/// Size 0x28.
typedef struct btlDebugListNode_tag
{
    u8 unk0[32]; ///< 0x0
    btlDebugListNodeData *unk20; ///< 0x20
} btlDebugListNode;
SIZE_ASSERT(btlDebugListNode, 40);
OFFSET_ASSERT(btlDebugListNode, unk0, 0);
OFFSET_ASSERT(btlDebugListNode, unk20, 32);

/// Size 0x10.
typedef struct btlDebugPairEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pPair; ///< 0x8
} btlDebugPairEntry;
SIZE_ASSERT(btlDebugPairEntry, 16);
OFFSET_ASSERT(btlDebugPairEntry, unk0, 0);
OFFSET_ASSERT(btlDebugPairEntry, pPair, 8);

/// Size 0x10.
typedef struct btlDebugPoolEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlDebugPoolEntry;
SIZE_ASSERT(btlDebugPoolEntry, 16);
OFFSET_ASSERT(btlDebugPoolEntry, unk0, 0);
OFFSET_ASSERT(btlDebugPoolEntry, pNext, 8);

/// Size 0x10.
typedef struct btlDebugQueueEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlDebugQueueEntry;
SIZE_ASSERT(btlDebugQueueEntry, 16);
OFFSET_ASSERT(btlDebugQueueEntry, unk0, 0);
OFFSET_ASSERT(btlDebugQueueEntry, pNext, 8);

/// Size 0x18.
typedef struct btlDebugRefEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pRef; ///< 0x10
} btlDebugRefEntry;
SIZE_ASSERT(btlDebugRefEntry, 24);
OFFSET_ASSERT(btlDebugRefEntry, unk0, 0);
OFFSET_ASSERT(btlDebugRefEntry, pRef, 16);

/// Size 0x10.
typedef struct btlDebugSlotEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlDebugSlotEntry;
SIZE_ASSERT(btlDebugSlotEntry, 16);
OFFSET_ASSERT(btlDebugSlotEntry, unk0, 0);
OFFSET_ASSERT(btlDebugSlotEntry, pNext, 8);

/// Size 0x18.
typedef struct btlDebugSlotHead_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pHead; ///< 0x10
} btlDebugSlotHead;
SIZE_ASSERT(btlDebugSlotHead, 24);
OFFSET_ASSERT(btlDebugSlotHead, unk0, 0);
OFFSET_ASSERT(btlDebugSlotHead, pHead, 16);

/// Size 0x18.
typedef struct btlDebugSourceEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pSource; ///< 0x10
} btlDebugSourceEntry;
SIZE_ASSERT(btlDebugSourceEntry, 24);
OFFSET_ASSERT(btlDebugSourceEntry, unk0, 0);
OFFSET_ASSERT(btlDebugSourceEntry, pSource, 16);

/// Size 0x18.
typedef struct btlDebugTimerEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pTimer; ///< 0x10
} btlDebugTimerEntry;
SIZE_ASSERT(btlDebugTimerEntry, 24);
OFFSET_ASSERT(btlDebugTimerEntry, unk0, 0);
OFFSET_ASSERT(btlDebugTimerEntry, pTimer, 16);

/// Size 0x8.
class btlResrcListOwner_tag
{
public:
    virtual ~btlResrcListOwner_tag();
};
SIZE_ASSERT(btlResrcListOwner, 8);

/// Size 0x18.
typedef struct btlSmartPointerNodeNext_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pPrev; ///< 0x8
    s64 unk10; ///< 0x10
} btlSmartPointerNodeNext;
SIZE_ASSERT(btlSmartPointerNodeNext, 24);
OFFSET_ASSERT(btlSmartPointerNodeNext, unk0, 0);
OFFSET_ASSERT(btlSmartPointerNodeNext, pPrev, 8);
OFFSET_ASSERT(btlSmartPointerNodeNext, unk10, 16);

/// Size 0x20.
typedef struct btlSmartPointerNode_tag
{
    btlCutsceneCmdAreaListVtbl *pVtbl; ///< 0x0
    btlSmartPointerNodePrev *pPrev; ///< 0x8
    btlSmartPointerNodeNext *pNext; ///< 0x10
    btlResrcListOwner *pObject; ///< 0x18
} btlSmartPointerNode;
SIZE_ASSERT(btlSmartPointerNode, 32);
OFFSET_ASSERT(btlSmartPointerNode, pVtbl, 0);
OFFSET_ASSERT(btlSmartPointerNode, pPrev, 8);
OFFSET_ASSERT(btlSmartPointerNode, pNext, 16);
OFFSET_ASSERT(btlSmartPointerNode, pObject, 24);

extern "C" {
btlSmartPointerNode *btlNodeAssign(btlSmartPointerNode *pDst, const btlSmartPointerNode *pSrc);
extern const char *btlDebugClassPtr HIDDEN;
extern const char *btlGuiTalkVtblMenu HIDDEN;
}
