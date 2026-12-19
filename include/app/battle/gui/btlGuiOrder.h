#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2_types.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlNodeList.h"
#include "app/battle/gui/btlGuiSystem.h"
#include "app/utility/utlListCtrl.h"

namespace btl { 
/// Size 0x258.
class guiOrder : public guiSystem
{
public:
    struct OrderEntry;
    struct OrderEntryList;
    struct Package;
    struct OrderData;
    class OrderSprite;
    /// Size 0x30.
    struct OrderEntry
    {
        u8 m_pNext[32]; ///< 0x0
        s64 m_pLinkA; ///< 0x20
        s64 m_pEntryList; ///< 0x28
    };
    /// Size 0x38.
    struct OrderEntryList
    {
        u8 m_Unk0[40]; ///< 0x0
        s64 m_pNext; ///< 0x28
        s64 m_pCurrent; ///< 0x30
    };
    /// Size 0x1D0.
    struct Package
    {
        u8 m_Unk0[56]; ///< 0x0
        s64 m_pOrderList; ///< 0x38
        u8 m_Unk40[80]; ///< 0x40
        s32 m_SelectedIndex; ///< 0x90
        u8 m_Unk94[308]; ///< 0x94
        s64 m_pCampDraw; ///< 0x1C8
    };
    /// Size 0x340.
    struct OrderData
    {
        u8 m_Unk0[752]; ///< 0x0
        btlGuiOrderData *m_pLinkHead; ///< 0x2F0
        s64 m_pSprite; ///< 0x2F8
        u8 m_Unk300[48]; ///< 0x300
        btlGuiOrderChainHead *m_Unk330; ///< 0x330
        s64 m_Unk338; ///< 0x338
    };
    /// Size 0x8.
    class OrderSprite
    {
    public:
        virtual ~OrderSprite();
    };
    s64 m_SpAction; ///< 0x10
    s64 m_pLinkList; ///< 0x18
    btl::guiOrder_20_t *m_pOrderHead; ///< 0x20
    s64 m_pRoot; ///< 0x28
    btl::guiOrder_30_t *m_SpList; ///< 0x30
    s64 m_pActionItem; ///< 0x38
    s64 m_pListLink; ///< 0x40
    s32 m_Count; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    s32 m_State; ///< 0x50
    u8 unk54[4]; ///< 0x54
    s32 unk58; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    s32 unk60; ///< 0x60
    s32 unk64; ///< 0x64
    s32 unk68; ///< 0x68
    s32 unk6c; ///< 0x6C
    u8 unk70[12]; ///< 0x70
    s32 unk7c; ///< 0x7C
    u8 unk80; ///< 0x80
    u8 unk81[3]; ///< 0x81
    s32 unk84; ///< 0x84
    u8 unk88[2]; ///< 0x88
    s16 unk8a; ///< 0x8A
    s16 unk8c; ///< 0x8C
    s16 unk8e; ///< 0x8E
    s32 m_CursorIndex; ///< 0x90
    u8 m_bReady; ///< 0x94
    u8 unk95[3]; ///< 0x95
    s64 m_SpCurrent; ///< 0x98
    btl::guiOrder_A0_t *m_pChainHead; ///< 0xA0
    btl::guiOrder_A8_t *m_pChainTail; ///< 0xA8
    s64 m_pChannel; ///< 0xB0
    s32 m_MsgSetId; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    s32 m_Status; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
    s64 m_pPakFile; ///< 0xC8
    s64 m_unkd0; ///< 0xD0
    s64 m_pTask; ///< 0xD8
    btl::guiOrder_E0_t *m_pSlotNode; ///< 0xE0
    btl::guiOrder_E8_t *m_pSlotTail; ///< 0xE8
    s64 m_pHandle; ///< 0xF0
    s64 m_SpEffect; ///< 0xF8
    btl::guiOrder_100_t *m_pQueue; ///< 0x100
    btl::guiOrder_108_t *m_pQueueTail; ///< 0x108
    s64 m_pPending; ///< 0x110
    s64 m_SpTrigger; ///< 0x118
    btl::guiOrder_120_t *m_pActive; ///< 0x120
    btl::guiOrder_128_t *m_pActiveTail; ///< 0x128
    s64 m_pCurrent; ///< 0x130
    s64 m_SpGui; ///< 0x138
    btl::guiOrder_140_t *m_pDeferredHead; ///< 0x140
    btl::guiOrder_148_t *m_pDeferredTail; ///< 0x148
    s64 m_pSequence; ///< 0x150
    u8 unk158[8]; ///< 0x158
    s32 m_unk160; ///< 0x160
    s32 m_unk164; ///< 0x164
    s32 m_unk168; ///< 0x168
    u8 unk16c[56]; ///< 0x16C
    s32 m_Slot; ///< 0x1A4
    s32 m_Id; ///< 0x1A8
    s16 m_Variant; ///< 0x1AC
    s16 m_Duration; ///< 0x1AE
    s16 m_Phase; ///< 0x1B0
    s16 m_Mode; ///< 0x1B2
    s16 m_Kind; ///< 0x1B4
    s16 m_Step; ///< 0x1B6
    s64 m_pLink; ///< 0x1B8
    s64 m_pPlgHandle; ///< 0x1C0
    s64 m_pCampWork; ///< 0x1C8
    s32 m_Flags; ///< 0x1D0
    u8 unk1d4[132]; ///< 0x1D4

