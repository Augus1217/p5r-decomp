#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct NintendoNotificationEventManager
{
    u8 m_unk0[136];
    s64 m_unk88;
    u8 m_unk90[16];
    s64 m_unka0;
    ~NintendoNotificationEventManager();
    s64 Clone() const;
    s64 ProcessNintendoNotificationEvent(nn_nex_NintendoNotificationEvent const&a0);
    NintendoNotificationEventManager(nn_nex_NintendoNotificationEventManager*a0);
};
} }
SIZE_ASSERT(nn_nex_NintendoNotificationEventManager, 168);
OFFSET_ASSERT(nn_nex_NintendoNotificationEventManager, m_unk0, 0);
OFFSET_ASSERT(nn_nex_NintendoNotificationEventManager, m_unk88, 136);
OFFSET_ASSERT(nn_nex_NintendoNotificationEventManager, m_unk90, 144);
OFFSET_ASSERT(nn_nex_NintendoNotificationEventManager, m_unka0, 160);

namespace nn { namespace nex { 
struct NintendoProtocolFoundationDDLDeclarations
{
    // layout unknown: no IDB struct
    s64 Init();
    ~NintendoProtocolFoundationDDLDeclarations();
};
} }

namespace nn { namespace nex { namespace _Proto_NintendoNotificationEventProtocolServer { s64 DispatchProtocolMessage(nn_nex_Message*a0, nn_nex_Message*a1, bool*a2, nn_nex_EndPoint*a3); } } }
