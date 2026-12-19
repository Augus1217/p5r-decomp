#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace common { 
/// Size 0x10.
class Socket
{
public:
    s32 m_handle; ///< 0x0
    s32 m_refCount; ///< 0x4
    u8 m_socketType; ///< 0x8
    u8 m_unk9[3]; ///< 0x9
    s32 m_index; ///< 0xC

    nn::pia::Result SendWithTtl(s64 a0, u32 a1, s64 a2, u32 a3);
    Socket();
    ~Socket();
    nn::pia::Result Open(nn::socket::Family a0, nn::socket::Type a1, nn::socket::Protocol a2);
    void Close();
    void Bind(nn::pia::common::InetAddress const&a0, s32 a1, bool a2);
    static nn::pia::Result SetReuseAddress(s32 *a0, char a1);
    nn::pia::Result SetBroadcast(s32 a0);
    static nn::pia::Result SetTtl(s32 *a0, u8 a1);
    static nn::pia::Result RecvFrom(s32 *a0, void *a1, s32 a2, s64 a3, s64 a4, u32 *a5);
    nn::pia::Result SendTo(void *a0, s32 a1, s64 a2, u32 *a3);
    s32 GetAddressInfo(char const*a0, char const*a1, nn::socket::Family a2, nn::pia::common::InetAddress *a3, nn::pia::common::InetAddress *a4);
    void Nop();
};
} } }
SIZE_ASSERT(nn::pia::common::Socket, 16);
OFFSET_ASSERT(nn::pia::common::Socket, m_handle, 0);
OFFSET_ASSERT(nn::pia::common::Socket, m_refCount, 4);
OFFSET_ASSERT(nn::pia::common::Socket, m_socketType, 8);
OFFSET_ASSERT(nn::pia::common::Socket, m_unk9, 9);
OFFSET_ASSERT(nn::pia::common::Socket, m_index, 12);
