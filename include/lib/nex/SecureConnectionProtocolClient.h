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
    u8 m_unk4a[6]; ///< 0x4A
    s64 m_sendSeqId; ///< 0x50
    s64 m_recvSeqId; ///< 0x58
    u8 m_flags; ///< 0x60
    u8 m_unk61[7]; ///< 0x61
    s64 m_lastSendTime; ///< 0x68
    u8 m_isConnected; ///< 0x70
    u8 m_unk71[7]; ///< 0x71
    s64 m_lastRecvTime; ///< 0x78
    s32 m_retryCount; ///< 0x80
    u8 m_unk84[4]; ///< 0x84
    s64 m_pStream; ///< 0x88

    SecureConnectionProtocolClient(u16 protocolId);
    s64 ProtoReturn_ReplaceURL(nn::nex::Message *a0, nn::nex::ProtocolCallContext *a1);
    s64 ProtoReturn_SendReport(nn::nex::Message *a0, nn::nex::ProtocolCallContext *a1);
    s32 CallRegister(nn::nex::ProtocolCallContext *a0, nn::nex::qResult *a1, nn::nex::qList<nn::nex::StationURL> const&a2, u32 *a3, nn::nex::StationURL *a4);
    s32 CallRequestConnectionData(nn::nex::ProtocolCallContext *a0, bool *a1, u32 const&a2, u64 const&a3, nn::nex::qList<nn::nex::ConnectionData>*a4);
    s32 CallRegisterEx(nn::nex::ProtocolCallContext *a0, nn::nex::qResult *a1, nn::nex::qList<nn::nex::StationURL> const&a2, u32 *a3, nn::nex::StationURL *a4, nn::nex::AnyObjectHolder<nn::nex::Data, nn::nex::String> const&a5);
    u64 CallSendReport(nn::nex::ProtocolCallContext *a0, u32 const&a1, nn::nex::qBuffer const&a2);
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
OFFSET_ASSERT(nn::nex::SecureConnectionProtocolClient, m_sendSeqId, 80);
OFFSET_ASSERT(nn::nex::SecureConnectionProtocolClient, m_recvSeqId, 88);
OFFSET_ASSERT(nn::nex::SecureConnectionProtocolClient, m_flags, 96);
OFFSET_ASSERT(nn::nex::SecureConnectionProtocolClient, m_unk61, 97);
OFFSET_ASSERT(nn::nex::SecureConnectionProtocolClient, m_lastSendTime, 104);
OFFSET_ASSERT(nn::nex::SecureConnectionProtocolClient, m_isConnected, 112);
OFFSET_ASSERT(nn::nex::SecureConnectionProtocolClient, m_unk71, 113);
OFFSET_ASSERT(nn::nex::SecureConnectionProtocolClient, m_lastRecvTime, 120);
OFFSET_ASSERT(nn::nex::SecureConnectionProtocolClient, m_retryCount, 128);
OFFSET_ASSERT(nn::nex::SecureConnectionProtocolClient, m_unk84, 132);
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
