#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x18.
class SecureConnectionClient
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    s64 m_pConnection; ///< 0x10

    s64 RegisterURLsEx(nn::nex::ProtocolCallContext *a0, nn::nex::qResult *a1, nn::nex::StationURL *a2, nn::nex::AnyObjectHolder<nn::nex::Data, nn::nex::String> const&a3);
    ~SecureConnectionClient();
    s64 TestConnectivity(nn::nex::ProtocolCallContext *a0);
    s64 PrepareURLs(nn::nex::qList<nn::nex::StationURL>&a0);
    s64 ReplaceURL(nn::nex::ProtocolCallContext *a0, nn::nex::StationURL const&a1, nn::nex::StationURL const&a2);
    void SendReport(unsigned int a0, void const*a1, unsigned int a2);
};
} }
SIZE_ASSERT(nn::nex::SecureConnectionClient, 24);
OFFSET_ASSERT(nn::nex::SecureConnectionClient, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::SecureConnectionClient, m_unk8, 8);
OFFSET_ASSERT(nn::nex::SecureConnectionClient, m_pConnection, 16);
