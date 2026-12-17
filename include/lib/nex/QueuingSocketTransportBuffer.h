#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x8.
class QueuingSocketTransportBuffer
{
public:
    s64 m_vptr; ///< 0x0

    ~QueuingSocketTransportBuffer();
    s64 SendBuffer(nn::nex::Buffer const&a0, nn::nex::InetAddress const&a1);
    s64 IsRecvDataExists() const;
    s64 RecvBuffer(nn::nex::Buffer *a0, nn::nex::InetAddress *a1);
};
} }
SIZE_ASSERT(nn::nex::QueuingSocketTransportBuffer, 8);
OFFSET_ASSERT(nn::nex::QueuingSocketTransportBuffer, m_vptr, 0);