    virtual ~guiOrder();
    virtual void Update(btl::Package *a0, f32 a1);
    guiOrder(gfw::SmartPointer<btl::Action> a0, gfw::PointerList<gfw::SmartPointer<btl::Action> > const*a1);
    void CalcRandItem();
    u32 GetLabel(btl::Package *pkg, gfw::SmartPointer<btl::Action> a1);
    void Update(btl::Package *a0);
    void SelectOrderCharaRender(btlGui::OrderData *a0);
    void UpdateOrderCampDraw(btlGui::OrderData *a0);
    static char IsCreateBankBoss();
};
}
SIZE_ASSERT(btl::guiOrder, 600);
OFFSET_ASSERT(btl::guiOrder, m_SpAction, 16);
OFFSET_ASSERT(btl::guiOrder, m_pLinkList, 24);
OFFSET_ASSERT(btl::guiOrder, m_pOrderHead, 32);
OFFSET_ASSERT(btl::guiOrder, m_pRoot, 40);
OFFSET_ASSERT(btl::guiOrder, m_SpList, 48);
OFFSET_ASSERT(btl::guiOrder, m_pActionItem, 56);
OFFSET_ASSERT(btl::guiOrder, m_pListLink, 64);
OFFSET_ASSERT(btl::guiOrder, m_Count, 72);
OFFSET_ASSERT(btl::guiOrder, unk4c, 76);
OFFSET_ASSERT(btl::guiOrder, m_State, 80);
OFFSET_ASSERT(btl::guiOrder, unk54, 84);
OFFSET_ASSERT(btl::guiOrder, unk58, 88);
OFFSET_ASSERT(btl::guiOrder, unk5c, 92);
OFFSET_ASSERT(btl::guiOrder, unk60, 96);
OFFSET_ASSERT(btl::guiOrder, unk64, 100);
OFFSET_ASSERT(btl::guiOrder, unk68, 104);
OFFSET_ASSERT(btl::guiOrder, unk6c, 108);
OFFSET_ASSERT(btl::guiOrder, unk70, 112);
OFFSET_ASSERT(btl::guiOrder, unk7c, 124);
OFFSET_ASSERT(btl::guiOrder, unk80, 128);
OFFSET_ASSERT(btl::guiOrder, unk81, 129);
OFFSET_ASSERT(btl::guiOrder, unk84, 132);
OFFSET_ASSERT(btl::guiOrder, unk88, 136);
OFFSET_ASSERT(btl::guiOrder, unk8a, 138);
OFFSET_ASSERT(btl::guiOrder, unk8c, 140);
OFFSET_ASSERT(btl::guiOrder, unk8e, 142);
OFFSET_ASSERT(btl::guiOrder, m_CursorIndex, 144);
OFFSET_ASSERT(btl::guiOrder, m_bReady, 148);
OFFSET_ASSERT(btl::guiOrder, unk95, 149);
OFFSET_ASSERT(btl::guiOrder, m_SpCurrent, 152);
OFFSET_ASSERT(btl::guiOrder, m_pChainHead, 160);
OFFSET_ASSERT(btl::guiOrder, m_pChainTail, 168);
OFFSET_ASSERT(btl::guiOrder, m_pChannel, 176);
OFFSET_ASSERT(btl::guiOrder, m_MsgSetId, 184);
OFFSET_ASSERT(btl::guiOrder, unkbc, 188);
OFFSET_ASSERT(btl::guiOrder, m_Status, 192);
OFFSET_ASSERT(btl::guiOrder, unkc4, 196);
OFFSET_ASSERT(btl::guiOrder, m_pPakFile, 200);
OFFSET_ASSERT(btl::guiOrder, m_unkd0, 208);
OFFSET_ASSERT(btl::guiOrder, m_pTask, 216);
OFFSET_ASSERT(btl::guiOrder, m_pSlotNode, 224);
OFFSET_ASSERT(btl::guiOrder, m_pSlotTail, 232);
OFFSET_ASSERT(btl::guiOrder, m_pHandle, 240);
OFFSET_ASSERT(btl::guiOrder, m_SpEffect, 248);
OFFSET_ASSERT(btl::guiOrder, m_pQueue, 256);
OFFSET_ASSERT(btl::guiOrder, m_pQueueTail, 264);
OFFSET_ASSERT(btl::guiOrder, m_pPending, 272);
OFFSET_ASSERT(btl::guiOrder, m_SpTrigger, 280);
OFFSET_ASSERT(btl::guiOrder, m_pActive, 288);
OFFSET_ASSERT(btl::guiOrder, m_pActiveTail, 296);
OFFSET_ASSERT(btl::guiOrder, m_pCurrent, 304);
OFFSET_ASSERT(btl::guiOrder, m_SpGui, 312);
OFFSET_ASSERT(btl::guiOrder, m_pDeferredHead, 320);
OFFSET_ASSERT(btl::guiOrder, m_pDeferredTail, 328);
OFFSET_ASSERT(btl::guiOrder, m_pSequence, 336);
OFFSET_ASSERT(btl::guiOrder, unk158, 344);
OFFSET_ASSERT(btl::guiOrder, m_unk160, 352);
OFFSET_ASSERT(btl::guiOrder, m_unk164, 356);
OFFSET_ASSERT(btl::guiOrder, m_unk168, 360);
OFFSET_ASSERT(btl::guiOrder, unk16c, 364);
OFFSET_ASSERT(btl::guiOrder, m_Slot, 420);
OFFSET_ASSERT(btl::guiOrder, m_Id, 424);
OFFSET_ASSERT(btl::guiOrder, m_Variant, 428);
OFFSET_ASSERT(btl::guiOrder, m_Duration, 430);
OFFSET_ASSERT(btl::guiOrder, m_Phase, 432);
OFFSET_ASSERT(btl::guiOrder, m_Mode, 434);
OFFSET_ASSERT(btl::guiOrder, m_Kind, 436);
OFFSET_ASSERT(btl::guiOrder, m_Step, 438);
OFFSET_ASSERT(btl::guiOrder, m_pLink, 440);
OFFSET_ASSERT(btl::guiOrder, m_pPlgHandle, 448);
OFFSET_ASSERT(btl::guiOrder, m_pCampWork, 456);
OFFSET_ASSERT(btl::guiOrder, m_Flags, 464);
OFFSET_ASSERT(btl::guiOrder, unk1d4, 468);
SIZE_ASSERT(btl::guiOrder::OrderEntry, 48);
OFFSET_ASSERT(btl::guiOrder::OrderEntry, m_pNext, 0);
OFFSET_ASSERT(btl::guiOrder::OrderEntry, m_pLinkA, 32);
OFFSET_ASSERT(btl::guiOrder::OrderEntry, m_pEntryList, 40);
SIZE_ASSERT(btl::guiOrder::OrderEntryList, 56);
OFFSET_ASSERT(btl::guiOrder::OrderEntryList, m_Unk0, 0);
OFFSET_ASSERT(btl::guiOrder::OrderEntryList, m_pNext, 40);
OFFSET_ASSERT(btl::guiOrder::OrderEntryList, m_pCurrent, 48);
SIZE_ASSERT(btl::guiOrder::Package, 464);
OFFSET_ASSERT(btl::guiOrder::Package, m_Unk0, 0);
OFFSET_ASSERT(btl::guiOrder::Package, m_pOrderList, 56);
OFFSET_ASSERT(btl::guiOrder::Package, m_Unk40, 64);
OFFSET_ASSERT(btl::guiOrder::Package, m_SelectedIndex, 144);
OFFSET_ASSERT(btl::guiOrder::Package, m_Unk94, 148);
OFFSET_ASSERT(btl::guiOrder::Package, m_pCampDraw, 456);
SIZE_ASSERT(btl::guiOrder::OrderData, 832);
OFFSET_ASSERT(btl::guiOrder::OrderData, m_Unk0, 0);
OFFSET_ASSERT(btl::guiOrder::OrderData, m_pLinkHead, 752);
OFFSET_ASSERT(btl::guiOrder::OrderData, m_pSprite, 760);
OFFSET_ASSERT(btl::guiOrder::OrderData, m_Unk300, 768);
OFFSET_ASSERT(btl::guiOrder::OrderData, m_Unk330, 816);
OFFSET_ASSERT(btl::guiOrder::OrderData, m_Unk338, 824);
SIZE_ASSERT(btl::guiOrder::OrderSprite, 8);

