#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/HttpConnection.h"

namespace nn { namespace nex { 
struct JobFileServer
{
    u8 m_unk0[168];
    s32 m_unka8;
    u8 m_unkac[44];
    s32 m_unkd8;
    u8 m_unkdc[4];
    s64 m_unke0;
    u8 m_unke8[156];
    s32 m_unk184;
    s64 m_unk188;
    s64 m_unk190;
    u8 m_unk198[8];
    u8 m_unk1a0;
    u8 m_unk1a1[47];
    s64 m_unk1d0;
    ~JobFileServer();
    nn_nex_qResult Initialize(unsigned int a0, nn_nex_String const&a1, nn_nex_HttpConnection_Method a2, nn_nex_HttpEventListener*a3, unsigned long a4);
    s64 PrepareRequest(nn_nex_HttpConnection*a0);
    s64 PostChunkedBuffer(nn_nex_HttpConnection*a0, unsigned char*a1, unsigned long a2, bool*a3);
    s64 ProcessResponseHeader(nn_nex_HttpConnection*a0, int a1);
    s64 ProcessResponse(unsigned char const*a0, unsigned long a1);
    void CompleteJob(nn_nex_qResult const&a0);
    void StepStartRequest();
    s64 Destroy();
};
} }
SIZE_ASSERT(nn_nex_JobFileServer, 472);
OFFSET_ASSERT(nn_nex_JobFileServer, m_unk0, 0);
OFFSET_ASSERT(nn_nex_JobFileServer, m_unka8, 168);
OFFSET_ASSERT(nn_nex_JobFileServer, m_unkac, 172);
OFFSET_ASSERT(nn_nex_JobFileServer, m_unkd8, 216);
OFFSET_ASSERT(nn_nex_JobFileServer, m_unkdc, 220);
OFFSET_ASSERT(nn_nex_JobFileServer, m_unke0, 224);
OFFSET_ASSERT(nn_nex_JobFileServer, m_unke8, 232);
OFFSET_ASSERT(nn_nex_JobFileServer, m_unk184, 388);
OFFSET_ASSERT(nn_nex_JobFileServer, m_unk188, 392);
OFFSET_ASSERT(nn_nex_JobFileServer, m_unk190, 400);
OFFSET_ASSERT(nn_nex_JobFileServer, m_unk198, 408);
OFFSET_ASSERT(nn_nex_JobFileServer, m_unk1a0, 416);
OFFSET_ASSERT(nn_nex_JobFileServer, m_unk1a1, 417);
OFFSET_ASSERT(nn_nex_JobFileServer, m_unk1d0, 464);

namespace nn { namespace nex { namespace ProtocolManager { s64 RegisterProtocol(unsigned short a0, nn_nex_Protocol*a1); } } }
