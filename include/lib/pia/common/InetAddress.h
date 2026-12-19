#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
/// Size 0x8.
struct InAddr
{
    s32 m_address; ///< 0x0
    u8 m_unk4[4]; ///< 0x4
};
} } }
SIZE_ASSERT(nn::pia::common::InAddr, 8);
OFFSET_ASSERT(nn::pia::common::InAddr, m_address, 0);
OFFSET_ASSERT(nn::pia::common::InAddr, m_unk4, 4);

namespace nn { namespace pia { namespace common { 
/// Size 0x20.
class InetAddress
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_addrByteHighest; ///< 0x8
    s8 m_addrByteHi; ///< 0x9
    u8 m_addrByteMid; ///< 0xA
    s8 m_addrByteLo; ///< 0xB
    s16 m_addrWordA; ///< 0xC
    s16 m_addrWordB; ///< 0xE
    u16 m_addrWord2; ///< 0x10
    s16 m_addrWordC; ///< 0x12
    s16 m_addrWordD; ///< 0x14
    s16 m_addrWordE; ///< 0x16
    u16 m_portNumber; ///< 0x18
    u8 m_unk1a[2]; ///< 0x1A
    s8 m_isValid; ///< 0x1C
    u8 m_unk1d[3]; ///< 0x1D

    InetAddress();
    InetAddress(nn::pia::common::InetAddress const&a0);
    s64 operator=(nn::pia::common::InetAddress const&a0);
    ~InetAddress();
    s64 SetAddress(nn::pia::common::InAddr a0);
    s64 SetAddress(nn::pia::common::In6Addr a0);
    nn::pia::Result GetAddress(nn::pia::common::InAddr *a0) const;
    s32 IsValidAddress() const;
    s32 IsAddress6() const;
    void GetAddress6(nn::pia::Result *a0, nn::pia::common::InetAddress *a1, void *a2);
    s64 GetSerializedSize() const;
    s64 GetAddressString(nn::pia::common::FixedString<48u>*a0) const;
    nn::pia::Result Serialize(u8 *a0, u32 *a1, u32 a2) const;
    nn::pia::Result Deserialize(u8 const*a0, u32 a1);
    s64 IsSameAddress(nn::pia::common::InetAddress const&a0) const;
    s64 IsValid() const;
    void Clear();
    s32 IsPrivate() const;
    s32 IsLoopBack() const;
    s64 operator==(nn::pia::common::InetAddress const&a0) const;
    s64 RandomizeAddress();
    static s64 SetFromSockAddr(u64 a0, nn::pia::common::InetAddress *a1);
};
} } }
SIZE_ASSERT(nn::pia::common::InetAddress, 32);
OFFSET_ASSERT(nn::pia::common::InetAddress, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::common::InetAddress, m_addrByteHighest, 8);
OFFSET_ASSERT(nn::pia::common::InetAddress, m_addrByteHi, 9);
OFFSET_ASSERT(nn::pia::common::InetAddress, m_addrByteMid, 10);
OFFSET_ASSERT(nn::pia::common::InetAddress, m_addrByteLo, 11);
OFFSET_ASSERT(nn::pia::common::InetAddress, m_addrWordA, 12);
OFFSET_ASSERT(nn::pia::common::InetAddress, m_addrWordB, 14);
OFFSET_ASSERT(nn::pia::common::InetAddress, m_addrWord2, 16);
OFFSET_ASSERT(nn::pia::common::InetAddress, m_addrWordC, 18);
OFFSET_ASSERT(nn::pia::common::InetAddress, m_addrWordD, 20);
OFFSET_ASSERT(nn::pia::common::InetAddress, m_addrWordE, 22);
OFFSET_ASSERT(nn::pia::common::InetAddress, m_portNumber, 24);
OFFSET_ASSERT(nn::pia::common::InetAddress, m_unk1a, 26);
OFFSET_ASSERT(nn::pia::common::InetAddress, m_isValid, 28);
OFFSET_ASSERT(nn::pia::common::InetAddress, m_unk1d, 29);
