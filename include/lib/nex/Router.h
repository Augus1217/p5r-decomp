#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct Router
{
    s64 m_unk0;
    u8 m_unk8[1];
    u8 m_unk9;
    u8 m_unka[6];
    s64 m_unk10;
    s64 m_unk18;
    ~Router();
    u64 RouteMessage(nn_nex_Buffer*a0, nn_nex_InetAddress const*a1, unsigned short a2);
    s64 HasRoute(nn_nex_InetAddress const*a0, nn_nex_InetAddress const*a1);
};
} }
SIZE_ASSERT(nn_nex_Router, 32);
OFFSET_ASSERT(nn_nex_Router, m_unk0, 0);
OFFSET_ASSERT(nn_nex_Router, m_unk8, 8);
OFFSET_ASSERT(nn_nex_Router, m_unk9, 9);
OFFSET_ASSERT(nn_nex_Router, m_unka, 10);
OFFSET_ASSERT(nn_nex_Router, m_unk10, 16);
OFFSET_ASSERT(nn_nex_Router, m_unk18, 24);
