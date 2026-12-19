#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/qResult.h"

namespace nn { namespace nex { 
/// Size 0xE8.
class JobProcessProtocolMessage
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_unk8[60]; ///< 0x8
    s32 m_sequenceId; ///< 0x44
    u8 m_unk48[32]; ///< 0x48
    s64 m_pConnection; ///< 0x68
    s64 m_pContext; ///< 0x70
    s64 m_timeoutSeconds; ///< 0x78
    s64 m_retryCount; ///< 0x80
    s64 m_operation; ///< 0x88
    u8 m_unk90[24]; ///< 0x90
    s64 m_pOwner; ///< 0xA8
    u8 m_isSent; ///< 0xB0
    u8 m_unkb1[7]; ///< 0xB1
    s32 m_messageType; ///< 0xB8
    u8 m_unkbc[4]; ///< 0xBC
    s32 m_callId; ///< 0xC0
    u8 m_unkc4[4]; ///< 0xC4
    nn::nex::qResult m_result; ///< 0xC8
    s64 m_pCallContext; ///< 0xE0

    JobProcessProtocolMessage(nn::nex::ProtocolRequestBrokerInterface *a0, nn::nex::EndPoint *a1, nn::nex::Buffer *a2);
    ~JobProcessProtocolMessage();
    s64 Execute();
    s64 Trace(u64 a0);
};
} }
SIZE_ASSERT(nn::nex::JobProcessProtocolMessage, 232);
OFFSET_ASSERT(nn::nex::JobProcessProtocolMessage, m_vtable, 0);
OFFSET_ASSERT(nn::nex::JobProcessProtocolMessage, m_unk8, 8);
OFFSET_ASSERT(nn::nex::JobProcessProtocolMessage, m_sequenceId, 68);
OFFSET_ASSERT(nn::nex::JobProcessProtocolMessage, m_unk48, 72);
OFFSET_ASSERT(nn::nex::JobProcessProtocolMessage, m_pConnection, 104);
OFFSET_ASSERT(nn::nex::JobProcessProtocolMessage, m_pContext, 112);
OFFSET_ASSERT(nn::nex::JobProcessProtocolMessage, m_timeoutSeconds, 120);
OFFSET_ASSERT(nn::nex::JobProcessProtocolMessage, m_retryCount, 128);
OFFSET_ASSERT(nn::nex::JobProcessProtocolMessage, m_operation, 136);
OFFSET_ASSERT(nn::nex::JobProcessProtocolMessage, m_unk90, 144);
OFFSET_ASSERT(nn::nex::JobProcessProtocolMessage, m_pOwner, 168);
OFFSET_ASSERT(nn::nex::JobProcessProtocolMessage, m_isSent, 176);
OFFSET_ASSERT(nn::nex::JobProcessProtocolMessage, m_unkb1, 177);
OFFSET_ASSERT(nn::nex::JobProcessProtocolMessage, m_messageType, 184);
OFFSET_ASSERT(nn::nex::JobProcessProtocolMessage, m_unkbc, 188);
OFFSET_ASSERT(nn::nex::JobProcessProtocolMessage, m_callId, 192);
OFFSET_ASSERT(nn::nex::JobProcessProtocolMessage, m_unkc4, 196);
OFFSET_ASSERT(nn::nex::JobProcessProtocolMessage, m_result, 200);
OFFSET_ASSERT(nn::nex::JobProcessProtocolMessage, m_pCallContext, 224);
