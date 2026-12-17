#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct ConnectionData
{
    // layout unknown: no IDB struct
    ~ConnectionData();
};
} }

namespace nn { namespace nex { 
struct RVConnectionData
{
    // layout unknown: no IDB struct
    ~RVConnectionData();
};
} }

namespace nn { namespace nex { 
struct _DDL_NotificationEvent
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    s64 m_unk10;
    s32 m_unk18;
    u8 m_unk1c[4];
    s64 m_unk20;
    s64 m_unk28;
    u8 m_unk30[40];
    s64 m_unk58;
    ~_DDL_NotificationEvent();
    _DDL_NotificationEvent(nn_nex__DDL_NotificationEvent const&a0);
    static s64 Extract(nn_nex_Message*a0, nn_nex__DDL_NotificationEvent*a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_NotificationEvent, 96);
OFFSET_ASSERT(nn_nex__DDL_NotificationEvent, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_NotificationEvent, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_NotificationEvent, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_NotificationEvent, m_unk10, 16);
OFFSET_ASSERT(nn_nex__DDL_NotificationEvent, m_unk18, 24);
OFFSET_ASSERT(nn_nex__DDL_NotificationEvent, m_unk1c, 28);
OFFSET_ASSERT(nn_nex__DDL_NotificationEvent, m_unk20, 32);
OFFSET_ASSERT(nn_nex__DDL_NotificationEvent, m_unk28, 40);
OFFSET_ASSERT(nn_nex__DDL_NotificationEvent, m_unk30, 48);
OFFSET_ASSERT(nn_nex__DDL_NotificationEvent, m_unk58, 88);