namespace btl { 
/// Size 0x18.
struct guiOrder_100_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pChild; ///< 0x10
};
}
SIZE_ASSERT(btl::guiOrder_100_t, 24);
OFFSET_ASSERT(btl::guiOrder_100_t, unk0, 0);
OFFSET_ASSERT(btl::guiOrder_100_t, m_pChild, 16);

namespace btl { 
/// Size 0x10.
struct guiOrder_108_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pParent; ///< 0x8
};
}
SIZE_ASSERT(btl::guiOrder_108_t, 16);
OFFSET_ASSERT(btl::guiOrder_108_t, unk0, 0);
OFFSET_ASSERT(btl::guiOrder_108_t, m_pParent, 8);

namespace btl { 
/// Size 0x18.
struct guiOrder_120_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pChild; ///< 0x10
};
}
SIZE_ASSERT(btl::guiOrder_120_t, 24);
OFFSET_ASSERT(btl::guiOrder_120_t, unk0, 0);
OFFSET_ASSERT(btl::guiOrder_120_t, m_pChild, 16);

namespace btl { 
/// Size 0x10.
struct guiOrder_128_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pParent; ///< 0x8
};
}
SIZE_ASSERT(btl::guiOrder_128_t, 16);
OFFSET_ASSERT(btl::guiOrder_128_t, unk0, 0);
OFFSET_ASSERT(btl::guiOrder_128_t, m_pParent, 8);

