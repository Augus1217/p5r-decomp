#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlSoundBoss.h"
#include "app/battle/gui/btlGuiSystem.h"

namespace btl { 
struct guiOrder_fields
{
    btl_guiSystem_fields base;
    s64 m_SpAction;
    s64 m_pLinkList;
    btl_guiOrder_20_t *m_pOrderHead;
    s64 m_pRoot;
    btl_guiOrder_30_t *m_SpList;
    s64 m_pActionItem;
    s64 m_pListLink;
    s32 m_Count;
    u8 unk4c[4];
    s32 m_State;
    u8 unk54[4];
    s32 unk58;
    u8 unk5c[4];
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6c;
    u8 unk70[12];
    s32 unk7c;
    u8 unk80;
    u8 unk81[3];
    s32 unk84;
    u8 unk88[2];
    s16 unk8a;
    s16 unk8c;
    s16 unk8e;
    s32 m_CursorIndex;
    u8 m_bReady;
    u8 unk95[3];
    s64 m_SpCurrent;
    btl_guiOrder_A0_t *m_pChainHead;
    btl_guiOrder_A8_t *m_pChainTail;
    s64 m_pChannel;
    s32 m_MsgSetId;
    u8 unkbc[4];
    s32 m_Status;
    u8 unkc4[4];
    s64 m_pPakFile;
    s64 m_unkd0;
    s64 m_pTask;
    btl_guiOrder_E0_t *m_pSlotNode;
    btl_guiOrder_E8_t *m_pSlotTail;
    s64 m_pHandle;
    s64 m_SpEffect;
    btl_guiOrder_100_t *m_pQueue;
    btl_guiOrder_108_t *m_pQueueTail;
    s64 m_pPending;
    s64 m_SpTrigger;
    btl_guiOrder_120_t *m_pActive;
    btl_guiOrder_128_t *m_pActiveTail;
    s64 m_pCurrent;
    s64 m_SpGui;
    btl_guiOrder_140_t *m_pDeferredHead;
    btl_guiOrder_148_t *m_pDeferredTail;
    s64 m_pSequence;
    u8 unk158[8];
    s32 m_unk160;
    s32 m_unk164;
    s32 m_unk168;
    u8 unk16c[56];
    s32 m_Slot;
    u8 unk1a8[4];
    s16 m_Variant;
    s16 m_Duration;
    s16 m_Phase;
    s16 m_Mode;
    s16 m_Kind;
    s16 m_Step;
    s64 m_pLink;
    s64 m_pPlgHandle;
    s64 m_pCampWork;
    s32 m_Flags;
    u8 unk1d4[132];
};
}
SIZE_ASSERT(btl_guiOrder_fields, 592);
OFFSET_ASSERT(btl_guiOrder_fields, base, 0);
OFFSET_ASSERT(btl_guiOrder_fields, m_SpAction, 8);
OFFSET_ASSERT(btl_guiOrder_fields, m_pLinkList, 16);
OFFSET_ASSERT(btl_guiOrder_fields, m_pOrderHead, 24);
OFFSET_ASSERT(btl_guiOrder_fields, m_pRoot, 32);
OFFSET_ASSERT(btl_guiOrder_fields, m_SpList, 40);
OFFSET_ASSERT(btl_guiOrder_fields, m_pActionItem, 48);
OFFSET_ASSERT(btl_guiOrder_fields, m_pListLink, 56);
OFFSET_ASSERT(btl_guiOrder_fields, m_Count, 64);
OFFSET_ASSERT(btl_guiOrder_fields, unk4c, 68);
OFFSET_ASSERT(btl_guiOrder_fields, m_State, 72);
OFFSET_ASSERT(btl_guiOrder_fields, unk54, 76);
OFFSET_ASSERT(btl_guiOrder_fields, unk58, 80);
OFFSET_ASSERT(btl_guiOrder_fields, unk5c, 84);
OFFSET_ASSERT(btl_guiOrder_fields, unk60, 88);
OFFSET_ASSERT(btl_guiOrder_fields, unk64, 92);
OFFSET_ASSERT(btl_guiOrder_fields, unk68, 96);
OFFSET_ASSERT(btl_guiOrder_fields, unk6c, 100);
OFFSET_ASSERT(btl_guiOrder_fields, unk70, 104);
OFFSET_ASSERT(btl_guiOrder_fields, unk7c, 116);
OFFSET_ASSERT(btl_guiOrder_fields, unk80, 120);
OFFSET_ASSERT(btl_guiOrder_fields, unk81, 121);
OFFSET_ASSERT(btl_guiOrder_fields, unk84, 124);
OFFSET_ASSERT(btl_guiOrder_fields, unk88, 128);
OFFSET_ASSERT(btl_guiOrder_fields, unk8a, 130);
OFFSET_ASSERT(btl_guiOrder_fields, unk8c, 132);
OFFSET_ASSERT(btl_guiOrder_fields, unk8e, 134);
OFFSET_ASSERT(btl_guiOrder_fields, m_CursorIndex, 136);
OFFSET_ASSERT(btl_guiOrder_fields, m_bReady, 140);
OFFSET_ASSERT(btl_guiOrder_fields, unk95, 141);
OFFSET_ASSERT(btl_guiOrder_fields, m_SpCurrent, 144);
OFFSET_ASSERT(btl_guiOrder_fields, m_pChainHead, 152);
OFFSET_ASSERT(btl_guiOrder_fields, m_pChainTail, 160);
OFFSET_ASSERT(btl_guiOrder_fields, m_pChannel, 168);
OFFSET_ASSERT(btl_guiOrder_fields, m_MsgSetId, 176);
OFFSET_ASSERT(btl_guiOrder_fields, unkbc, 180);
OFFSET_ASSERT(btl_guiOrder_fields, m_Status, 184);
OFFSET_ASSERT(btl_guiOrder_fields, unkc4, 188);
OFFSET_ASSERT(btl_guiOrder_fields, m_pPakFile, 192);
OFFSET_ASSERT(btl_guiOrder_fields, m_unkd0, 200);
OFFSET_ASSERT(btl_guiOrder_fields, m_pTask, 208);
OFFSET_ASSERT(btl_guiOrder_fields, m_pSlotNode, 216);
OFFSET_ASSERT(btl_guiOrder_fields, m_pSlotTail, 224);
OFFSET_ASSERT(btl_guiOrder_fields, m_pHandle, 232);
OFFSET_ASSERT(btl_guiOrder_fields, m_SpEffect, 240);
OFFSET_ASSERT(btl_guiOrder_fields, m_pQueue, 248);
OFFSET_ASSERT(btl_guiOrder_fields, m_pQueueTail, 256);
OFFSET_ASSERT(btl_guiOrder_fields, m_pPending, 264);
OFFSET_ASSERT(btl_guiOrder_fields, m_SpTrigger, 272);
OFFSET_ASSERT(btl_guiOrder_fields, m_pActive, 280);
OFFSET_ASSERT(btl_guiOrder_fields, m_pActiveTail, 288);
OFFSET_ASSERT(btl_guiOrder_fields, m_pCurrent, 296);
OFFSET_ASSERT(btl_guiOrder_fields, m_SpGui, 304);
OFFSET_ASSERT(btl_guiOrder_fields, m_pDeferredHead, 312);
OFFSET_ASSERT(btl_guiOrder_fields, m_pDeferredTail, 320);
OFFSET_ASSERT(btl_guiOrder_fields, m_pSequence, 328);
OFFSET_ASSERT(btl_guiOrder_fields, unk158, 336);
OFFSET_ASSERT(btl_guiOrder_fields, m_unk160, 344);
OFFSET_ASSERT(btl_guiOrder_fields, m_unk164, 348);
OFFSET_ASSERT(btl_guiOrder_fields, m_unk168, 352);
OFFSET_ASSERT(btl_guiOrder_fields, unk16c, 356);
OFFSET_ASSERT(btl_guiOrder_fields, m_Slot, 412);
OFFSET_ASSERT(btl_guiOrder_fields, unk1a8, 416);
OFFSET_ASSERT(btl_guiOrder_fields, m_Variant, 420);
OFFSET_ASSERT(btl_guiOrder_fields, m_Duration, 422);
OFFSET_ASSERT(btl_guiOrder_fields, m_Phase, 424);
OFFSET_ASSERT(btl_guiOrder_fields, m_Mode, 426);
OFFSET_ASSERT(btl_guiOrder_fields, m_Kind, 428);
OFFSET_ASSERT(btl_guiOrder_fields, m_Step, 430);
OFFSET_ASSERT(btl_guiOrder_fields, m_pLink, 432);
OFFSET_ASSERT(btl_guiOrder_fields, m_pPlgHandle, 440);
OFFSET_ASSERT(btl_guiOrder_fields, m_pCampWork, 448);
OFFSET_ASSERT(btl_guiOrder_fields, m_Flags, 456);
OFFSET_ASSERT(btl_guiOrder_fields, unk1d4, 460);

