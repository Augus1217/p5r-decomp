#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
struct InAddr
{
    s32 m_unk0;
    u8 m_unk4[4];
};
} } }
SIZE_ASSERT(nn_pia_common_InAddr, 8);
OFFSET_ASSERT(nn_pia_common_InAddr, m_unk0, 0);
OFFSET_ASSERT(nn_pia_common_InAddr, m_unk4, 4);

namespace nn { namespace pia { namespace common { 
struct InetAddress
{
    s64 m_unk0;
    u8 m_unk8[16];
    u16 m_unk18;
    u8 m_unk1a[6];
    ~InetAddress();
    nn_pia_Result Serialize(unsigned char*a0, unsigned int*a1, unsigned int a2) const;
    nn_pia_Result Deserialize(unsigned char const*a0, unsigned int a1);
    s64 GetSerializedSize() const;
    InetAddress();
    InetAddress(nn_pia_common_InetAddress const&a0);
    s64 operator=(nn_pia_common_InetAddress const&a0);
    s64 SetAddress(nn_pia_common_InAddr a0);
    s64 SetAddress(nn_pia_common_In6Addr a0);
    nn_pia_Result GetAddress(nn_pia_common_InAddr*a0) const;
    s64 IsValidAddress() const;
    s64 IsAddress6() const;
    void GetAddress6(nn_pia_Result*a0, nn_pia_common_InetAddress*a1, void*a2);
    s64 GetAddressString(nn::pia::common::FixedString<48u>*a0) const;
    s64 IsSameAddress(nn_pia_common_InetAddress const&a0) const;
    s64 IsValid() const;
    void Clear();
    s64 IsPrivate() const;
    s64 IsLoopBack() const;
    s64 operator==(nn_pia_common_InetAddress const&a0) const;
    s64 RandomizeAddress();
    static s64 SetFromSockAddr(unsigned long a0, nn_pia_common_InetAddress*a1);
};
} } }
SIZE_ASSERT(nn_pia_common_InetAddress, 32);
OFFSET_ASSERT(nn_pia_common_InetAddress, m_unk0, 0);
OFFSET_ASSERT(nn_pia_common_InetAddress, m_unk8, 8);
OFFSET_ASSERT(nn_pia_common_InetAddress, m_unk18, 24);
OFFSET_ASSERT(nn_pia_common_InetAddress, m_unk1a, 26);
