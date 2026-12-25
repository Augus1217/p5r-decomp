#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

namespace btl { 
/// Size 0x30.
class CommandLayer
{
public:
    btl::CommandLayer *m_pParent; ///< 0x8
    s32 m_State; ///< 0x10
    s32 m_Request; ///< 0x14
    u8 m_RequestFlag; ///< 0x18
    u8 m_Active; ///< 0x19
    u8 m_unk1a[2]; ///< 0x1A
    s32 m_RenderPrio; ///< 0x1C
    btl::CommandPanel *m_pCommandPanel; ///< 0x20
    s32 m_Type; ///< 0x28
    u8 m_unk2c[4]; ///< 0x2C

    virtual ~CommandLayer();
};
}
SIZE_ASSERT(btl::CommandLayer, 48);
OFFSET_ASSERT(btl::CommandLayer, m_pParent, 8);
OFFSET_ASSERT(btl::CommandLayer, m_State, 16);
OFFSET_ASSERT(btl::CommandLayer, m_Request, 20);
OFFSET_ASSERT(btl::CommandLayer, m_RequestFlag, 24);
OFFSET_ASSERT(btl::CommandLayer, m_Active, 25);
OFFSET_ASSERT(btl::CommandLayer, m_unk1a, 26);
OFFSET_ASSERT(btl::CommandLayer, m_RenderPrio, 28);
OFFSET_ASSERT(btl::CommandLayer, m_pCommandPanel, 32);
OFFSET_ASSERT(btl::CommandLayer, m_Type, 40);
OFFSET_ASSERT(btl::CommandLayer, m_unk2c, 44);

namespace btl { 
/// Size 0x20.
union CommandPanel_10_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::CommandPanel_10_u, 32);
OFFSET_ASSERT(btl::CommandPanel_10_u, b, 0);
OFFSET_ASSERT(btl::CommandPanel_10_u, q, 0);

namespace btl { 
/// Size 0xA8.
class CommandPanel : public gfw::MemObject
{
public:
    s32 m_State; ///< 0x8
    s32 m_Turn; ///< 0xC
    btl::CommandPanel_10_u m_spAction; ///< 0x10
    gfw::PointerList<> m_LayerList; ///< 0x30
    u8 m_Ready; ///< 0x50
    u8 unk51[3]; ///< 0x51
    s32 m_FormationType; ///< 0x54
    s64 m_pLayerSet; ///< 0x58
    s64 m_spEffect; ///< 0x60
    btl::CommandPanel_68_t *m_pHead; ///< 0x68
    btl::CommandPanel_70_t *m_pTail; ///< 0x70
    s64 m_pSlot; ///< 0x78
    s64 m_spPending; ///< 0x80
    btl::CommandPanel_88_t *m_pFront; ///< 0x88
    btl::CommandPanel_90_t *m_pBack; ///< 0x90
    btl::AuthenticCommand *m_pAuthenticCommand; ///< 0x98
    s32 m_Cursor; ///< 0xA0
    s8 m_bOpen; ///< 0xA4
    u8 m_Closing; ///< 0xA5
    u8 m_Locked; ///< 0xA6
    u8 unka7[1]; ///< 0xA7

    virtual ~CommandPanel();
    virtual void Initialize();
    virtual void Update(btl::Package *a0, f32 a1);
    CommandPanel(gfw::SmartPointer<btl::Action> a0, btl::Order::Turn a1);
    void CreateAuthenticCommand(btl::Package *pkg);
    void Render(btl::Package *pkg);
    CommandPanel();
    s64 Destroy(btl::Package *package);
    s64 DetachEffects(btl::Package *a0);
    btl::CommandPanel *DetachAuthenticEffect();
};
}
SIZE_ASSERT(btl::CommandPanel, 168);
OFFSET_ASSERT(btl::CommandPanel, m_State, 8);
OFFSET_ASSERT(btl::CommandPanel, m_Turn, 12);
OFFSET_ASSERT(btl::CommandPanel, m_spAction, 16);
OFFSET_ASSERT(btl::CommandPanel, m_LayerList, 48);
OFFSET_ASSERT(btl::CommandPanel, m_Ready, 80);
OFFSET_ASSERT(btl::CommandPanel, unk51, 81);
OFFSET_ASSERT(btl::CommandPanel, m_FormationType, 84);
OFFSET_ASSERT(btl::CommandPanel, m_pLayerSet, 88);
OFFSET_ASSERT(btl::CommandPanel, m_spEffect, 96);
OFFSET_ASSERT(btl::CommandPanel, m_pHead, 104);
OFFSET_ASSERT(btl::CommandPanel, m_pTail, 112);
OFFSET_ASSERT(btl::CommandPanel, m_pSlot, 120);
OFFSET_ASSERT(btl::CommandPanel, m_spPending, 128);
OFFSET_ASSERT(btl::CommandPanel, m_pFront, 136);
OFFSET_ASSERT(btl::CommandPanel, m_pBack, 144);
OFFSET_ASSERT(btl::CommandPanel, m_pAuthenticCommand, 152);
OFFSET_ASSERT(btl::CommandPanel, m_Cursor, 160);
OFFSET_ASSERT(btl::CommandPanel, m_bOpen, 164);
OFFSET_ASSERT(btl::CommandPanel, m_Closing, 165);
OFFSET_ASSERT(btl::CommandPanel, m_Locked, 166);
OFFSET_ASSERT(btl::CommandPanel, unka7, 167);