namespace btl { 
struct guiOrder
{
    struct OrderEntry;
    typedef OrderEntry btl_guiOrder_OrderEntry;
    struct OrderEntryList;
    typedef OrderEntryList btl_guiOrder_OrderEntryList;
    struct Package;
    typedef Package btl_guiOrder_Package;
    struct OrderData;
    typedef OrderData btl_guiOrder_OrderData;
    struct OrderSprite;
    typedef OrderSprite btl_guiOrder_OrderSprite;
    struct OrderSprite_vtbl;
    typedef OrderSprite_vtbl btl_guiOrder_OrderSprite_vtbl;
    struct OrderEntry
    {
        u8 m_pNext[32];
        s64 m_pLinkA;
        s64 m_pEntryList;
    };
    struct OrderEntryList
    {
        u8 m_Unk0[40];
        s64 m_pNext;
        s64 m_pCurrent;
    };
    struct Package
    {
        u8 m_Unk0[56];
        s64 m_pOrderList;
        u8 m_Unk40[80];
        s32 m_SelectedIndex;
        u8 m_Unk94[308];
        s64 m_pCampDraw;
    };
    struct OrderData
    {
        u8 m_Unk0[752];
        btlGuiOrderData_tag *m_pLinkHead;
        s64 m_pSprite;
        u8 m_Unk300[48];
        btlGuiOrderChainHead_tag *m_Unk330;
        s64 m_Unk338;
    };
    struct OrderSprite
    {
        virtual ~OrderSprite();
    };
    struct OrderSprite_vtbl
    {
        void *vf0;
        void(*vf1)(btl_guiOrder_OrderSprite *);
    };
    btl_guiOrder_fields fields;
    virtual ~guiOrder();
    virtual void Update(btl_Package*a0, float a1);
    virtual void Update(btl_Package*a0);
    guiOrder(gfw::SmartPointer<btl_Action> a0, gfw::PointerList<gfw::SmartPointer<btl_Action> > const*a1);
    void CalcRandItem();
    u32 GetLabel(btl_Package*pkg, gfw::SmartPointer<btl_Action> a1);
    void SelectOrderCharaRender(btlGui_OrderData*a0);
    void UpdateOrderCampDraw(btlGui_OrderData*a0);
    static char IsCreateBankBoss();
};
}
typedef btl::guiOrder::OrderEntry btl_guiOrder_OrderEntry;
typedef btl::guiOrder::OrderEntryList btl_guiOrder_OrderEntryList;
typedef btl::guiOrder::Package btl_guiOrder_Package;
typedef btl::guiOrder::OrderData btl_guiOrder_OrderData;
typedef btl::guiOrder::OrderSprite btl_guiOrder_OrderSprite;
typedef btl::guiOrder::OrderSprite_vtbl btl_guiOrder_OrderSprite_vtbl;
SIZE_ASSERT(btl_guiOrder, 600);
OFFSET_ASSERT(btl_guiOrder, fields, 8);
SIZE_ASSERT(btl_guiOrder_OrderEntry, 48);
OFFSET_ASSERT(btl_guiOrder_OrderEntry, m_pNext, 0);
OFFSET_ASSERT(btl_guiOrder_OrderEntry, m_pLinkA, 32);
OFFSET_ASSERT(btl_guiOrder_OrderEntry, m_pEntryList, 40);
SIZE_ASSERT(btl_guiOrder_OrderEntryList, 56);
OFFSET_ASSERT(btl_guiOrder_OrderEntryList, m_Unk0, 0);
OFFSET_ASSERT(btl_guiOrder_OrderEntryList, m_pNext, 40);
OFFSET_ASSERT(btl_guiOrder_OrderEntryList, m_pCurrent, 48);
SIZE_ASSERT(btl_guiOrder_Package, 464);
OFFSET_ASSERT(btl_guiOrder_Package, m_Unk0, 0);
OFFSET_ASSERT(btl_guiOrder_Package, m_pOrderList, 56);
OFFSET_ASSERT(btl_guiOrder_Package, m_Unk40, 64);
OFFSET_ASSERT(btl_guiOrder_Package, m_SelectedIndex, 144);
OFFSET_ASSERT(btl_guiOrder_Package, m_Unk94, 148);
OFFSET_ASSERT(btl_guiOrder_Package, m_pCampDraw, 456);
SIZE_ASSERT(btl_guiOrder_OrderData, 832);
OFFSET_ASSERT(btl_guiOrder_OrderData, m_Unk0, 0);
OFFSET_ASSERT(btl_guiOrder_OrderData, m_pLinkHead, 752);
OFFSET_ASSERT(btl_guiOrder_OrderData, m_pSprite, 760);
OFFSET_ASSERT(btl_guiOrder_OrderData, m_Unk300, 768);
OFFSET_ASSERT(btl_guiOrder_OrderData, m_Unk330, 816);
OFFSET_ASSERT(btl_guiOrder_OrderData, m_Unk338, 824);
SIZE_ASSERT(btl_guiOrder_OrderSprite, 8);
SIZE_ASSERT(btl_guiOrder_OrderSprite_vtbl, 16);
OFFSET_ASSERT(btl_guiOrder_OrderSprite_vtbl, vf0, 0);
OFFSET_ASSERT(btl_guiOrder_OrderSprite_vtbl, vf1, 8);

