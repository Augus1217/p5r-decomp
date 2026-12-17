#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x20.
class Router
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[1]; ///< 0x8
    u8 m_isRegistered; ///< 0x9
    u8 m_unka[6]; ///< 0xA
    s64 m_pStream; ///< 0x10
    s64 m_pTransport; ///< 0x18

    u64 RouteMessage(nn::nex::Buffer *a0, nn::nex::InetAddress const*a1, unsigned short a2);
    ~Router();
    s64 HasRoute(nn::nex::InetAddress const*a0, nn::nex::InetAddress const*a1);
};
} }
SIZE_ASSERT(nn::nex::Router, 32);
OFFSET_ASSERT(nn::nex::Router, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::Router, m_unk8, 8);
OFFSET_ASSERT(nn::nex::Router, m_isRegistered, 9);
OFFSET_ASSERT(nn::nex::Router, m_unka, 10);
OFFSET_ASSERT(nn::nex::Router, m_pStream, 16);
OFFSET_ASSERT(nn::nex::Router, m_pTransport, 24);
