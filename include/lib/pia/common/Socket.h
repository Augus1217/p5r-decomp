#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
struct Socket
{
    s32 m_unk0;
    s32 m_unk4;
    u8 m_unk8;
    u8 m_unk9[7];
    nn_pia_Result SendWithTtl(long a0, unsigned int a1, long a2, unsigned int a3);
    Socket();
    ~Socket();
    nn_pia_Result Open(nn_socket_Family a0, nn_socket_Type a1, nn_socket_Protocol a2);
    void Close();
    void Bind(nn_pia_common_InetAddress const&a0, int a1, bool a2);
    static nn_pia_Result SetReuseAddress(int*a0, char a1);
    nn_pia_Result SetBroadcast(int a0);
    static nn_pia_Result SetTtl(int*a0, unsigned char a1);
    static nn_pia_Result RecvFrom(int*a0, void*a1, int a2, long a3, long a4, unsigned int*a5);
    nn_pia_Result SendTo(void*a0, int a1, long a2, unsigned int*a3);
    s64 GetAddressInfo(char const*a0, char const*a1, nn_socket_Family a2, nn_pia_common_InetAddress*a3, nn_pia_common_InetAddress*a4);
    void Nop();
};
} } }
SIZE_ASSERT(nn_pia_common_Socket, 16);
OFFSET_ASSERT(nn_pia_common_Socket, m_unk0, 0);
OFFSET_ASSERT(nn_pia_common_Socket, m_unk4, 4);
OFFSET_ASSERT(nn_pia_common_Socket, m_unk8, 8);
OFFSET_ASSERT(nn_pia_common_Socket, m_unk9, 9);