namespace btl { 
/// Size 0x18.
struct guiOrder_140_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pChild; ///< 0x10
};
}
SIZE_ASSERT(btl::guiOrder_140_t, 24);
OFFSET_ASSERT(btl::guiOrder_140_t, unk0, 0);
OFFSET_ASSERT(btl::guiOrder_140_t, m_pChild, 16);

namespace btl { 
/// Size 0x10.
struct guiOrder_148_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pParent; ///< 0x8
};
}
SIZE_ASSERT(btl::guiOrder_148_t, 16);
OFFSET_ASSERT(btl::guiOrder_148_t, unk0, 0);
OFFSET_ASSERT(btl::guiOrder_148_t, m_pParent, 8);

namespace btl { 
/// Size 0x10.
struct guiOrder_20_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pParent; ///< 0x8
};
}
SIZE_ASSERT(btl::guiOrder_20_t, 16);
OFFSET_ASSERT(btl::guiOrder_20_t, unk0, 0);
OFFSET_ASSERT(btl::guiOrder_20_t, m_pParent, 8);

namespace btl { 
/// Size 0x18.
struct guiOrder_30_t
{
    void *m_pfnUpdate; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 m_pfnGetNode; ///< 0x10
};
}
SIZE_ASSERT(btl::guiOrder_30_t, 24);
OFFSET_ASSERT(btl::guiOrder_30_t, m_pfnUpdate, 0);
OFFSET_ASSERT(btl::guiOrder_30_t, unk8, 8);
OFFSET_ASSERT(btl::guiOrder_30_t, m_pfnGetNode, 16);

