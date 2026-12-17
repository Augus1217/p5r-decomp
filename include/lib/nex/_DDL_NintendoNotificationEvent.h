#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct NintendoNotificationEvent
{
    s64 m_unk0;
    u8 m_unk8[24];
    s64 m_unk20;
    ~NintendoNotificationEvent();
};
} }
SIZE_ASSERT(nn_nex_NintendoNotificationEvent, 40);
OFFSET_ASSERT(nn_nex_NintendoNotificationEvent, m_unk0, 0);
OFFSET_ASSERT(nn_nex_NintendoNotificationEvent, m_unk8, 8);
OFFSET_ASSERT(nn_nex_NintendoNotificationEvent, m_unk20, 32);

namespace nn { namespace nex { 
struct _DDL_NintendoNotificationEvent
{
    s64 m_unk0;
    u8 m_unk8;
    u8 m_unk9[7];
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    u8 m_unk28[65];
    u8 m_unk69;
    u8 m_unk6a[6];
    ~_DDL_NintendoNotificationEvent();
    s64 Extract(nn_nex_Message*a0, nn_nex__DDL_NintendoNotificationEvent*a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_NintendoNotificationEvent, 112);
OFFSET_ASSERT(nn_nex__DDL_NintendoNotificationEvent, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_NintendoNotificationEvent, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_NintendoNotificationEvent, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_NintendoNotificationEvent, m_unk10, 16);
OFFSET_ASSERT(nn_nex__DDL_NintendoNotificationEvent, m_unk18, 24);
OFFSET_ASSERT(nn_nex__DDL_NintendoNotificationEvent, m_unk20, 32);
OFFSET_ASSERT(nn_nex__DDL_NintendoNotificationEvent, m_unk28, 40);
OFFSET_ASSERT(nn_nex__DDL_NintendoNotificationEvent, m_unk69, 105);
OFFSET_ASSERT(nn_nex__DDL_NintendoNotificationEvent, m_unk6a, 106);
