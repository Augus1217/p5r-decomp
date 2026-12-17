#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace nex { 
struct NatTraversalTimeList
{
    u8 m_unk0[16];
    s64 m_unk10;
    ~NatTraversalTimeList();
    void Add(nn_pia_nex_NatTraversalTime const&a0);
    u64 Find(nn_pia_transport_StationLocation const&a0);
    void Remove(nn_pia_transport_StationLocation const&a0);
    NatTraversalTimeList();
    static void InitRandom();
};
} } }
SIZE_ASSERT(nn_pia_nex_NatTraversalTimeList, 24);
OFFSET_ASSERT(nn_pia_nex_NatTraversalTimeList, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NatTraversalTimeList, m_unk10, 16);