namespace btl { 
struct guiOrder_100_t
{
    u8 unk0[16];
    s64 m_pChild;
};
}
SIZE_ASSERT(btl_guiOrder_100_t, 24);
OFFSET_ASSERT(btl_guiOrder_100_t, unk0, 0);
OFFSET_ASSERT(btl_guiOrder_100_t, m_pChild, 16);

namespace btl { 
struct guiOrder_108_t
{
    u8 unk0[8];
    s64 m_pParent;
};
}
SIZE_ASSERT(btl_guiOrder_108_t, 16);
OFFSET_ASSERT(btl_guiOrder_108_t, unk0, 0);
OFFSET_ASSERT(btl_guiOrder_108_t, m_pParent, 8);

namespace btl { 
struct guiOrder_120_t
{
    u8 unk0[16];
    s64 m_pChild;
};
}
SIZE_ASSERT(btl_guiOrder_120_t, 24);
OFFSET_ASSERT(btl_guiOrder_120_t, unk0, 0);
OFFSET_ASSERT(btl_guiOrder_120_t, m_pChild, 16);

namespace btl { 
struct guiOrder_128_t
{
    u8 unk0[8];
    s64 m_pParent;
};
}
SIZE_ASSERT(btl_guiOrder_128_t, 16);
OFFSET_ASSERT(btl_guiOrder_128_t, unk0, 0);
OFFSET_ASSERT(btl_guiOrder_128_t, m_pParent, 8);