namespace btl { 
/// Size 0x18.
struct CommandPanel_68_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pNext; ///< 0x10
};
}
SIZE_ASSERT(btl::CommandPanel_68_t, 24);
OFFSET_ASSERT(btl::CommandPanel_68_t, unk0, 0);
OFFSET_ASSERT(btl::CommandPanel_68_t, m_pNext, 16);

namespace btl { 
/// Size 0x10.
struct CommandPanel_70_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pNext; ///< 0x8
};
}
SIZE_ASSERT(btl::CommandPanel_70_t, 16);
OFFSET_ASSERT(btl::CommandPanel_70_t, unk0, 0);
OFFSET_ASSERT(btl::CommandPanel_70_t, m_pNext, 8);

namespace btl { 
/// Size 0x18.
struct CommandPanel_88_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pNext; ///< 0x10
};
}
SIZE_ASSERT(btl::CommandPanel_88_t, 24);
OFFSET_ASSERT(btl::CommandPanel_88_t, unk0, 0);
OFFSET_ASSERT(btl::CommandPanel_88_t, m_pNext, 16);

namespace btl { 
/// Size 0x10.
struct CommandPanel_90_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pNext; ///< 0x8
};
}
SIZE_ASSERT(btl::CommandPanel_90_t, 16);
OFFSET_ASSERT(btl::CommandPanel_90_t, unk0, 0);
OFFSET_ASSERT(btl::CommandPanel_90_t, m_pNext, 8);

/// Size 0x30.
typedef struct btlCommandPanelStateTail_tag
{
    u8 unk0[40]; ///< 0x0
    s64 unk28; ///< 0x28
} btlCommandPanelStateTail;
SIZE_ASSERT(btlCommandPanelStateTail, 48);
OFFSET_ASSERT(btlCommandPanelStateTail, unk0, 0);
OFFSET_ASSERT(btlCommandPanelStateTail, unk28, 40);

/// Size 0xA8.
typedef struct btlCommandPanelState_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pAction; ///< 0x20
    btlCommandPanelStateTail *pTail; ///< 0x28
    s64 pLayer; ///< 0x30
    s64 pEffectLink; ///< 0x38
    s64 listLink; ///< 0x40
    s32 activeNum; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    u8 isActive; ///< 0x50
    u8 unk51[31]; ///< 0x51
    s64 pListNode; ///< 0x70
    s64 pEffect; ///< 0x78
    u8 unk80[16]; ///< 0x80
    s64 pListTail; ///< 0x90
    s64 pAnimEffect; ///< 0x98
    f32 timer; ///< 0xA0
    u8 mode; ///< 0xA4
    u8 isStarted; ///< 0xA5
    u8 isWaiting; ///< 0xA6
    u8 unka7[1]; ///< 0xA7
} btlCommandPanelState;
SIZE_ASSERT(btlCommandPanelState, 168);
OFFSET_ASSERT(btlCommandPanelState, unk0, 0);
OFFSET_ASSERT(btlCommandPanelState, pAction, 32);
OFFSET_ASSERT(btlCommandPanelState, pTail, 40);
OFFSET_ASSERT(btlCommandPanelState, pLayer, 48);
OFFSET_ASSERT(btlCommandPanelState, pEffectLink, 56);
OFFSET_ASSERT(btlCommandPanelState, listLink, 64);
OFFSET_ASSERT(btlCommandPanelState, activeNum, 72);
OFFSET_ASSERT(btlCommandPanelState, unk4c, 76);
OFFSET_ASSERT(btlCommandPanelState, isActive, 80);
OFFSET_ASSERT(btlCommandPanelState, unk51, 81);
OFFSET_ASSERT(btlCommandPanelState, pListNode, 112);
OFFSET_ASSERT(btlCommandPanelState, pEffect, 120);
OFFSET_ASSERT(btlCommandPanelState, unk80, 128);
OFFSET_ASSERT(btlCommandPanelState, pListTail, 144);
OFFSET_ASSERT(btlCommandPanelState, pAnimEffect, 152);
OFFSET_ASSERT(btlCommandPanelState, timer, 160);
OFFSET_ASSERT(btlCommandPanelState, mode, 164);
OFFSET_ASSERT(btlCommandPanelState, isStarted, 165);
OFFSET_ASSERT(btlCommandPanelState, isWaiting, 166);
OFFSET_ASSERT(btlCommandPanelState, unka7, 167);

/// Size 0x30.
typedef struct btlGuiCommandPanelLayout_tag
{
    s64 pBody; ///< 0x0
    s64 package; ///< 0x8
    s64 pOwner; ///< 0x10
    s16 bReady; ///< 0x18
    u8 unk1a[2]; ///< 0x1A
    u8 pad_1c[4]; ///< 0x1C
    s64 bits; ///< 0x20
    s64 unk24; ///< 0x28
} btlGuiCommandPanelLayout;
SIZE_ASSERT(btlGuiCommandPanelLayout, 48);
OFFSET_ASSERT(btlGuiCommandPanelLayout, pBody, 0);
OFFSET_ASSERT(btlGuiCommandPanelLayout, package, 8);
OFFSET_ASSERT(btlGuiCommandPanelLayout, pOwner, 16);
OFFSET_ASSERT(btlGuiCommandPanelLayout, bReady, 24);
OFFSET_ASSERT(btlGuiCommandPanelLayout, unk1a, 26);
OFFSET_ASSERT(btlGuiCommandPanelLayout, bits, 32);
OFFSET_ASSERT(btlGuiCommandPanelLayout, unk24, 40);

extern "C" {
extern const char *btlCommandPanelVtable HIDDEN;
extern const char *btlCommandPanelListVtable HIDDEN;
extern const char *btlGuiCommandPanelVtableSource HIDDEN;
}
