#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0xE8.
class GlobalNotificationEventManager
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_unk8[200]; ///< 0x8
    s64 m_pBegin; ///< 0xD0
    s64 m_pRoot; ///< 0xD8
    s64 m_size; ///< 0xE0

    s64 ProcessNotificationEvent(unsigned long a0, unsigned int a1, nn::nex::NotificationEvent const&a2);
    s64 DispatchProtocolMessage(nn::nex::Message *a0, nn::nex::Message *a1, bool *a2, nn::nex::EndPoint *a3);
    s64 RegisterGlobalNotificationEventManager(nn::nex::NotificationEventManager *a0);
    s64 UnregisterGlobalNotificationEventManager(nn::nex::NotificationEventManager *a0);
    ~GlobalNotificationEventManager();
};
} }
SIZE_ASSERT(nn::nex::GlobalNotificationEventManager, 232);
OFFSET_ASSERT(nn::nex::GlobalNotificationEventManager, m_vtable, 0);
OFFSET_ASSERT(nn::nex::GlobalNotificationEventManager, m_unk8, 8);
OFFSET_ASSERT(nn::nex::GlobalNotificationEventManager, m_pBegin, 208);
OFFSET_ASSERT(nn::nex::GlobalNotificationEventManager, m_pRoot, 216);
OFFSET_ASSERT(nn::nex::GlobalNotificationEventManager, m_size, 224);