namespace btl { 
struct guiOrder_140_t
{
    u8 unk0[16];
    s64 m_pChild;
};
}
SIZE_ASSERT(btl_guiOrder_140_t, 24);
OFFSET_ASSERT(btl_guiOrder_140_t, unk0, 0);
OFFSET_ASSERT(btl_guiOrder_140_t, m_pChild, 16);

namespace btl { 
struct guiOrder_148_t
{
    u8 unk0[8];
    s64 m_pParent;
};
}
SIZE_ASSERT(btl_guiOrder_148_t, 16);
OFFSET_ASSERT(btl_guiOrder_148_t, unk0, 0);
OFFSET_ASSERT(btl_guiOrder_148_t, m_pParent, 8);

namespace btl { 
struct guiOrder_20_t
{
    u8 unk0[8];
    s64 m_pParent;
};
}
SIZE_ASSERT(btl_guiOrder_20_t, 16);
OFFSET_ASSERT(btl_guiOrder_20_t, unk0, 0);
OFFSET_ASSERT(btl_guiOrder_20_t, m_pParent, 8);

namespace btl { 
struct guiOrder_30_t
{
    u8 unk0[16];
    s64 m_pfnGetNode;
};
}
SIZE_ASSERT(btl_guiOrder_30_t, 24);
OFFSET_ASSERT(btl_guiOrder_30_t, unk0, 0);
OFFSET_ASSERT(btl_guiOrder_30_t, m_pfnGetNode, 16);

