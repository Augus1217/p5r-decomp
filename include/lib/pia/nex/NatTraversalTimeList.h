#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x18.
class NatTraversalTimeList
{
public:
    u8 m_unk0[4]; ///< 0x0
    s32 m_listOffset; ///< 0x4
    s64 m_headNode; ///< 0x8
    s64 m_pList; ///< 0x10

    void Add(nn::pia::nex::NatTraversalTime const&a0);
    u64 Find(nn::pia::transport::StationLocation const&a0);
    void Remove(nn::pia::transport::StationLocation const&a0);
    NatTraversalTimeList();
    ~NatTraversalTimeList();
    static void InitRandom();
};
} } }
SIZE_ASSERT(nn::pia::nex::NatTraversalTimeList, 24);
OFFSET_ASSERT(nn::pia::nex::NatTraversalTimeList, m_unk0, 0);
OFFSET_ASSERT(nn::pia::nex::NatTraversalTimeList, m_listOffset, 4);
OFFSET_ASSERT(nn::pia::nex::NatTraversalTimeList, m_headNode, 8);
OFFSET_ASSERT(nn::pia::nex::NatTraversalTimeList, m_pList, 16);