namespace btl { 
/// Size 0x18.
struct guiOrder_A0_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pChild; ///< 0x10
};
}
SIZE_ASSERT(btl::guiOrder_A0_t, 24);
OFFSET_ASSERT(btl::guiOrder_A0_t, unk0, 0);
OFFSET_ASSERT(btl::guiOrder_A0_t, m_pChild, 16);

namespace btl { 
/// Size 0x10.
struct guiOrder_A8_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pParent; ///< 0x8
};
}
SIZE_ASSERT(btl::guiOrder_A8_t, 16);
OFFSET_ASSERT(btl::guiOrder_A8_t, unk0, 0);
OFFSET_ASSERT(btl::guiOrder_A8_t, m_pParent, 8);

namespace btl { 
/// Size 0x18.
struct guiOrder_E0_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pChild; ///< 0x10
};
}
SIZE_ASSERT(btl::guiOrder_E0_t, 24);
OFFSET_ASSERT(btl::guiOrder_E0_t, unk0, 0);
OFFSET_ASSERT(btl::guiOrder_E0_t, m_pChild, 16);

namespace btl { 
/// Size 0x10.
struct guiOrder_E8_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pParent; ///< 0x8
};
}
SIZE_ASSERT(btl::guiOrder_E8_t, 16);
OFFSET_ASSERT(btl::guiOrder_E8_t, unk0, 0);
OFFSET_ASSERT(btl::guiOrder_E8_t, m_pParent, 8);

/// Size 0x10.
typedef struct btlGuiOrderActionLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pAction; ///< 0x8
} btlGuiOrderActionLink;
SIZE_ASSERT(btlGuiOrderActionLink, 16);
OFFSET_ASSERT(btlGuiOrderActionLink, unk0, 0);
OFFSET_ASSERT(btlGuiOrderActionLink, pAction, 8);

/// Size 0x10.
typedef struct btlGuiOrderChainHead_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pFirst; ///< 0x8
} btlGuiOrderChainHead;
SIZE_ASSERT(btlGuiOrderChainHead, 16);
OFFSET_ASSERT(btlGuiOrderChainHead, unk0, 0);
OFFSET_ASSERT(btlGuiOrderChainHead, pFirst, 8);

/// Size 0x10.
typedef struct btlGuiOrderData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlGuiOrderData;
SIZE_ASSERT(btlGuiOrderData, 16);
OFFSET_ASSERT(btlGuiOrderData, unk0, 0);
OFFSET_ASSERT(btlGuiOrderData, pNext, 8);

/// Size 0x58.
typedef struct btlGuiOrderInput_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pInputCtrl; ///< 0x50
} btlGuiOrderInput;
SIZE_ASSERT(btlGuiOrderInput, 88);
OFFSET_ASSERT(btlGuiOrderInput, unk0, 0);
OFFSET_ASSERT(btlGuiOrderInput, pInputCtrl, 80);

/// Size 0x20.
typedef struct btlGuiOrderLabelSource_tag
{
    s64 pVtbl; ///< 0x0
    s64 pNode; ///< 0x8
    btlGuiOrderActionLink *pTarget; ///< 0x10
    s64 pEntryList; ///< 0x18
} btlGuiOrderLabelSource;
SIZE_ASSERT(btlGuiOrderLabelSource, 32);
OFFSET_ASSERT(btlGuiOrderLabelSource, pVtbl, 0);
OFFSET_ASSERT(btlGuiOrderLabelSource, pNode, 8);
OFFSET_ASSERT(btlGuiOrderLabelSource, pTarget, 16);
OFFSET_ASSERT(btlGuiOrderLabelSource, pEntryList, 24);

