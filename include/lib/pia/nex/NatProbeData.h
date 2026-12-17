#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x20.
class NatProbeData
{
public:
    u8 m_unk0[8]; ///< 0x0
    s32 m_probeId; ///< 0x8
    u8 m_kind; ///< 0xC
    u8 m_flags; ///< 0xD
    u8 m_ttl; ///< 0xE
    u8 m_hopCount; ///< 0xF
    s64 m_timestamp; ///< 0x10
    s32 m_sessionId; ///< 0x18
    u8 m_unk1c[4]; ///< 0x1C

    NatProbeData();
    nn::pia::Result Serialize(unsigned char *buffer, unsigned int *size, unsigned int capacity);
    nn::pia::Result Deserialize(unsigned char const*a0, unsigned int a1);
    ~NatProbeData();
    s64 GetSerializedSize() const;
};
} } }
SIZE_ASSERT(nn::pia::nex::NatProbeData, 32);
OFFSET_ASSERT(nn::pia::nex::NatProbeData, m_unk0, 0);
OFFSET_ASSERT(nn::pia::nex::NatProbeData, m_probeId, 8);
OFFSET_ASSERT(nn::pia::nex::NatProbeData, m_kind, 12);
OFFSET_ASSERT(nn::pia::nex::NatProbeData, m_flags, 13);
OFFSET_ASSERT(nn::pia::nex::NatProbeData, m_ttl, 14);
OFFSET_ASSERT(nn::pia::nex::NatProbeData, m_hopCount, 15);
OFFSET_ASSERT(nn::pia::nex::NatProbeData, m_timestamp, 16);
OFFSET_ASSERT(nn::pia::nex::NatProbeData, m_sessionId, 24);
OFFSET_ASSERT(nn::pia::nex::NatProbeData, m_unk1c, 28);
