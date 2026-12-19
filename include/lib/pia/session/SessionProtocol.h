#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace session { 
/// Size 0x148.
class SessionProtocol
{
public:
    enum MessageType : u32
    {
    };
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[278]; ///< 0x8
    u16 m_seqNum; ///< 0x11E
    nn::pia::transport::ReliableSlidingWindow *m_pSlidingWindows; ///< 0x120
    u16 m_windowNum; ///< 0x128
    u8 m_messageId; ///< 0x12A
    u8 m_protocolVersion; ///< 0x12B
    u8 m_connectMode; ///< 0x12C
    u8 m_unk12d[7]; ///< 0x12D
    u8 m_recvMode; ///< 0x134
    u8 m_unk135[5]; ///< 0x135
    u8 m_slotIndex; ///< 0x13A
    u8 m_unk13b[1]; ///< 0x13B
    u8 m_slotNum; ///< 0x13C
    u8 m_unk13d[8]; ///< 0x13D
    u8 m_isSecure; ///< 0x145
    u8 m_version; ///< 0x146
    u8 m_unk147[1]; ///< 0x147

    nn::pia::session::SessionProtocol *Cleanup();
    ~SessionProtocol();
    void Destroy();
    nn::pia::Result Initialize(u16 a0);
    s64 Finalize();
    nn::pia::Result StartupWithStationAddress(nn::pia::common::StationAddress const&a0);
    s64 CleanupWithStationAddress();
    s64 Dispatch();
    s64 ParseHelper(nn::pia::transport::ReceivedMessageAccessor const&a0);
    void UpdateProtocolEvent(s64 a0);
    s64 ParseNextSessionId(nn::pia::transport::ReceivedMessageAccessor const&a0);
    void ParseAnswerToInvitation(nn::pia::transport::ReceivedMessageAccessor const&a0);
    void ParseCompletionForMigrateSession(nn::pia::transport::ReceivedMessageAccessor const&a0);
    void SendPreparedForMigrateSession(u8 a0, u64 a1, u32 a2, bool a3);
    s64 SendCompletionInvitation(u8 a0, u64 *a1, u16 a2, u64 a3, u64 *a4, u16 a5);
    nn::pia::Result SendCompletionFailureResponse(u8 a0, u64 a1);
    s64 SendAnswerToInvitation(u8 a0, u64 a1, bool a2);
    s64 SendAnswerToDestroyInvitation(u8 a0, u64 a1, bool a2);
    nn::pia::Result SendAnswerToInvitationCore(nn::pia::session::SessionProtocol::MessageType a0, u8 a1, u64 a2, bool a3);
    nn::pia::Result SendNextSessionId(u8 a0, u32 a1, u32 a2, u64 a3, u8 const*a4, u32 a5, u64 *a6, u16 a7);
    nn::pia::Result IsAbleToSendReliableMessage(nn::pia::transport::ReliableSlidingWindow *a0, u32 a1);
    nn::pia::Result SendCompletionForMigrateSession(u8 a0, u64 a1, bool a2);
    nn::pia::Result SendInvitationCore(nn::pia::session::SessionProtocol::MessageType a0, u8 a1, u64 *a2, u16 a3, u64 a4, u64 *a5, u16 a6);
    s64 SendInvitationAsCompanion(u8 a0, u64 *a1, u16 a2, u64 a3, u64 *a4, u16 a5);
    s64 SendDestroyInvitation(u8 a0, u64 *a1, u16 a2, u64 a3, u64 *a4, u16 a5);
    s64 SendLeaveMeshInvitation(u8 a0, u64 *a1, u16 a2, u64 a3, u64 *a4, u16 a5);
    s64 SendAnswerToCompletionInvitation(u8 a0, u64 a1, bool a2);
    void Trace(u64 a0) const;
    s64 GetProtocolType() const;
};
} } }
SIZE_ASSERT(nn::pia::session::SessionProtocol, 328);
OFFSET_ASSERT(nn::pia::session::SessionProtocol, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::session::SessionProtocol, m_unk8, 8);
OFFSET_ASSERT(nn::pia::session::SessionProtocol, m_seqNum, 286);
OFFSET_ASSERT(nn::pia::session::SessionProtocol, m_pSlidingWindows, 288);
OFFSET_ASSERT(nn::pia::session::SessionProtocol, m_windowNum, 296);
OFFSET_ASSERT(nn::pia::session::SessionProtocol, m_messageId, 298);
OFFSET_ASSERT(nn::pia::session::SessionProtocol, m_protocolVersion, 299);
OFFSET_ASSERT(nn::pia::session::SessionProtocol, m_connectMode, 300);
OFFSET_ASSERT(nn::pia::session::SessionProtocol, m_unk12d, 301);
OFFSET_ASSERT(nn::pia::session::SessionProtocol, m_recvMode, 308);
OFFSET_ASSERT(nn::pia::session::SessionProtocol, m_unk135, 309);
OFFSET_ASSERT(nn::pia::session::SessionProtocol, m_slotIndex, 314);
OFFSET_ASSERT(nn::pia::session::SessionProtocol, m_unk13b, 315);
OFFSET_ASSERT(nn::pia::session::SessionProtocol, m_slotNum, 316);
OFFSET_ASSERT(nn::pia::session::SessionProtocol, m_unk13d, 317);
OFFSET_ASSERT(nn::pia::session::SessionProtocol, m_isSecure, 325);
OFFSET_ASSERT(nn::pia::session::SessionProtocol, m_version, 326);
OFFSET_ASSERT(nn::pia::session::SessionProtocol, m_unk147, 327);
