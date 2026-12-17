#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0x168.
class MeshProtocol
{
public:
    u8 m_unk0[352]; ///< 0x0
    s64 m_pOwner; ///< 0x160

    s64 SendMigrationStart(unsigned char a0, unsigned char a1);
    void Trace(nn::pia::common::TraceFlag const&a0) const;
};
} } }
SIZE_ASSERT(nn::pia::mesh::MeshProtocol, 360);
OFFSET_ASSERT(nn::pia::mesh::MeshProtocol, m_unk0, 0);
OFFSET_ASSERT(nn::pia::mesh::MeshProtocol, m_pOwner, 352);

namespace nn { namespace pia { namespace session { 
/// Size 0x1A0.
class MeshProtocol
{
public:
    s64 m_vptr; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s8 m_pOwner; ///< 0x30
    u8 m_unk31[3]; ///< 0x31
    s32 m_seqNum; ///< 0x34
    u8 m_unk38[8]; ///< 0x38
    s64 m_pStation; ///< 0x40
    u8 m_unk48[60]; ///< 0x48
    u8 m_isHost; ///< 0x84
    u8 m_unk85[7]; ///< 0x85
    u8 m_isConnected; ///< 0x8C
    u8 m_unk8d[1]; ///< 0x8D
    u8 m_isReady; ///< 0x8E
    u8 m_unk8f[1]; ///< 0x8F
    s64 m_pTransport; ///< 0x90
    s64 m_pHost; ///< 0x98
    u8 m_unka0[17]; ///< 0xA0
    u8 m_hasSession; ///< 0xB1
    u8 m_isJoined; ///< 0xB2
    u8 m_unkb3[9]; ///< 0xB3
    s32 m_sendFlags; ///< 0xBC
    s64 m_senderId; ///< 0xC0
    u8 m_unkc8[96]; ///< 0xC8
    nn::pia::session::JoinMeshJob *m_pJoinJob; ///< 0x128
    s64 m_pContext; ///< 0x130
    s64 m_pPeer; ///< 0x138
    s32 m_retryCount; ///< 0x140
    s32 m_timeoutMs; ///< 0x144
    s64 m_lastTick; ///< 0x148
    s64 m_pListener; ///< 0x150
    u8 m_isOpen; ///< 0x158
    u8 m_unk159[1]; ///< 0x159
    u16 m_slotCount; ///< 0x15A
    u8 m_unk15c[4]; ///< 0x15C
    s64 m_pSlots; ///< 0x160
    u8 m_unk168[4]; ///< 0x168
    s32 m_bufferSize; ///< 0x16C
    s64 m_pBuffer; ///< 0x170
    u8 m_isPending; ///< 0x178
    u8 m_unk179[3]; ///< 0x179
    s32 m_count; ///< 0x17C
    s64 m_pPayload; ///< 0x180
    u8 m_unk188[1]; ///< 0x188
    s8 m_isSending; ///< 0x189
    u16 m_entryCount; ///< 0x18A
    u8 m_unk18c[4]; ///< 0x18C
    s64 m_pTicks; ///< 0x190
    u8 m_isInitialized; ///< 0x198
    u8 m_isBound; ///< 0x199
    u8 m_isListening; ///< 0x19A
    u8 m_unk19b[5]; ///< 0x19B

    s64 GetIdentificationVersion();
    s64 GetIdentificationBuildId();
    static void NoOp();
    MeshProtocol();
    ~MeshProtocol();
    void Delete();
    nn::pia::Result Initialize();
    s64 Finalize();
    u64 *NoticeStationEvent(long a0);
    s64 Dispatch();
    s64 ParseHelper(nn::pia::transport::ReceivedMessageAccessor const&a0);
    void SendUpdateMesh(char a0, int a1);
    nn::pia::Result SendMessage(unsigned int messageType);
    s64 ParseMigrationStart(nn::pia::transport::ReceivedMessageAccessor const&a0);
    static s64 ParseConnectionFailureNotice(unsigned long a0, long a1);
    bool SendMigrationStart(long job);
    s64 SendConnectionFailureReport(unsigned int a0, unsigned int a1, unsigned int a2);
    s64 SendConnectionFailureNotice(nn::pia::StationIndex a0, nn::pia::StationIndex a1, nn::pia::StationIndex a2, unsigned char a3, unsigned int a4);
    u64 SendLeaveRequest();
    s64 SendDenyingJoinResponse(nn::pia::common::StationAddress const&a0, unsigned char a1);
    s64 SendDestroyMesh(unsigned int a0);
    s64 SendDestroyResponse(unsigned int a0);
    s64 SendGreeting(unsigned char a0);
    s64 SendMigrationFinish(char a0);
    s64 SendGreetingResponse(unsigned int a0);
    s64 SendRequestDirectConnectionReport(unsigned int a0);
    s64 SendConnectionReport(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int *a3, char a4);
    s64 SendRelayRouteDirections();
    s64 SendMultiMigrationStart(bool *a0);
    s64 SendMultiMigrationRankDecision(unsigned int a0, long a1, unsigned int *a2);
    s64 SendKickoutNotice(unsigned char a0, unsigned char a1);
    u64 SendJoinRequest(long a0, unsigned int *a1);
    s64 MakeJoinResponseData(unsigned char a0, unsigned char **a1, unsigned int *a2);
    s64 SetProcessJoinRequestJob(void *job);
    void SetWaitingLeaveResponseJob(nn::pia::common::StepSequenceJob *a0);
};
} } }
SIZE_ASSERT(nn::pia::session::MeshProtocol, 416);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_vptr, 0);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_unk8, 8);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_pOwner, 48);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_unk31, 49);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_seqNum, 52);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_unk38, 56);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_pStation, 64);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_unk48, 72);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_isHost, 132);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_unk85, 133);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_isConnected, 140);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_unk8d, 141);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_isReady, 142);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_unk8f, 143);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_pTransport, 144);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_pHost, 152);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_unka0, 160);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_hasSession, 177);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_isJoined, 178);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_unkb3, 179);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_sendFlags, 188);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_senderId, 192);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_unkc8, 200);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_pJoinJob, 296);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_pContext, 304);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_pPeer, 312);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_retryCount, 320);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_timeoutMs, 324);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_lastTick, 328);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_pListener, 336);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_isOpen, 344);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_unk159, 345);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_slotCount, 346);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_unk15c, 348);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_pSlots, 352);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_unk168, 360);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_bufferSize, 364);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_pBuffer, 368);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_isPending, 376);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_unk179, 377);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_count, 380);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_pPayload, 384);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_unk188, 392);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_isSending, 393);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_entryCount, 394);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_unk18c, 396);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_pTicks, 400);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_isInitialized, 408);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_isBound, 409);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_isListening, 410);
OFFSET_ASSERT(nn::pia::session::MeshProtocol, m_unk19b, 411);
