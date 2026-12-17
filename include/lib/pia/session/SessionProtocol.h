#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace session { 
struct SessionProtocol
{
    enum MessageType : u32
    {
    };
    typedef MessageType nn_pia_session_SessionProtocol_MessageType;
    s64 m_unk0;
    u8 m_unk8[278];
    u16 m_unk11e;
    s64 m_unk120;
    u16 m_unk128;
    u8 m_unk12a;
    u8 m_unk12b;
    u8 m_unk12c;
    u8 m_unk12d[7];
    u8 m_unk134;
    u8 m_unk135[7];
    u8 m_unk13c;
    u8 m_unk13d[8];
    u8 m_unk145;
    u8 m_unk146;
    u8 m_unk147[1];
    ~SessionProtocol();
    void Destroy();
    void Trace(unsigned long a0) const;
    s64 GetProtocolType() const;
    nn_pia_Result StartupWithStationAddress(nn_pia_common_StationAddress const&a0);
    s64 CleanupWithStationAddress();
    s64 Dispatch();
    void UpdateProtocolEvent(long a0);
    nn_pia_session_SessionProtocol *Cleanup();
    nn_pia_Result Initialize(unsigned short a0);
    s64 Finalize();
    s64 ParseHelper(nn_pia_transport_ReceivedMessageAccessor const&a0);
    s64 ParseNextSessionId(nn_pia_transport_ReceivedMessageAccessor const&a0);
    void ParseAnswerToInvitation(nn_pia_transport_ReceivedMessageAccessor const&a0);
    void ParseCompletionForMigrateSession(nn_pia_transport_ReceivedMessageAccessor const&a0);
    void SendPreparedForMigrateSession(unsigned char a0, unsigned long a1, unsigned int a2, bool a3);
    s64 SendCompletionInvitation(unsigned char a0, unsigned long*a1, unsigned short a2, unsigned long a3, unsigned long*a4, unsigned short a5);
    nn_pia_Result SendCompletionFailureResponse(unsigned char a0, unsigned long a1);
    s64 SendAnswerToInvitation(unsigned char a0, unsigned long a1, bool a2);
    s64 SendAnswerToDestroyInvitation(unsigned char a0, unsigned long a1, bool a2);
    nn_pia_Result SendAnswerToInvitationCore(nn_pia_session_SessionProtocol_MessageType a0, unsigned char a1, unsigned long a2, bool a3);
    nn_pia_Result SendNextSessionId(unsigned char a0, unsigned int a1, unsigned int a2, unsigned long a3, unsigned char const*a4, unsigned int a5, unsigned long*a6, unsigned short a7);
    nn_pia_Result IsAbleToSendReliableMessage(nn_pia_transport_ReliableSlidingWindow*a0, unsigned int a1);
    nn_pia_Result SendCompletionForMigrateSession(unsigned char a0, unsigned long a1, bool a2);
    nn_pia_Result SendInvitationCore(nn_pia_session_SessionProtocol_MessageType a0, unsigned char a1, unsigned long*a2, unsigned short a3, unsigned long a4, unsigned long*a5, unsigned short a6);
    s64 SendInvitationAsCompanion(unsigned char a0, unsigned long*a1, unsigned short a2, unsigned long a3, unsigned long*a4, unsigned short a5);
    s64 SendDestroyInvitation(unsigned char a0, unsigned long*a1, unsigned short a2, unsigned long a3, unsigned long*a4, unsigned short a5);
    s64 SendLeaveMeshInvitation(unsigned char a0, unsigned long*a1, unsigned short a2, unsigned long a3, unsigned long*a4, unsigned short a5);
    s64 SendAnswerToCompletionInvitation(unsigned char a0, unsigned long a1, bool a2);
};
} } }
typedef nn::pia::session::SessionProtocol::MessageType nn_pia_session_SessionProtocol_MessageType;
SIZE_ASSERT(nn_pia_session_SessionProtocol, 328);
OFFSET_ASSERT(nn_pia_session_SessionProtocol, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_SessionProtocol, m_unk8, 8);
OFFSET_ASSERT(nn_pia_session_SessionProtocol, m_unk11e, 286);
OFFSET_ASSERT(nn_pia_session_SessionProtocol, m_unk120, 288);
OFFSET_ASSERT(nn_pia_session_SessionProtocol, m_unk128, 296);
OFFSET_ASSERT(nn_pia_session_SessionProtocol, m_unk12a, 298);
OFFSET_ASSERT(nn_pia_session_SessionProtocol, m_unk12b, 299);
OFFSET_ASSERT(nn_pia_session_SessionProtocol, m_unk12c, 300);
OFFSET_ASSERT(nn_pia_session_SessionProtocol, m_unk12d, 301);
OFFSET_ASSERT(nn_pia_session_SessionProtocol, m_unk134, 308);
OFFSET_ASSERT(nn_pia_session_SessionProtocol, m_unk135, 309);
OFFSET_ASSERT(nn_pia_session_SessionProtocol, m_unk13c, 316);
OFFSET_ASSERT(nn_pia_session_SessionProtocol, m_unk13d, 317);
OFFSET_ASSERT(nn_pia_session_SessionProtocol, m_unk145, 325);
OFFSET_ASSERT(nn_pia_session_SessionProtocol, m_unk146, 326);
OFFSET_ASSERT(nn_pia_session_SessionProtocol, m_unk147, 327);
