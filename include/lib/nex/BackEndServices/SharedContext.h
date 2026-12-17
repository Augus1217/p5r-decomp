#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct NotificationEvent
{
    u8 m_unk0[24];
    s32 m_unk18;
    u8 m_unk1c[4];
    s64 m_unk20;
    s64 m_unk28;
    u8 m_unk30[24];
    s64 m_unk48;
    ~NotificationEvent();
};
} }
SIZE_ASSERT(nn_nex_NotificationEvent, 80);
OFFSET_ASSERT(nn_nex_NotificationEvent, m_unk0, 0);
OFFSET_ASSERT(nn_nex_NotificationEvent, m_unk18, 24);
OFFSET_ASSERT(nn_nex_NotificationEvent, m_unk1c, 28);
OFFSET_ASSERT(nn_nex_NotificationEvent, m_unk20, 32);
OFFSET_ASSERT(nn_nex_NotificationEvent, m_unk28, 40);
OFFSET_ASSERT(nn_nex_NotificationEvent, m_unk30, 48);
OFFSET_ASSERT(nn_nex_NotificationEvent, m_unk48, 72);