/// Size 0x9B0.
typedef struct btlGuiOrderPackage_tag
{
    u8 unk0[272]; ///< 0x0
    s64 pEntry; ///< 0x110
    u8 unk118[356]; ///< 0x118
    s32 state; ///< 0x27C
    u8 unk280[176]; ///< 0x280
    s64 pSpListHead; ///< 0x330
    s64 pSmartPtr; ///< 0x338
    u8 unk340[1632]; ///< 0x340
    s64 pInvokeListHead; ///< 0x9A0
    s64 pTalk; ///< 0x9A8
} btlGuiOrderPackage;
SIZE_ASSERT(btlGuiOrderPackage, 2480);
OFFSET_ASSERT(btlGuiOrderPackage, unk0, 0);
OFFSET_ASSERT(btlGuiOrderPackage, pEntry, 272);
OFFSET_ASSERT(btlGuiOrderPackage, unk118, 280);
OFFSET_ASSERT(btlGuiOrderPackage, state, 636);
OFFSET_ASSERT(btlGuiOrderPackage, unk280, 640);
OFFSET_ASSERT(btlGuiOrderPackage, pSpListHead, 816);
OFFSET_ASSERT(btlGuiOrderPackage, pSmartPtr, 824);
OFFSET_ASSERT(btlGuiOrderPackage, unk340, 832);
OFFSET_ASSERT(btlGuiOrderPackage, pInvokeListHead, 2464);
OFFSET_ASSERT(btlGuiOrderPackage, pTalk, 2472);

