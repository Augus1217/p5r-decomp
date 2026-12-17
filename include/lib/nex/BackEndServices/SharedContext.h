#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x50.
class NotificationEvent
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_unk8[16]; ///< 0x8
    s32 m_eventId; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C
    s64 m_pSender; ///< 0x20
    s64 m_pHandler; ///< 0x28
    s64 m_text; ///< 0x30
    u8 m_unk38[16]; ///< 0x38
    s64 m_pMessage; ///< 0x48

    ~NotificationEvent();
};
} }
SIZE_ASSERT(nn::nex::NotificationEvent, 80);
OFFSET_ASSERT(nn::nex::NotificationEvent, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::NotificationEvent, m_unk8, 8);
OFFSET_ASSERT(nn::nex::NotificationEvent, m_eventId, 24);
OFFSET_ASSERT(nn::nex::NotificationEvent, m_unk1c, 28);
OFFSET_ASSERT(nn::nex::NotificationEvent, m_pSender, 32);
OFFSET_ASSERT(nn::nex::NotificationEvent, m_pHandler, 40);
OFFSET_ASSERT(nn::nex::NotificationEvent, m_text, 48);
OFFSET_ASSERT(nn::nex::NotificationEvent, m_unk38, 56);
OFFSET_ASSERT(nn::nex::NotificationEvent, m_pMessage, 72);
