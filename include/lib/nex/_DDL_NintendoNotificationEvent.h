#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x28.
class NintendoNotificationEvent
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[24]; ///< 0x8
    s64 m_pOwner; ///< 0x20

    ~NintendoNotificationEvent();
};
} }
SIZE_ASSERT(nn::nex::NintendoNotificationEvent, 40);
OFFSET_ASSERT(nn::nex::NintendoNotificationEvent, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::NintendoNotificationEvent, m_unk8, 8);
OFFSET_ASSERT(nn::nex::NintendoNotificationEvent, m_pOwner, 32);

namespace nn { namespace nex { 
/// Size 0x70.
class _DDL_NintendoNotificationEvent
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_isSent; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_pBuffer; ///< 0x10
    s64 m_pCursor; ///< 0x18
    s64 m_pOwner; ///< 0x20
    u8 m_unk28[65]; ///< 0x28
    u8 m_isEnabled; ///< 0x69
    u8 m_unk6a[6]; ///< 0x6A

    s64 Extract(nn::nex::Message *a0, nn::nex::_DDL_NintendoNotificationEvent *a1);
    ~_DDL_NintendoNotificationEvent();
};
} }
SIZE_ASSERT(nn::nex::_DDL_NintendoNotificationEvent, 112);
OFFSET_ASSERT(nn::nex::_DDL_NintendoNotificationEvent, m_vtable, 0);
OFFSET_ASSERT(nn::nex::_DDL_NintendoNotificationEvent, m_isSent, 8);
OFFSET_ASSERT(nn::nex::_DDL_NintendoNotificationEvent, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_NintendoNotificationEvent, m_pBuffer, 16);
OFFSET_ASSERT(nn::nex::_DDL_NintendoNotificationEvent, m_pCursor, 24);
OFFSET_ASSERT(nn::nex::_DDL_NintendoNotificationEvent, m_pOwner, 32);
OFFSET_ASSERT(nn::nex::_DDL_NintendoNotificationEvent, m_unk28, 40);
OFFSET_ASSERT(nn::nex::_DDL_NintendoNotificationEvent, m_isEnabled, 105);
OFFSET_ASSERT(nn::nex::_DDL_NintendoNotificationEvent, m_unk6a, 106);