/// Size 0x1D8.
typedef struct btlGuiOrder_tag
{
    u8 unk0[8]; ///< 0x0
    s64 field_8; ///< 0x8
    u8 unk10[16]; ///< 0x10
    s64 pActionLink; ///< 0x20
    s64 pEntryList; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s64 pEntry; ///< 0x38
    u8 unk40[8]; ///< 0x40
    s32 inputBindId; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    s32 state; ///< 0x50
    utlListCtrlWork_s listCtrl; ///< 0x54
    s32 index; ///< 0x90
    u8 isReady; ///< 0x94
    u8 unk95[11]; ///< 0x95
    s64 pUpdateNode; ///< 0xA0
    s64 pPending; ///< 0xA8
    s64 pCallback; ///< 0xB0
    s32 msgSetId; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    s32 label; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
    s64 pPakFile; ///< 0xC8
    s64 pCommand; ///< 0xD0
    u8 unkd8[56]; ///< 0xD8
    s64 pHandler; ///< 0x110
    u8 unk118[24]; ///< 0x118
    s64 pCondition; ///< 0x130
    gfw::SmartPointer_btl::GuiTalk_ spTalk; ///< 0x138
    u8 unk140[8]; ///< 0x140
    s64 pActionHead; ///< 0x148
    s64 pCutscene; ///< 0x150
    u8 unk158[8]; ///< 0x158
    s32 mode; ///< 0x160
    s32 isActive; ///< 0x164
    s32 slotId; ///< 0x168
    u8 unk16c[56]; ///< 0x16C
    s32 cmdType; ///< 0x1A4
    s16 itemId; ///< 0x1A8
    s16 itemCount; ///< 0x1AA
    s16 setVar; ///< 0x1AC
    s16 setValue; ///< 0x1AE
    s16 setId; ///< 0x1B0
    s16 setIndex; ///< 0x1B2
    s16 setFlag; ///< 0x1B4
    s16 setCount; ///< 0x1B6
    u8 unk1b8[16]; ///< 0x1B8
    s64 pCharDraw; ///< 0x1C8
    _C3AD596546F8B2B617B3DDAC6587CCD2 updateTime; ///< 0x1D0
    u8 unk1d4[4]; ///< 0x1D4
} btlGuiOrder;
SIZE_ASSERT(btlGuiOrder, 472);
OFFSET_ASSERT(btlGuiOrder, unk0, 0);
OFFSET_ASSERT(btlGuiOrder, field_8, 8);
OFFSET_ASSERT(btlGuiOrder, unk10, 16);
OFFSET_ASSERT(btlGuiOrder, pActionLink, 32);
OFFSET_ASSERT(btlGuiOrder, pEntryList, 40);
OFFSET_ASSERT(btlGuiOrder, unk30, 48);
OFFSET_ASSERT(btlGuiOrder, pEntry, 56);
OFFSET_ASSERT(btlGuiOrder, unk40, 64);
OFFSET_ASSERT(btlGuiOrder, inputBindId, 72);
OFFSET_ASSERT(btlGuiOrder, unk4c, 76);
OFFSET_ASSERT(btlGuiOrder, state, 80);
OFFSET_ASSERT(btlGuiOrder, listCtrl, 84);
OFFSET_ASSERT(btlGuiOrder, index, 144);
OFFSET_ASSERT(btlGuiOrder, isReady, 148);
OFFSET_ASSERT(btlGuiOrder, unk95, 149);
OFFSET_ASSERT(btlGuiOrder, pUpdateNode, 160);
OFFSET_ASSERT(btlGuiOrder, pPending, 168);
OFFSET_ASSERT(btlGuiOrder, pCallback, 176);
OFFSET_ASSERT(btlGuiOrder, msgSetId, 184);
OFFSET_ASSERT(btlGuiOrder, unkbc, 188);
OFFSET_ASSERT(btlGuiOrder, label, 192);
OFFSET_ASSERT(btlGuiOrder, unkc4, 196);
OFFSET_ASSERT(btlGuiOrder, pPakFile, 200);
OFFSET_ASSERT(btlGuiOrder, pCommand, 208);
OFFSET_ASSERT(btlGuiOrder, unkd8, 216);
OFFSET_ASSERT(btlGuiOrder, pHandler, 272);
OFFSET_ASSERT(btlGuiOrder, unk118, 280);
OFFSET_ASSERT(btlGuiOrder, pCondition, 304);
OFFSET_ASSERT(btlGuiOrder, spTalk, 312);
OFFSET_ASSERT(btlGuiOrder, unk140, 320);
OFFSET_ASSERT(btlGuiOrder, pActionHead, 328);
OFFSET_ASSERT(btlGuiOrder, pCutscene, 336);
OFFSET_ASSERT(btlGuiOrder, unk158, 344);
OFFSET_ASSERT(btlGuiOrder, mode, 352);
OFFSET_ASSERT(btlGuiOrder, isActive, 356);
OFFSET_ASSERT(btlGuiOrder, slotId, 360);
OFFSET_ASSERT(btlGuiOrder, unk16c, 364);
OFFSET_ASSERT(btlGuiOrder, cmdType, 420);
OFFSET_ASSERT(btlGuiOrder, itemId, 424);
OFFSET_ASSERT(btlGuiOrder, itemCount, 426);
OFFSET_ASSERT(btlGuiOrder, setVar, 428);
OFFSET_ASSERT(btlGuiOrder, setValue, 430);
OFFSET_ASSERT(btlGuiOrder, setId, 432);
OFFSET_ASSERT(btlGuiOrder, setIndex, 434);
OFFSET_ASSERT(btlGuiOrder, setFlag, 436);
OFFSET_ASSERT(btlGuiOrder, setCount, 438);
OFFSET_ASSERT(btlGuiOrder, unk1b8, 440);
OFFSET_ASSERT(btlGuiOrder, pCharDraw, 456);
OFFSET_ASSERT(btlGuiOrder, updateTime, 464);
OFFSET_ASSERT(btlGuiOrder, unk1d4, 468);

extern "C" {
extern s32 BTL_GUI_ORDER_MESSAGE_ID_TABLE[12] HIDDEN;
extern u32 BTL_GUI_ORDER_SLOT_ID_TABLE[3] HIDDEN;
extern const char *btlGuiOrderVtblRef HIDDEN;
}
