#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlOrder.h"
#include "app/battle/btlPackage_types.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { 
struct CommandLayer
{
    void *_vptr_;
    btl_CommandLayer *m_pParent;
    s32 m_State;
    s32 m_Request;
    u8 m_RequestFlag;
    u8 m_Active;
    u8 m_unk1a[2];
    s32 m_RenderPrio;
    btl_CommandPanel *m_pCommandPanel;
    s32 m_Type;
    u8 m_unk2c[4];
    ~CommandLayer();
};
}
SIZE_ASSERT(btl_CommandLayer, 48);
OFFSET_ASSERT(btl_CommandLayer, _vptr_, 0);
OFFSET_ASSERT(btl_CommandLayer, m_pParent, 8);
OFFSET_ASSERT(btl_CommandLayer, m_State, 16);
OFFSET_ASSERT(btl_CommandLayer, m_Request, 20);
OFFSET_ASSERT(btl_CommandLayer, m_RequestFlag, 24);
OFFSET_ASSERT(btl_CommandLayer, m_Active, 25);
OFFSET_ASSERT(btl_CommandLayer, m_unk1a, 26);
OFFSET_ASSERT(btl_CommandLayer, m_RenderPrio, 28);
OFFSET_ASSERT(btl_CommandLayer, m_pCommandPanel, 32);
OFFSET_ASSERT(btl_CommandLayer, m_Type, 40);
OFFSET_ASSERT(btl_CommandLayer, m_unk2c, 44);

namespace btl { 
union CommandPanel_10_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_CommandPanel_10_u, 32);
OFFSET_ASSERT(btl_CommandPanel_10_u, b, 0);
OFFSET_ASSERT(btl_CommandPanel_10_u, q, 0);

namespace btl { 
struct CommandPanel_fields
{
    s32 m_State;
    s32 m_Turn;
    btl_CommandPanel_10_u m_spAction;
    gfw_PointerList m_LayerList;
    u8 m_Ready;
    u8 unk51[3];
    s32 m_FormationType;
    s64 m_pLayerSet;
    s64 m_spEffect;
    btl_CommandPanel_68_t *m_pHead;
    btl_CommandPanel_70_t *m_pTail;
    s64 m_pSlot;
    s64 m_spPending;
    btl_CommandPanel_88_t *m_pFront;
    btl_CommandPanel_90_t *m_pBack;
    btl_AuthenticCommand *m_pAuthenticCommand;
    s32 m_Cursor;
    u8 unka4[1];
    u8 m_Closing;
    u8 m_Locked;
    u8 unka7[1];
};
}
SIZE_ASSERT(btl_CommandPanel_fields, 160);
OFFSET_ASSERT(btl_CommandPanel_fields, m_State, 0);
OFFSET_ASSERT(btl_CommandPanel_fields, m_Turn, 4);
OFFSET_ASSERT(btl_CommandPanel_fields, m_spAction, 8);
OFFSET_ASSERT(btl_CommandPanel_fields, m_LayerList, 40);
OFFSET_ASSERT(btl_CommandPanel_fields, m_Ready, 72);
OFFSET_ASSERT(btl_CommandPanel_fields, unk51, 73);
OFFSET_ASSERT(btl_CommandPanel_fields, m_FormationType, 76);
OFFSET_ASSERT(btl_CommandPanel_fields, m_pLayerSet, 80);
OFFSET_ASSERT(btl_CommandPanel_fields, m_spEffect, 88);
OFFSET_ASSERT(btl_CommandPanel_fields, m_pHead, 96);
OFFSET_ASSERT(btl_CommandPanel_fields, m_pTail, 104);
OFFSET_ASSERT(btl_CommandPanel_fields, m_pSlot, 112);
OFFSET_ASSERT(btl_CommandPanel_fields, m_spPending, 120);
OFFSET_ASSERT(btl_CommandPanel_fields, m_pFront, 128);
OFFSET_ASSERT(btl_CommandPanel_fields, m_pBack, 136);
OFFSET_ASSERT(btl_CommandPanel_fields, m_pAuthenticCommand, 144);
OFFSET_ASSERT(btl_CommandPanel_fields, m_Cursor, 152);
OFFSET_ASSERT(btl_CommandPanel_fields, unka4, 156);
OFFSET_ASSERT(btl_CommandPanel_fields, m_Closing, 157);
OFFSET_ASSERT(btl_CommandPanel_fields, m_Locked, 158);
OFFSET_ASSERT(btl_CommandPanel_fields, unka7, 159);

namespace btl { 
struct CommandPanel
{
    btl_CommandPanel_fields fields;
    virtual ~CommandPanel();
    virtual void Initialize();
    virtual void Update(btl_Package*a0, float a1);
    CommandPanel(gfw::SmartPointer<btl_Action> a0, btl_Order_Turn a1);
    void CreateAuthenticCommand(btl_Package*pkg);
    void Render(btl_Package*pkg);
    CommandPanel();
    s64 Destroy(btl_Package*package);
    s64 DetachEffects(btl_Package*a0);
    btl_CommandPanel *DetachAuthenticEffect();
};
}
SIZE_ASSERT(btl_CommandPanel, 168);
OFFSET_ASSERT(btl_CommandPanel, fields, 8);

namespace btl { 
struct CommandPanel_68_t
{
    u8 unk0[16];
    s64 m_pNext;
};
}
SIZE_ASSERT(btl_CommandPanel_68_t, 24);
OFFSET_ASSERT(btl_CommandPanel_68_t, unk0, 0);
OFFSET_ASSERT(btl_CommandPanel_68_t, m_pNext, 16);