namespace btl { 
struct guiOrder_A0_t
{
    u8 unk0[16];
    s64 m_pChild;
};
}
SIZE_ASSERT(btl_guiOrder_A0_t, 24);
OFFSET_ASSERT(btl_guiOrder_A0_t, unk0, 0);
OFFSET_ASSERT(btl_guiOrder_A0_t, m_pChild, 16);

namespace btl { 
struct guiOrder_A8_t
{
    u8 unk0[8];
    s64 m_pParent;
};
}
SIZE_ASSERT(btl_guiOrder_A8_t, 16);
OFFSET_ASSERT(btl_guiOrder_A8_t, unk0, 0);
OFFSET_ASSERT(btl_guiOrder_A8_t, m_pParent, 8);

namespace btl { 
struct guiOrder_E0_t
{
    u8 unk0[16];
    s64 m_pChild;
};
}
SIZE_ASSERT(btl_guiOrder_E0_t, 24);
OFFSET_ASSERT(btl_guiOrder_E0_t, unk0, 0);
OFFSET_ASSERT(btl_guiOrder_E0_t, m_pChild, 16);

namespace btl { 
struct guiOrder_E8_t
{
    u8 unk0[8];
    s64 m_pParent;
};
}
SIZE_ASSERT(btl_guiOrder_E8_t, 16);
OFFSET_ASSERT(btl_guiOrder_E8_t, unk0, 0);
OFFSET_ASSERT(btl_guiOrder_E8_t, m_pParent, 8);

namespace btl { 
struct guiOrder_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Initialize)(btl_Package *);
    s64(*Update)(void);
    void(*Update_4)(btl_Package *, f32);
    void(*Render)(btl_Package *);
};
}
SIZE_ASSERT(btl_guiOrder_vtbl, 48);
OFFSET_ASSERT(btl_guiOrder_vtbl, dtor, 0);
OFFSET_ASSERT(btl_guiOrder_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_guiOrder_vtbl, Initialize, 16);
OFFSET_ASSERT(btl_guiOrder_vtbl, Update, 24);
OFFSET_ASSERT(btl_guiOrder_vtbl, Update_4, 32);
OFFSET_ASSERT(btl_guiOrder_vtbl, Render, 40);

