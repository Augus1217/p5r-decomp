#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct SecureConnectionProtocolClient
{
    s64 m_unk0;
    u8 m_unk8[64];
    u16 m_unk48;
    u8 m_unk4a[22];
    u8 m_unk60;
    u8 m_unk61[15];
    u8 m_unk70;
    u8 m_unk71[23];
    s64 m_unk88;
    ~SecureConnectionProtocolClient();
    s64 ExtractCallSpecificResults(nn_nex_Message*a0, nn_nex_ProtocolCallContext*a1);
    s64 CreateResponder() const;
    SecureConnectionProtocolClient(unsigned short protocolId);
    s64 ProtoReturn_ReplaceURL(nn_nex_Message*a0, nn_nex_ProtocolCallContext*a1);
    s64 ProtoReturn_SendReport(nn_nex_Message*a0, nn_nex_ProtocolCallContext*a1);
    s64 CallRegister(nn_nex_ProtocolCallContext*a0, nn_nex_qResult*a1, nn::nex::qList<nn_nex_StationURL> const&a2, unsigned int*a3, nn_nex_StationURL*a4);
    s64 CallRequestConnectionData(nn_nex_ProtocolCallContext*a0, bool*a1, unsigned int const&a2, unsigned long const&a3, nn::nex::qList<nn_nex_ConnectionData>*a4);
    s64 CallRegisterEx(nn_nex_ProtocolCallContext*a0, nn_nex_qResult*a1, nn::nex::qList<nn_nex_StationURL> const&a2, unsigned int*a3, nn_nex_StationURL*a4, nn::nex::AnyObjectHolder<nn_nex_Data, nn_nex_String> const&a5);
    u64 CallSendReport(nn_nex_ProtocolCallContext*a0, unsigned int const&a1, nn_nex_qBuffer const&a2);
};
} }
SIZE_ASSERT(nn_nex_SecureConnectionProtocolClient, 144);
OFFSET_ASSERT(nn_nex_SecureConnectionProtocolClient, m_unk0, 0);
OFFSET_ASSERT(nn_nex_SecureConnectionProtocolClient, m_unk8, 8);
OFFSET_ASSERT(nn_nex_SecureConnectionProtocolClient, m_unk48, 72);
OFFSET_ASSERT(nn_nex_SecureConnectionProtocolClient, m_unk4a, 74);
OFFSET_ASSERT(nn_nex_SecureConnectionProtocolClient, m_unk60, 96);
OFFSET_ASSERT(nn_nex_SecureConnectionProtocolClient, m_unk61, 97);
OFFSET_ASSERT(nn_nex_SecureConnectionProtocolClient, m_unk70, 112);
OFFSET_ASSERT(nn_nex_SecureConnectionProtocolClient, m_unk71, 113);
OFFSET_ASSERT(nn_nex_SecureConnectionProtocolClient, m_unk88, 136);

namespace nn { namespace nex { 
struct SecureConnectionServiceDDLDeclarations
{
    // layout unknown: no IDB struct
    s64 Init();
    ~SecureConnectionServiceDDLDeclarations();
};
} }

namespace nn { namespace nex { namespace ConnectionDataList { void Extract(nn_nex_Message*a0); } } }