namespace btl { 
struct CommandPanel_70_t
{
    u8 unk0[8];
    s64 m_pNext;
};
}
SIZE_ASSERT(btl_CommandPanel_70_t, 16);
OFFSET_ASSERT(btl_CommandPanel_70_t, unk0, 0);
OFFSET_ASSERT(btl_CommandPanel_70_t, m_pNext, 8);

namespace btl { 
struct CommandPanel_88_t
{
    u8 unk0[16];
    s64 m_pNext;
};
}
SIZE_ASSERT(btl_CommandPanel_88_t, 24);
OFFSET_ASSERT(btl_CommandPanel_88_t, unk0, 0);
OFFSET_ASSERT(btl_CommandPanel_88_t, m_pNext, 16);

namespace btl { 
struct CommandPanel_90_t
{
    u8 unk0[8];
    s64 m_pNext;
};
}
SIZE_ASSERT(btl_CommandPanel_90_t, 16);
OFFSET_ASSERT(btl_CommandPanel_90_t, unk0, 0);
OFFSET_ASSERT(btl_CommandPanel_90_t, m_pNext, 8);

namespace btl { 
struct CommandPanel_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Initialize)(void);
    void(*Update)(btl_Package *, long double);
};
}
SIZE_ASSERT(btl_CommandPanel_vtbl, 32);
OFFSET_ASSERT(btl_CommandPanel_vtbl, dtor, 0);
OFFSET_ASSERT(btl_CommandPanel_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_CommandPanel_vtbl, Initialize, 16);
OFFSET_ASSERT(btl_CommandPanel_vtbl, Update, 24);

struct btlCommandPanelStateTail_tag
{
    u8 unk0[40];
    s64 unk28;
};
SIZE_ASSERT(btlCommandPanelStateTail_tag, 48);
OFFSET_ASSERT(btlCommandPanelStateTail_tag, unk0, 0);
OFFSET_ASSERT(btlCommandPanelStateTail_tag, unk28, 40);

struct btlCommandPanelState_tag
{
    u8 unk0[32];
    s64 pAction;
    btlCommandPanelStateTail_tag *pTail;
    s64 pLayer;
    s64 pEffectLink;
    u8 unk40[8];
    s32 activeNum;
    u8 unk4c[4];
    u8 isActive;
    u8 unk51[31];
    s64 pListNode;
    s64 pEffect;
    u8 unk80[16];
    s64 pListTail;
    s64 pAnimEffect;
    f32 timer;
    u8 mode;
    u8 isStarted;
    u8 isWaiting;
    u8 unka7[1];
};
SIZE_ASSERT(btlCommandPanelState_tag, 168);
OFFSET_ASSERT(btlCommandPanelState_tag, unk0, 0);
OFFSET_ASSERT(btlCommandPanelState_tag, pAction, 32);
OFFSET_ASSERT(btlCommandPanelState_tag, pTail, 40);
OFFSET_ASSERT(btlCommandPanelState_tag, pLayer, 48);
OFFSET_ASSERT(btlCommandPanelState_tag, pEffectLink, 56);
OFFSET_ASSERT(btlCommandPanelState_tag, unk40, 64);
OFFSET_ASSERT(btlCommandPanelState_tag, activeNum, 72);
OFFSET_ASSERT(btlCommandPanelState_tag, unk4c, 76);
OFFSET_ASSERT(btlCommandPanelState_tag, isActive, 80);
OFFSET_ASSERT(btlCommandPanelState_tag, unk51, 81);
OFFSET_ASSERT(btlCommandPanelState_tag, pListNode, 112);
OFFSET_ASSERT(btlCommandPanelState_tag, pEffect, 120);
OFFSET_ASSERT(btlCommandPanelState_tag, unk80, 128);
OFFSET_ASSERT(btlCommandPanelState_tag, pListTail, 144);
OFFSET_ASSERT(btlCommandPanelState_tag, pAnimEffect, 152);
OFFSET_ASSERT(btlCommandPanelState_tag, timer, 160);
OFFSET_ASSERT(btlCommandPanelState_tag, mode, 164);
OFFSET_ASSERT(btlCommandPanelState_tag, isStarted, 165);
OFFSET_ASSERT(btlCommandPanelState_tag, isWaiting, 166);
OFFSET_ASSERT(btlCommandPanelState_tag, unka7, 167);

struct btlGuiCommandPanelLayout_tag
{
    s64 pBody;
    s64 package;
    s64 pOwner;
    s16 bReady;
    u8 unk1a[2];
    u8 pad_1c[4];
    s64 bits;
    s64 unk24;
};
SIZE_ASSERT(btlGuiCommandPanelLayout_tag, 48);
OFFSET_ASSERT(btlGuiCommandPanelLayout_tag, pBody, 0);
OFFSET_ASSERT(btlGuiCommandPanelLayout_tag, package, 8);
OFFSET_ASSERT(btlGuiCommandPanelLayout_tag, pOwner, 16);
OFFSET_ASSERT(btlGuiCommandPanelLayout_tag, bReady, 24);
OFFSET_ASSERT(btlGuiCommandPanelLayout_tag, unk1a, 26);
OFFSET_ASSERT(btlGuiCommandPanelLayout_tag, bits, 32);
OFFSET_ASSERT(btlGuiCommandPanelLayout_tag, unk24, 40);
