#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct GlobalNotificationEventManager
{
    s64 m_unk0;
    u8 m_unk8[200];
    s64 m_unkd0;
    s64 m_unkd8;
    s64 m_unke0;
    ~GlobalNotificationEventManager();
    s64 DispatchProtocolMessage(nn_nex_Message*a0, nn_nex_Message*a1, bool*a2, nn_nex_EndPoint*a3);
    s64 ProcessNotificationEvent(unsigned long a0, unsigned int a1, nn_nex_NotificationEvent const&a2);
    s64 RegisterGlobalNotificationEventManager(nn_nex_NotificationEventManager*a0);
    s64 UnregisterGlobalNotificationEventManager(nn_nex_NotificationEventManager*a0);
};
} }
SIZE_ASSERT(nn_nex_GlobalNotificationEventManager, 232);
OFFSET_ASSERT(nn_nex_GlobalNotificationEventManager, m_unk0, 0);
OFFSET_ASSERT(nn_nex_GlobalNotificationEventManager, m_unk8, 8);
OFFSET_ASSERT(nn_nex_GlobalNotificationEventManager, m_unkd0, 208);
OFFSET_ASSERT(nn_nex_GlobalNotificationEventManager, m_unkd8, 216);
OFFSET_ASSERT(nn_nex_GlobalNotificationEventManager, m_unke0, 224);
