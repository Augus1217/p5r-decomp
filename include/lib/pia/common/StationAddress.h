#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
/// Size 0x20.
class StationAddress
{
public:
    s64 m_pVtable; ///< 0x0
    s64 m_address; ///< 0x8
    s64 m_principalId; ///< 0x10
    s64 m_stationId; ///< 0x18

    StationAddress();
    StationAddress(nn::pia::common::StationAddress const&a0);
    s64 Clear();
    nn::pia::Result Serialize(u8 *a0, u32 *a1, u32 a2) const;
    nn::pia::Result Deserialize(u8 const*a0, u32 a1);
    s64 GetSerializedSize() const;
    s64 IsValid() const;
    s64 operator==(nn::pia::common::StationAddress const&a0) const;
    void operator=(nn::pia::common::StationAddress const&a0);
    nn::pia::Result SetInetAddress(nn::pia::common::InetAddress const&a0);
    s64 GetAddressString(nn::pia::common::String *a0) const;
    void Trace(u64 a0) const;
    ~StationAddress();
    s64 Assign(nn::pia::common::StationAddress const*src);
};
} } }
SIZE_ASSERT(nn::pia::common::StationAddress, 32);
OFFSET_ASSERT(nn::pia::common::StationAddress, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::common::StationAddress, m_address, 8);
OFFSET_ASSERT(nn::pia::common::StationAddress, m_principalId, 16);
OFFSET_ASSERT(nn::pia::common::StationAddress, m_stationId, 24);

namespace nn { namespace pia { namespace common { namespace FixedString48 { nn::pia::Result SetString(u32 *a0, char *a1, u32 a2, s32 a3); } } } }
