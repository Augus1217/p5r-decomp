#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0xA8.
class NintendoNotificationEventManager
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_unk8[64]; ///< 0x8
    s16 m_isEnabled; ///< 0x48
    u8 m_unk4a[6]; ///< 0x4A
    s64 m_pLastEvent; ///< 0x50
    s64 m_pCurrentEvent; ///< 0x58
    s32 m_state; ///< 0x60
    u8 m_unk64[4]; ///< 0x64
    s64 m_pTimer; ///< 0x68
    s8 m_isActive; ///< 0x70
    u8 m_unk71[7]; ///< 0x71
    s64 m_pContext; ///< 0x78
    s32 m_eventCount; ///< 0x80
    u8 m_unk84[4]; ///< 0x84
    s64 m_pEvents; ///< 0x88
    void *m_pEventsRoot; ///< 0x90
    s64 m_pEventsEnd; ///< 0x98
    s64 m_pHandler; ///< 0xA0

    NintendoNotificationEventManager(nn::nex::NintendoNotificationEventManager *a0);
    ~NintendoNotificationEventManager();
    s64 Clone() const;
    s64 ProcessNintendoNotificationEvent(nn::nex::NintendoNotificationEvent const&a0);
};
} }
SIZE_ASSERT(nn::nex::NintendoNotificationEventManager, 168);
OFFSET_ASSERT(nn::nex::NintendoNotificationEventManager, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::NintendoNotificationEventManager, m_unk8, 8);
OFFSET_ASSERT(nn::nex::NintendoNotificationEventManager, m_isEnabled, 72);
OFFSET_ASSERT(nn::nex::NintendoNotificationEventManager, m_unk4a, 74);
OFFSET_ASSERT(nn::nex::NintendoNotificationEventManager, m_pLastEvent, 80);
OFFSET_ASSERT(nn::nex::NintendoNotificationEventManager, m_pCurrentEvent, 88);
OFFSET_ASSERT(nn::nex::NintendoNotificationEventManager, m_state, 96);
OFFSET_ASSERT(nn::nex::NintendoNotificationEventManager, m_unk64, 100);
OFFSET_ASSERT(nn::nex::NintendoNotificationEventManager, m_pTimer, 104);
OFFSET_ASSERT(nn::nex::NintendoNotificationEventManager, m_isActive, 112);
OFFSET_ASSERT(nn::nex::NintendoNotificationEventManager, m_unk71, 113);
OFFSET_ASSERT(nn::nex::NintendoNotificationEventManager, m_pContext, 120);
OFFSET_ASSERT(nn::nex::NintendoNotificationEventManager, m_eventCount, 128);
OFFSET_ASSERT(nn::nex::NintendoNotificationEventManager, m_unk84, 132);
OFFSET_ASSERT(nn::nex::NintendoNotificationEventManager, m_pEvents, 136);
OFFSET_ASSERT(nn::nex::NintendoNotificationEventManager, m_pEventsRoot, 144);
OFFSET_ASSERT(nn::nex::NintendoNotificationEventManager, m_pEventsEnd, 152);
OFFSET_ASSERT(nn::nex::NintendoNotificationEventManager, m_pHandler, 160);

namespace nn { namespace nex { 
class NintendoProtocolFoundationDDLDeclarations
{
public:
    // layout unknown: no IDB struct
    s64 Init();
    ~NintendoProtocolFoundationDDLDeclarations();
};
} }

namespace nn { namespace nex { namespace _Proto_NintendoNotificationEventProtocolServer { s64 DispatchProtocolMessage(nn::nex::Message *a0, nn::nex::Message *a1, bool *a2, nn::nex::EndPoint *a3); } } }
