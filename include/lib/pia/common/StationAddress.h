#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
struct StationAddress
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    ~StationAddress();
    nn_pia_Result Serialize(unsigned char*a0, unsigned int*a1, unsigned int a2) const;
    nn_pia_Result Deserialize(unsigned char const*a0, unsigned int a1);
    s64 GetSerializedSize() const;
    void Trace(unsigned long a0) const;
    StationAddress();
    StationAddress(nn_pia_common_StationAddress const&a0);
    s64 Clear();
    s64 IsValid() const;
    s64 operator==(nn_pia_common_StationAddress const&a0) const;
    void operator=(nn_pia_common_StationAddress const&a0);
    nn_pia_Result SetInetAddress(nn_pia_common_InetAddress const&a0);
    s64 GetAddressString(nn_pia_common_String*a0) const;
    s64 Assign(nn_pia_common_StationAddress const*src);
};
} } }
SIZE_ASSERT(nn_pia_common_StationAddress, 32);
OFFSET_ASSERT(nn_pia_common_StationAddress, m_unk0, 0);
OFFSET_ASSERT(nn_pia_common_StationAddress, m_unk8, 8);
OFFSET_ASSERT(nn_pia_common_StationAddress, m_unk10, 16);
OFFSET_ASSERT(nn_pia_common_StationAddress, m_unk18, 24);

namespace nn { namespace pia { namespace common { namespace FixedString48 { nn_pia_Result SetString(unsigned int*a0, char*a1, unsigned int a2, int a3); } } } }