struct btlGuiOrderChainHead_tag
{
    u8 unk0[8];
    s64 pFirst;
};
SIZE_ASSERT(btlGuiOrderChainHead_tag, 16);
OFFSET_ASSERT(btlGuiOrderChainHead_tag, unk0, 0);
OFFSET_ASSERT(btlGuiOrderChainHead_tag, pFirst, 8);

struct btlGuiOrderData_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlGuiOrderData_tag, 16);
OFFSET_ASSERT(btlGuiOrderData_tag, unk0, 0);
OFFSET_ASSERT(btlGuiOrderData_tag, pNext, 8);

struct btlGuiOrderInput_tag
{
    u8 unk0[80];
    s64 pInputCtrl;
};
SIZE_ASSERT(btlGuiOrderInput_tag, 88);
OFFSET_ASSERT(btlGuiOrderInput_tag, unk0, 0);
OFFSET_ASSERT(btlGuiOrderInput_tag, pInputCtrl, 80);

struct btlGuiOrderLabelSource_tag
{
    u8 unk0[24];
    s64 pEntryList;
};
SIZE_ASSERT(btlGuiOrderLabelSource_tag, 32);
OFFSET_ASSERT(btlGuiOrderLabelSource_tag, unk0, 0);
OFFSET_ASSERT(btlGuiOrderLabelSource_tag, pEntryList, 24);

struct btlGuiOrderPackage_tag
{
    u8 unk0[272];
    s64 pEntry;
    u8 unk118[356];
    s32 state;
    u8 unk280[176];
    s64 pSpListHead;
    s64 pSmartPtr;
    u8 unk340[1632];
    s64 pInvokeListHead;
    s64 pTalk;
};
SIZE_ASSERT(btlGuiOrderPackage_tag, 2480);
OFFSET_ASSERT(btlGuiOrderPackage_tag, unk0, 0);
OFFSET_ASSERT(btlGuiOrderPackage_tag, pEntry, 272);
OFFSET_ASSERT(btlGuiOrderPackage_tag, unk118, 280);
OFFSET_ASSERT(btlGuiOrderPackage_tag, state, 636);
OFFSET_ASSERT(btlGuiOrderPackage_tag, unk280, 640);
OFFSET_ASSERT(btlGuiOrderPackage_tag, pSpListHead, 816);
OFFSET_ASSERT(btlGuiOrderPackage_tag, pSmartPtr, 824);
OFFSET_ASSERT(btlGuiOrderPackage_tag, unk340, 832);
OFFSET_ASSERT(btlGuiOrderPackage_tag, pInvokeListHead, 2464);
OFFSET_ASSERT(btlGuiOrderPackage_tag, pTalk, 2472);

