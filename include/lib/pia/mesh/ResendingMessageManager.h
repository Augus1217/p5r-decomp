#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0x5F8.
class ResendingMessageManager
{
public:
    s64 m_pDeadline; ///< 0x0
    s64 m_pSendTime; ///< 0x8
    s64 m_pMessageIds; ///< 0x10
    s64 m_pBuffers; ///< 0x18
    s64 m_pLengths; ///< 0x20
    s64 m_pStatus; ///< 0x28
    s64 m_pAddresses; ///< 0x30
    s64 m_pSeqIds; ///< 0x38
    s64 m_pFlags; ///< 0x40
    s64 m_pSender; ///< 0x48
    s32 m_sequenceId; ///< 0x50
    u8 m_unk54[1440]; ///< 0x54
    s32 m_entryCount; ///< 0x5F4

    ~ResendingMessageManager();
    nn::pia::Result Initialize(u32 a0);
    s64 Finalize();
    nn::pia::Result Startup(nn::pia::mesh::MeshPacketWriter *a0);
    void *Clear();
    nn::pia::Result Dispatch();
    nn::pia::Result SetSendMessageByStationAddress(u32 *a0, u8 const*a1, u32 a2, nn::pia::common::StationAddress const&a3, nn::pia::transport::ProtocolId a4, s64 a5);
    nn::pia::Result SetSendMessageCommon(u32 *a0, u8 const*a1, u32 a2, nn::pia::transport::ProtocolId a3, bool a4, s64 a5, u32 *a6);
    nn::pia::Result SetSendMessageByStationIndex(u32 *a0, u8 const*a1, u32 a2, u8 a3, nn::pia::transport::ProtocolId a4, bool a5, s64 a6);
    s32 CheckNowResending(u32 a0) const;
    s32 ExtractAckIdFromMessage(u8 const*a0, u32 a1) const;
    s64 StopResending(u32 a0);
    static u64 *SetInterval(nn::pia::common::TimeSpan *a0);
};
} } }
SIZE_ASSERT(nn::pia::mesh::ResendingMessageManager, 1528);
OFFSET_ASSERT(nn::pia::mesh::ResendingMessageManager, m_pDeadline, 0);
OFFSET_ASSERT(nn::pia::mesh::ResendingMessageManager, m_pSendTime, 8);
OFFSET_ASSERT(nn::pia::mesh::ResendingMessageManager, m_pMessageIds, 16);
OFFSET_ASSERT(nn::pia::mesh::ResendingMessageManager, m_pBuffers, 24);
OFFSET_ASSERT(nn::pia::mesh::ResendingMessageManager, m_pLengths, 32);
OFFSET_ASSERT(nn::pia::mesh::ResendingMessageManager, m_pStatus, 40);
OFFSET_ASSERT(nn::pia::mesh::ResendingMessageManager, m_pAddresses, 48);
OFFSET_ASSERT(nn::pia::mesh::ResendingMessageManager, m_pSeqIds, 56);
OFFSET_ASSERT(nn::pia::mesh::ResendingMessageManager, m_pFlags, 64);
OFFSET_ASSERT(nn::pia::mesh::ResendingMessageManager, m_pSender, 72);
OFFSET_ASSERT(nn::pia::mesh::ResendingMessageManager, m_sequenceId, 80);
OFFSET_ASSERT(nn::pia::mesh::ResendingMessageManager, m_unk54, 84);
OFFSET_ASSERT(nn::pia::mesh::ResendingMessageManager, m_entryCount, 1524);
