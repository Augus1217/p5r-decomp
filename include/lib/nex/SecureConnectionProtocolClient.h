#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x90.
class SecureConnectionProtocolClient
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[64]; ///< 0x8
    u16 m_protocolVersion; ///< 0x48
    u8 m_unk4a[22]; ///< 0x4A
    u8 m_flags; ///< 0x60
    u8 m_unk61[15]; ///< 0x61
    u8 m_isConnected; ///< 0x70
    u8 m_unk71[23]; ///< 0x71
    s64 m_pStream; ///< 0x88

    SecureConnectionProtocolClient(unsigned short protocolId);
    s64 ProtoReturn_ReplaceURL(nn::nex::Message *a0, nn::nex::ProtocolCallContext *a1);
    s64 ProtoReturn_SendReport(nn::nex::Message *a0, nn::nex::ProtocolCallContext *a1);
    s64 CallRegister(nn::nex::ProtocolCallContext *a0, nn::nex::qResult *a1, nn::nex::qList<nn::nex::StationURL> const&a2, unsigned int *a3, nn::nex::StationURL *a4);
    s64 CallRequestConnectionData(nn::nex::ProtocolCallContext *a0, bool *a1, unsigned int const&a2, unsigned long const&a3, nn::nex::qList<nn::nex::ConnectionData>*a4);
    s64 CallRegisterEx(nn::nex::ProtocolCallContext *a0, nn::nex::qResult *a1, nn::nex::qList<nn::nex::StationURL> const&a2, unsigned int *a3, nn::nex::StationURL *a4, nn::nex::AnyObjectHolder<nn::nex::Data, nn::nex::String> const&a5);
    u64 CallSendReport(nn::nex::ProtocolCallContext *a0, unsigned int const&a1, nn::nex::qBuffer const&a2);
    s64 ExtractCallSpecificResults(nn::nex::Message *a0, nn::nex::ProtocolCallContext *a1);
    ~SecureConnectionProtocolClient();
    s64 CreateResponder() const;
};
} }
SIZE_ASSERT(nn::nex::SecureConnectionProtocolClient, 144);
OFFSET_ASSERT(nn::nex::SecureConnectionProtocolClient, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::SecureConnectionProtocolClient, m_unk8, 8);
OFFSET_ASSERT(nn::nex::SecureConnectionProtocolClient, m_protocolVersion, 72);
OFFSET_ASSERT(nn::nex::SecureConnectionProtocolClient, m_unk4a, 74);
OFFSET_ASSERT(nn::nex::SecureConnectionProtocolClient, m_flags, 96);
OFFSET_ASSERT(nn::nex::SecureConnectionProtocolClient, m_unk61, 97);
OFFSET_ASSERT(nn::nex::SecureConnectionProtocolClient, m_isConnected, 112);
OFFSET_ASSERT(nn::nex::SecureConnectionProtocolClient, m_unk71, 113);
OFFSET_ASSERT(nn::nex::SecureConnectionProtocolClient, m_pStream, 136);

namespace nn { namespace nex { 
class SecureConnectionServiceDDLDeclarations
{
public:
    // layout unknown: no IDB struct
    s64 Init();
    ~SecureConnectionServiceDDLDeclarations();
};
} }

namespace nn { namespace nex { namespace ConnectionDataList { void Extract(nn::nex::Message *a0); } } }
