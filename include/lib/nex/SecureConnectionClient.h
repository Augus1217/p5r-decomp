#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct SecureConnectionClient
{
    u8 m_unk0[16];
    s64 m_unk10;
    ~SecureConnectionClient();
    s64 TestConnectivity(nn_nex_ProtocolCallContext*a0);
    s64 RegisterURLsEx(nn_nex_ProtocolCallContext*a0, nn_nex_qResult*a1, nn_nex_StationURL*a2, nn::nex::AnyObjectHolder<nn_nex_Data, nn_nex_String> const&a3);
    s64 PrepareURLs(nn::nex::qList<nn_nex_StationURL>&a0);
    s64 ReplaceURL(nn_nex_ProtocolCallContext*a0, nn_nex_StationURL const&a1, nn_nex_StationURL const&a2);
    void SendReport(unsigned int a0, void const*a1, unsigned int a2);
};
} }
SIZE_ASSERT(nn_nex_SecureConnectionClient, 24);
OFFSET_ASSERT(nn_nex_SecureConnectionClient, m_unk0, 0);
OFFSET_ASSERT(nn_nex_SecureConnectionClient, m_unk10, 16);
