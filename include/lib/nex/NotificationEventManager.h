#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct NotificationEventManager
{
    s64 m_unk0;
    u8 m_unk8[128];
    s64 m_unk88;
    s64 m_unk90;
    s64 m_unk98;
    u8 m_unka0[8];
    s64 m_unka8;
    s64 m_unkb0;
    s64 m_unkb8;
    s64 m_unkc0;
    s32 m_unkc8;
    u8 m_unkcc[4];
    ~NotificationEventManager();
    s64 Clone() const;
    s64 ProcessNotificationEvent(nn_nex_NotificationEvent const&a0);
    s64 ProcessNotificationEvent(unsigned long a0, unsigned int a1, nn_nex_NotificationEvent const&a2);
    NotificationEventManager(nn_nex_NotificationEventManager*a0);
    s64 RegisterNotificationEventHandler(nn_nex_NotificationEventHandler*a0);
    s64 UnregisterNotificationEventHandler(nn_nex_NotificationEventHandler*a0);
    s64 IsEventValid(nn_nex_NotificationEvent const&a0);
};
} }
SIZE_ASSERT(nn_nex_NotificationEventManager, 208);
OFFSET_ASSERT(nn_nex_NotificationEventManager, m_unk0, 0);
OFFSET_ASSERT(nn_nex_NotificationEventManager, m_unk8, 8);
OFFSET_ASSERT(nn_nex_NotificationEventManager, m_unk88, 136);
OFFSET_ASSERT(nn_nex_NotificationEventManager, m_unk90, 144);
OFFSET_ASSERT(nn_nex_NotificationEventManager, m_unk98, 152);
OFFSET_ASSERT(nn_nex_NotificationEventManager, m_unka0, 160);
OFFSET_ASSERT(nn_nex_NotificationEventManager, m_unka8, 168);
OFFSET_ASSERT(nn_nex_NotificationEventManager, m_unkb0, 176);
OFFSET_ASSERT(nn_nex_NotificationEventManager, m_unkb8, 184);
OFFSET_ASSERT(nn_nex_NotificationEventManager, m_unkc0, 192);
OFFSET_ASSERT(nn_nex_NotificationEventManager, m_unkc8, 200);
OFFSET_ASSERT(nn_nex_NotificationEventManager, m_unkcc, 204);
