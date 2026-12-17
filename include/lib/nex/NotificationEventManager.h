#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0xD0.
class NotificationEventManager
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_unk8[64]; ///< 0x8
    s16 m_isEnabled; ///< 0x48
    u8 m_unk4a[6]; ///< 0x4A
    s64 m_pCurrentEvent; ///< 0x50
    s64 m_pPendingEvent; ///< 0x58
    s32 m_state; ///< 0x60
    u8 m_unk64[4]; ///< 0x64
    s64 m_pTimer; ///< 0x68
    s8 m_isActive; ///< 0x70
    u8 m_unk71[7]; ///< 0x71
    s64 m_pContext; ///< 0x78
    s32 m_eventCount; ///< 0x80
    u8 m_unk84[4]; ///< 0x84
    s64 m_entryBegin; ///< 0x88
    s64 m_entryRoot; ///< 0x90
    s64 m_entryCount; ///< 0x98
    s64 m_pHandler; ///< 0xA0
    s64 m_listHead; ///< 0xA8
    s64 m_listTail; ///< 0xB0
    s64 m_listCount; ///< 0xB8
    s64 m_pOwner; ///< 0xC0
    s32 m_handleId; ///< 0xC8
    s8 m_isClosed; ///< 0xCC
    u8 m_unkcd[3]; ///< 0xCD

    s64 ProcessNotificationEvent(nn::nex::NotificationEvent const&a0);
    NotificationEventManager(nn::nex::NotificationEventManager *a0);
    ~NotificationEventManager();
    s64 Clone() const;
    s64 RegisterNotificationEventHandler(nn::nex::NotificationEventHandler *a0);
    s64 UnregisterNotificationEventHandler(nn::nex::NotificationEventHandler *a0);
    s64 ProcessNotificationEvent(unsigned long a0, unsigned int a1, nn::nex::NotificationEvent const&a2);
    s64 IsEventValid(nn::nex::NotificationEvent const&a0);
};
} }
SIZE_ASSERT(nn::nex::NotificationEventManager, 208);
OFFSET_ASSERT(nn::nex::NotificationEventManager, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::NotificationEventManager, m_unk8, 8);
OFFSET_ASSERT(nn::nex::NotificationEventManager, m_isEnabled, 72);
OFFSET_ASSERT(nn::nex::NotificationEventManager, m_unk4a, 74);
OFFSET_ASSERT(nn::nex::NotificationEventManager, m_pCurrentEvent, 80);
OFFSET_ASSERT(nn::nex::NotificationEventManager, m_pPendingEvent, 88);
OFFSET_ASSERT(nn::nex::NotificationEventManager, m_state, 96);
OFFSET_ASSERT(nn::nex::NotificationEventManager, m_unk64, 100);
OFFSET_ASSERT(nn::nex::NotificationEventManager, m_pTimer, 104);
OFFSET_ASSERT(nn::nex::NotificationEventManager, m_isActive, 112);
OFFSET_ASSERT(nn::nex::NotificationEventManager, m_unk71, 113);
OFFSET_ASSERT(nn::nex::NotificationEventManager, m_pContext, 120);
OFFSET_ASSERT(nn::nex::NotificationEventManager, m_eventCount, 128);
OFFSET_ASSERT(nn::nex::NotificationEventManager, m_unk84, 132);
OFFSET_ASSERT(nn::nex::NotificationEventManager, m_entryBegin, 136);
OFFSET_ASSERT(nn::nex::NotificationEventManager, m_entryRoot, 144);
OFFSET_ASSERT(nn::nex::NotificationEventManager, m_entryCount, 152);
OFFSET_ASSERT(nn::nex::NotificationEventManager, m_pHandler, 160);
OFFSET_ASSERT(nn::nex::NotificationEventManager, m_listHead, 168);
OFFSET_ASSERT(nn::nex::NotificationEventManager, m_listTail, 176);
OFFSET_ASSERT(nn::nex::NotificationEventManager, m_listCount, 184);
OFFSET_ASSERT(nn::nex::NotificationEventManager, m_pOwner, 192);
OFFSET_ASSERT(nn::nex::NotificationEventManager, m_handleId, 200);
OFFSET_ASSERT(nn::nex::NotificationEventManager, m_isClosed, 204);
OFFSET_ASSERT(nn::nex::NotificationEventManager, m_unkcd, 205);
