#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedStream.h"

namespace nn { namespace nex { 
struct StreamManager
{
    s64 m_unk0;
    u8 m_unk8[4];
    u8 m_unkc;
    u8 m_unkd[3];
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    u8 m_unk38;
    u8 m_unk39[7];
    s64 m_unk40;
    s32 m_unk48;
    s32 m_unk4c;
    s64 m_unk50;
    s64 m_unk58;
    s64 m_unk60;
    ~StreamManager();
    s64 SetCredentials(nn_nex_Credentials*a0);
    StreamManager(nn_nex_Stream_Type a0, nn_nex_RootTransport*a1);
    s64 SetStreamKey();
    u64 Cleanup();
    s64 Initialize(unsigned short a0, unsigned char a1, unsigned int a2);
    u64 InitializeImpl(unsigned short a0, unsigned char a1, unsigned int a2);
    s64 Terminate();
    s64 IsTerminated() const;
    s64 AssociateSecureStream(nn_nex_ConnectionOrientedStream*a0, bool (*a1)(nn_nex_UserContext const&, nn_nex_Buffer*, nn_nex_Buffer*, nn_nex_EndPoint*));
    s64 SetSandboxAccessKey(nn_nex_String const&a0);
    u64 SetProtocolRequestBroker(nn_nex_ProtocolRequestBrokerInterface*a0);
};
} }
SIZE_ASSERT(nn_nex_StreamManager, 104);
OFFSET_ASSERT(nn_nex_StreamManager, m_unk0, 0);
OFFSET_ASSERT(nn_nex_StreamManager, m_unk8, 8);
OFFSET_ASSERT(nn_nex_StreamManager, m_unkc, 12);
OFFSET_ASSERT(nn_nex_StreamManager, m_unkd, 13);
OFFSET_ASSERT(nn_nex_StreamManager, m_unk10, 16);
OFFSET_ASSERT(nn_nex_StreamManager, m_unk18, 24);
OFFSET_ASSERT(nn_nex_StreamManager, m_unk20, 32);
OFFSET_ASSERT(nn_nex_StreamManager, m_unk28, 40);
OFFSET_ASSERT(nn_nex_StreamManager, m_unk30, 48);
OFFSET_ASSERT(nn_nex_StreamManager, m_unk38, 56);
OFFSET_ASSERT(nn_nex_StreamManager, m_unk39, 57);
OFFSET_ASSERT(nn_nex_StreamManager, m_unk40, 64);
OFFSET_ASSERT(nn_nex_StreamManager, m_unk48, 72);
OFFSET_ASSERT(nn_nex_StreamManager, m_unk4c, 76);
OFFSET_ASSERT(nn_nex_StreamManager, m_unk50, 80);
OFFSET_ASSERT(nn_nex_StreamManager, m_unk58, 88);
OFFSET_ASSERT(nn_nex_StreamManager, m_unk60, 96);
