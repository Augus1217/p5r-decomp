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
    s64 m_pSlidingWindows; ///< 0x120
    u16 m_windowNum; ///< 0x128
    u8 m_messageId; ///< 0x12A
    u8 m_protocolVersion; ///< 0x12B
    u8 m_connectMode; ///< 0x12C
    u8 m_unk12d[7]; ///< 0x12D
    u8 m_recvMode; ///< 0x134
    u8 m_unk135[7]; ///< 0x135
    u8 m_slotNum; ///< 0x13C
    u8 m_unk13d[8]; ///< 0x13D
    u8 m_isSecure; ///< 0x145
    u8 m_version; ///< 0x146
    u8 m_unk147[1]; ///< 0x147

    nn::pia::session::SessionProtocol *Cleanup();
    ~SessionProtocol();
    void Destroy();
    nn::pia::Result Initialize(unsigned short a0);
    s64 Finalize();
    nn::pia::Result StartupWithStationAddress(nn::pia::common::StationAddress const&a0);
    s64 CleanupWithStationAddress();
    s64 Dispatch();
    s64 ParseHelper(nn::pia::transport::ReceivedMessageAccessor const&a0);
    void UpdateProtocolEvent(long a0);
    s64 ParseNextSessionId(nn::pia::transport::ReceivedMessageAccessor const&a0);
    void ParseAnswerToInvitation(nn::pia::transport::ReceivedMessageAccessor const&a0);
    void ParseCompletionForMigrateSession(nn::pia::transport::ReceivedMessageAccessor const&a0);
    void SendPreparedForMigrateSession(unsigned char a0, unsigned long a1, unsigned int a2, bool a3);
    s64 SendCompletionInvitation(unsigned char a0, unsigned long *a1, unsigned short a2, unsigned long a3, unsigned long *a4, unsigned short a5);
    nn::pia::Result SendCompletionFailureResponse(unsigned char a0, unsigned long a1);
    s64 SendAnswerToInvitation(unsigned char a0, unsigned long a1, bool a2);
    s64 SendAnswerToDestroyInvitation(unsigned char a0, unsigned long a1, bool a2);
    nn::pia::Result SendAnswerToInvitationCore(nn::pia::session::SessionProtocol::MessageType a0, unsigned char a1, unsigned long a2, bool a3);
    nn::pia::Result SendNextSessionId(unsigned char a0, unsigned int a1, unsigned int a2, unsigned long a3, unsigned char const*a4, unsigned int a5, unsigned long *a6, unsigned short a7);
    nn::pia::Result IsAbleToSendReliableMessage(nn::pia::transport::ReliableSlidingWindow *a0, unsigned int a1);
    nn::pia::Result SendCompletionForMigrateSession(unsigned char a0, unsigned long a1, bool a2);
    nn::pia::Result SendInvitationCore(nn::pia::session::SessionProtocol::MessageType a0, unsigned char a1, unsigned long *a2, unsigned short a3, unsigned long a4, unsigned long *a5, unsigned short a6);
    s64 SendInvitationAsCompanion(unsigned char a0, unsigned long *a1, unsigned short a2, unsigned long a3, unsigned long *a4, unsigned short a5);
    s64 SendDestroyInvitation(unsigned char a0, unsigned long *a1, unsigned short a2, unsigned long a3, unsigned long *a4, unsigned short a5);
    s64 SendLeaveMeshInvitation(unsigned char a0, unsigned long *a1, unsigned short a2, unsigned long a3, unsigned long *a4, unsigned short a5);
    s64 SendAnswerToCompletionInvitation(unsigned char a0, unsigned long a1, bool a2);
    void Trace(unsigned long a0) const;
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
OFFSET_ASSERT(nn::pia::session::SessionProtocol, m_slotNum, 316);
OFFSET_ASSERT(nn::pia::session::SessionProtocol, m_unk13d, 317);
OFFSET_ASSERT(nn::pia::session::SessionProtocol, m_isSecure, 325);
OFFSET_ASSERT(nn::pia::session::SessionProtocol, m_version, 326);
OFFSET_ASSERT(nn::pia::session::SessionProtocol, m_unk147, 327);
