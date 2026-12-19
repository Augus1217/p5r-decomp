#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x90.
class InetAddress
{
public:
    s64 m_pVtable; ///< 0x0
    s64 m_sockAddr; ///< 0x8
    s64 m_count; ///< 0x10
    s64 m_pAddressString; ///< 0x18
    void *m_pData; ///< 0x20
    s64 m_capacity; ///< 0x28
    u8 m_flags; ///< 0x30
    u8 m_unk31[2]; ///< 0x31
    u8 m_unk33[5]; ///< 0x33
    void *m_pListHead; ///< 0x38
    void *m_pListTail; ///< 0x40
    s64 m_pAddressList; ///< 0x48
    void *m_pNameBuffer; ///< 0x50
    void *m_pNameEnd; ///< 0x58
    s16 m_pBuffer; ///< 0x60
    u8 m_unk62[2]; ///< 0x62
    s32 m_family; ///< 0x64
    s64 m_flagBits; ///< 0x68
    s8 m_isValid; ///< 0x70
    s8 m_isPrivate; ///< 0x71
    s8 m_isLocal; ///< 0x72
    u8 m_unk73[5]; ///< 0x73
    s64 m_pAddrInfo; ///< 0x78
    s64 m_pAddrNode; ///< 0x80
    s32 m_lastError; ///< 0x88
    u8 m_unk8c[4]; ///< 0x8C

    sub_1316C70_ret_t *CopyAddressStr(s64 a0, s64 a1);
    s64 GetKey() const;
    s64 GetPortNumber() const;
    InetAddress();
    void Init();
    InetAddress(nn::nex::InetAddress const&a0);
    s64 operator=(nn::nex::InetAddress const&a0);
    InetAddress(char const*a0, u16 a1);
    s64 SetAddress(char const*a0);
    void SetPortNumber(u16 a0);
    InetAddress(u32 a0, u16 a1);
    void SetAddress(u32 a0);
    ~InetAddress();
    s64 GetAddress() const;
    s64 GetAddress(char *a0, u64 a1) const;
    void SetNetworkAddress(u32 a0);
    void GetAddressStr() const;
    void Trace(u64 a0) const;
    s64 ToStr(char *a0) const;
};
} }
SIZE_ASSERT(nn::nex::InetAddress, 144);
OFFSET_ASSERT(nn::nex::InetAddress, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::InetAddress, m_sockAddr, 8);
OFFSET_ASSERT(nn::nex::InetAddress, m_count, 16);
OFFSET_ASSERT(nn::nex::InetAddress, m_pAddressString, 24);
OFFSET_ASSERT(nn::nex::InetAddress, m_pData, 32);
OFFSET_ASSERT(nn::nex::InetAddress, m_capacity, 40);
OFFSET_ASSERT(nn::nex::InetAddress, m_flags, 48);
OFFSET_ASSERT(nn::nex::InetAddress, m_unk31, 49);
OFFSET_ASSERT(nn::nex::InetAddress, m_unk33, 51);
OFFSET_ASSERT(nn::nex::InetAddress, m_pListHead, 56);
OFFSET_ASSERT(nn::nex::InetAddress, m_pListTail, 64);
OFFSET_ASSERT(nn::nex::InetAddress, m_pAddressList, 72);
OFFSET_ASSERT(nn::nex::InetAddress, m_pNameBuffer, 80);
OFFSET_ASSERT(nn::nex::InetAddress, m_pNameEnd, 88);
OFFSET_ASSERT(nn::nex::InetAddress, m_pBuffer, 96);
OFFSET_ASSERT(nn::nex::InetAddress, m_unk62, 98);
OFFSET_ASSERT(nn::nex::InetAddress, m_family, 100);
OFFSET_ASSERT(nn::nex::InetAddress, m_flagBits, 104);
OFFSET_ASSERT(nn::nex::InetAddress, m_isValid, 112);
OFFSET_ASSERT(nn::nex::InetAddress, m_isPrivate, 113);
OFFSET_ASSERT(nn::nex::InetAddress, m_isLocal, 114);
OFFSET_ASSERT(nn::nex::InetAddress, m_unk73, 115);
OFFSET_ASSERT(nn::nex::InetAddress, m_pAddrInfo, 120);
OFFSET_ASSERT(nn::nex::InetAddress, m_pAddrNode, 128);
OFFSET_ASSERT(nn::nex::InetAddress, m_lastError, 136);
OFFSET_ASSERT(nn::nex::InetAddress, m_unk8c, 140);
