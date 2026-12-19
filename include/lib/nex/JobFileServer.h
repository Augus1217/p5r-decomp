#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/CallContext.h"
#include "lib/nex/HttpConnection.h"

namespace nn { namespace nex { 
/// Size 0x1D8.
class JobFileServer
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[152]; ///< 0x8
    s64 m_pOwner; ///< 0xA0
    s32 m_state; ///< 0xA8
    u8 m_unkac[4]; ///< 0xAC
    s64 m_path; ///< 0xB0
    u8 m_unkb8[32]; ///< 0xB8
    s32 m_method; ///< 0xD8
    u8 m_unkdc[4]; ///< 0xDC
    s64 m_pConnection; ///< 0xE0
    nn::nex::CallContext m_callContext; ///< 0xE8
    u8 m_unk178[12]; ///< 0x178
    s32 m_status; ///< 0x184
    s64 m_pBufferBegin; ///< 0x188
    s64 m_pBufferEnd; ///< 0x190
    u8 m_unk198[8]; ///< 0x198
    u8 m_isActive; ///< 0x1A0
    u8 m_unk1a1[7]; ///< 0x1A1
    s64 m_localPath; ///< 0x1A8
    u8 m_unk1b0[32]; ///< 0x1B0
    s64 m_pUserData; ///< 0x1D0

    ~JobFileServer();
    s64 PrepareRequest(nn::nex::HttpConnection *a0);
    void CompleteJob(nn::nex::qResult const&a0);
    s64 PostChunkedBuffer(nn::nex::HttpConnection *a0, u8 *a1, u64 a2, bool *a3);
    s64 ProcessResponseHeader(nn::nex::HttpConnection *a0, s32 a1);
    s64 ProcessResponse(u8 const*a0, u64 a1);
    nn::nex::qResult Initialize(u32 a0, nn::nex::String const&a1, nn::nex::HttpConnection::Method a2, nn::nex::HttpEventListener *a3, u64 a4);
    void StepStartRequest();
    s64 Destroy();
};
} }
SIZE_ASSERT(nn::nex::JobFileServer, 472);
OFFSET_ASSERT(nn::nex::JobFileServer, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::JobFileServer, m_unk8, 8);
OFFSET_ASSERT(nn::nex::JobFileServer, m_pOwner, 160);
OFFSET_ASSERT(nn::nex::JobFileServer, m_state, 168);
OFFSET_ASSERT(nn::nex::JobFileServer, m_unkac, 172);
OFFSET_ASSERT(nn::nex::JobFileServer, m_path, 176);
OFFSET_ASSERT(nn::nex::JobFileServer, m_unkb8, 184);
OFFSET_ASSERT(nn::nex::JobFileServer, m_method, 216);
OFFSET_ASSERT(nn::nex::JobFileServer, m_unkdc, 220);
OFFSET_ASSERT(nn::nex::JobFileServer, m_pConnection, 224);
OFFSET_ASSERT(nn::nex::JobFileServer, m_callContext, 232);
OFFSET_ASSERT(nn::nex::JobFileServer, m_unk178, 376);
OFFSET_ASSERT(nn::nex::JobFileServer, m_status, 388);
OFFSET_ASSERT(nn::nex::JobFileServer, m_pBufferBegin, 392);
OFFSET_ASSERT(nn::nex::JobFileServer, m_pBufferEnd, 400);
OFFSET_ASSERT(nn::nex::JobFileServer, m_unk198, 408);
OFFSET_ASSERT(nn::nex::JobFileServer, m_isActive, 416);
OFFSET_ASSERT(nn::nex::JobFileServer, m_unk1a1, 417);
OFFSET_ASSERT(nn::nex::JobFileServer, m_localPath, 424);
OFFSET_ASSERT(nn::nex::JobFileServer, m_unk1b0, 432);
OFFSET_ASSERT(nn::nex::JobFileServer, m_pUserData, 464);

namespace nn { namespace nex { namespace ProtocolManager { s64 RegisterProtocol(u16 a0, nn::nex::Protocol *a1); } } }
