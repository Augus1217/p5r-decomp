#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct QueuingSocketTransportBuffer
{
    s64 m_unk0;
    ~QueuingSocketTransportBuffer();
    s64 IsRecvDataExists() const;
    s64 SendBuffer(nn_nex_Buffer const&a0, nn_nex_InetAddress const&a1);
    s64 RecvBuffer(nn_nex_Buffer*a0, nn_nex_InetAddress*a1);
};
} }
SIZE_ASSERT(nn_nex_QueuingSocketTransportBuffer, 8);
OFFSET_ASSERT(nn_nex_QueuingSocketTransportBuffer, m_unk0, 0);
