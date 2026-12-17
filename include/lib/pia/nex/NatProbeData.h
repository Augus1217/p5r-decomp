#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NatProbeData
{
    u8 m_unk0[8];
    s32 m_unk8;
    u8 m_unkc;
    u8 m_unkd;
    u8 m_unke;
    u8 m_unkf;
    s64 m_unk10;
    s32 m_unk18;
    u8 m_unk1c[4];
    ~NatProbeData();
    nn_pia_Result Serialize(unsigned char*buffer, unsigned int*size, unsigned int capacity);
    nn_pia_Result Deserialize(unsigned char const*a0, unsigned int a1);
    s64 GetSerializedSize() const;
    NatProbeData();
};
} } }
SIZE_ASSERT(nn_pia_nex_NatProbeData, 32);
OFFSET_ASSERT(nn_pia_nex_NatProbeData, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NatProbeData, m_unk8, 8);
OFFSET_ASSERT(nn_pia_nex_NatProbeData, m_unkc, 12);
OFFSET_ASSERT(nn_pia_nex_NatProbeData, m_unkd, 13);
OFFSET_ASSERT(nn_pia_nex_NatProbeData, m_unke, 14);
OFFSET_ASSERT(nn_pia_nex_NatProbeData, m_unkf, 15);
OFFSET_ASSERT(nn_pia_nex_NatProbeData, m_unk10, 16);
OFFSET_ASSERT(nn_pia_nex_NatProbeData, m_unk18, 24);
OFFSET_ASSERT(nn_pia_nex_NatProbeData, m_unk1c, 28);
