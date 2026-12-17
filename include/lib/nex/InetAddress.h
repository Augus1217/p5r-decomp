#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct InetAddress
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    u8 m_unk20[8];
    s64 m_unk28;
    u8 m_unk30;
    u8 pad_31[1];
    u16 m_unk31;
    u8 m_unk33[85];
    u8 pad_89[3];
    s32 m_unk88;
    u8 m_unk8c[4];
    u8 pad_94[4];
    ~InetAddress();
    sub_1316C70_ret_t *CopyAddressStr(long a0, long a1);
    s64 GetKey() const;
    s64 GetPortNumber() const;
    InetAddress();
    void Init();
    InetAddress(nn_nex_InetAddress const&a0);
    s64 operator=(nn_nex_InetAddress const&a0);
    InetAddress(char const*a0, unsigned short a1);
    s64 SetAddress(char const*a0);
    void SetPortNumber(unsigned short a0);
    InetAddress(unsigned int a0, unsigned short a1);
    void SetAddress(unsigned int a0);
    s64 GetAddress() const;
    s64 GetAddress(char*a0, unsigned long a1) const;
    void SetNetworkAddress(unsigned int a0);
    void GetAddressStr() const;
    void Trace(unsigned long a0) const;
    s64 ToStr(char*a0) const;
};
} }
SIZE_ASSERT(nn_nex_InetAddress, 152);
OFFSET_ASSERT(nn_nex_InetAddress, m_unk0, 0);
OFFSET_ASSERT(nn_nex_InetAddress, m_unk8, 8);
OFFSET_ASSERT(nn_nex_InetAddress, m_unk10, 16);
OFFSET_ASSERT(nn_nex_InetAddress, m_unk18, 24);
OFFSET_ASSERT(nn_nex_InetAddress, m_unk20, 32);
OFFSET_ASSERT(nn_nex_InetAddress, m_unk28, 40);
OFFSET_ASSERT(nn_nex_InetAddress, m_unk30, 48);
OFFSET_ASSERT(nn_nex_InetAddress, m_unk31, 50);
OFFSET_ASSERT(nn_nex_InetAddress, m_unk33, 52);
OFFSET_ASSERT(nn_nex_InetAddress, m_unk88, 140);
OFFSET_ASSERT(nn_nex_InetAddress, m_unk8c, 144);