struct btlGuiOrder_tag
{
    u8 unk0[32];
    s64 pActionLink;
    s64 pEntryList;
    u8 unk30[8];
    s64 pEntry;
    u8 unk40[8];
    s32 inputBindId;
    u8 unk4c[4];
    s32 state;
    u8 unk54[60];
    s32 index;
    u8 isReady;
    u8 unk95[11];
    s64 pUpdateNode;
    s64 pPending;
    s64 pCallback;
    s32 msgSetId;
    u8 unkbc[4];
    s32 label;
    u8 unkc4[4];
    s64 pPakFile;
    s64 pCommand;
    u8 unkd8[56];
    s64 pHandler;
    u8 unk118[24];
    s64 pCondition;
    u8 unk138[16];
    s64 pActionHead;
    s64 pCutscene;
    u8 unk158[8];
    s32 mode;
    s32 isActive;
    s32 slotId;
    u8 unk16c[56];
    s32 cmdType;
    s16 itemId;
    s16 itemCount;
    s16 setVar;
    s16 setValue;
    s16 setId;
    s16 setIndex;
    s16 setFlag;
    s16 setCount;
    u8 unk1b8[16];
    s64 pCharDraw;
    _C3AD596546F8B2B617B3DDAC6587CCD2 updateTime;
    u8 unk1d4[4];
};
SIZE_ASSERT(btlGuiOrder_tag, 472);
OFFSET_ASSERT(btlGuiOrder_tag, unk0, 0);
OFFSET_ASSERT(btlGuiOrder_tag, pActionLink, 32);
OFFSET_ASSERT(btlGuiOrder_tag, pEntryList, 40);
OFFSET_ASSERT(btlGuiOrder_tag, unk30, 48);
OFFSET_ASSERT(btlGuiOrder_tag, pEntry, 56);
OFFSET_ASSERT(btlGuiOrder_tag, unk40, 64);
OFFSET_ASSERT(btlGuiOrder_tag, inputBindId, 72);
OFFSET_ASSERT(btlGuiOrder_tag, unk4c, 76);
OFFSET_ASSERT(btlGuiOrder_tag, state, 80);
OFFSET_ASSERT(btlGuiOrder_tag, unk54, 84);
OFFSET_ASSERT(btlGuiOrder_tag, index, 144);
OFFSET_ASSERT(btlGuiOrder_tag, isReady, 148);
OFFSET_ASSERT(btlGuiOrder_tag, unk95, 149);
OFFSET_ASSERT(btlGuiOrder_tag, pUpdateNode, 160);
OFFSET_ASSERT(btlGuiOrder_tag, pPending, 168);
OFFSET_ASSERT(btlGuiOrder_tag, pCallback, 176);
OFFSET_ASSERT(btlGuiOrder_tag, msgSetId, 184);
OFFSET_ASSERT(btlGuiOrder_tag, unkbc, 188);
OFFSET_ASSERT(btlGuiOrder_tag, label, 192);
OFFSET_ASSERT(btlGuiOrder_tag, unkc4, 196);
OFFSET_ASSERT(btlGuiOrder_tag, pPakFile, 200);
OFFSET_ASSERT(btlGuiOrder_tag, pCommand, 208);
OFFSET_ASSERT(btlGuiOrder_tag, unkd8, 216);
OFFSET_ASSERT(btlGuiOrder_tag, pHandler, 272);
OFFSET_ASSERT(btlGuiOrder_tag, unk118, 280);
OFFSET_ASSERT(btlGuiOrder_tag, pCondition, 304);
OFFSET_ASSERT(btlGuiOrder_tag, unk138, 312);
OFFSET_ASSERT(btlGuiOrder_tag, pActionHead, 328);
OFFSET_ASSERT(btlGuiOrder_tag, pCutscene, 336);
OFFSET_ASSERT(btlGuiOrder_tag, unk158, 344);
OFFSET_ASSERT(btlGuiOrder_tag, mode, 352);
OFFSET_ASSERT(btlGuiOrder_tag, isActive, 356);
OFFSET_ASSERT(btlGuiOrder_tag, slotId, 360);
OFFSET_ASSERT(btlGuiOrder_tag, unk16c, 364);
OFFSET_ASSERT(btlGuiOrder_tag, cmdType, 420);
OFFSET_ASSERT(btlGuiOrder_tag, itemId, 424);
OFFSET_ASSERT(btlGuiOrder_tag, itemCount, 426);
OFFSET_ASSERT(btlGuiOrder_tag, setVar, 428);
OFFSET_ASSERT(btlGuiOrder_tag, setValue, 430);
OFFSET_ASSERT(btlGuiOrder_tag, setId, 432);
OFFSET_ASSERT(btlGuiOrder_tag, setIndex, 434);
OFFSET_ASSERT(btlGuiOrder_tag, setFlag, 436);
OFFSET_ASSERT(btlGuiOrder_tag, setCount, 438);
OFFSET_ASSERT(btlGuiOrder_tag, unk1b8, 440);
OFFSET_ASSERT(btlGuiOrder_tag, pCharDraw, 456);
OFFSET_ASSERT(btlGuiOrder_tag, updateTime, 464);
OFFSET_ASSERT(btlGuiOrder_tag, unk1d4, 468);
