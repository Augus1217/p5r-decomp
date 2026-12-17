#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedStream.h"

namespace nn { namespace nex { 
/// Size 0x18.
class PRUDPEndPointMap
{
public:
    s64 m_pLeftmost; ///< 0x0
    s64 m_pRoot; ///< 0x8
    s64 m_size; ///< 0x10

    s64 Add(nn::nex::PRUDPEndPoint *a0, unsigned char a1);
    s64 Remove(nn::nex::InetAddress const&a0, unsigned char a1);
};
} }
SIZE_ASSERT(nn::nex::PRUDPEndPointMap, 24);
OFFSET_ASSERT(nn::nex::PRUDPEndPointMap, m_pLeftmost, 0);
OFFSET_ASSERT(nn::nex::PRUDPEndPointMap, m_pRoot, 8);
OFFSET_ASSERT(nn::nex::PRUDPEndPointMap, m_size, 16);

namespace nn { namespace nex { 
/// Size 0x1C0.
class PRUDPStream
{
public:
    s64 m_vtable; ///< 0x0
    s64 m_streamType; ///< 0x8
    s64 m_pOwner; ///< 0x10
    s64 m_pTransport; ///< 0x18
    u8 m_sendFlags; ///< 0x20
    u8 m_unk21[7]; ///< 0x21
    s64 m_beginNode; ///< 0x28
    s64 m_root; ///< 0x30
    s64 m_size; ///< 0x38
    u8 m_unk40[8]; ///< 0x40
    s64 m_pendingBeginNode; ///< 0x48
    s64 m_pendingRoot; ///< 0x50
    s64 m_pendingSize; ///< 0x58
    s64 m_ackBeginNode; ///< 0x60
    s64 m_ackRoot; ///< 0x68
    s64 m_ackSize; ///< 0x70
    u8 m_isClosed; ///< 0x78
    u8 m_unk79[7]; ///< 0x79
    s64 m_retryCount; ///< 0x80
    s64 m_connectTime; ///< 0x88
    s64 m_lastAckTime; ///< 0x90
    s64 m_endPoints; ///< 0x98
    s64 m_endPointsRoot; ///< 0xA0
    s64 m_endPointsSize; ///< 0xA8
    s64 m_endPointsEnd; ///< 0xB0
    s64 m_endPointsEndNode; ///< 0xB8
    s64 m_pendingCount; ///< 0xC0
    s64 m_lastPacket; ///< 0xC8
    s64 m_sendQueue; ///< 0xD0
    s64 m_recvQueue; ///< 0xD8
    u8 m_isConnected; ///< 0xE0
    u8 m_unke1[3]; ///< 0xE1
    s32 m_sessionId; ///< 0xE4
    u8 m_unke8[16]; ///< 0xE8
    s64 m_logicalClock; ///< 0xF8
    u16 m_sequenceBase; ///< 0x100
    u8 m_unk102[6]; ///< 0x102
    s64 m_timerBeginNode; ///< 0x108
    s64 m_timerRoot; ///< 0x110
    s64 m_timerSize; ///< 0x118
    s64 m_resendBeginNode; ///< 0x120
    s64 m_resendRoot; ///< 0x128
    s64 m_resendSize; ///< 0x130
    s64 m_idsBegin; ///< 0x138
    s64 m_idsEnd; ///< 0x140
    s64 m_idsEndCap; ///< 0x148
    s64 m_handlersBeginNode; ///< 0x150
    s64 m_handlersRoot; ///< 0x158
    s64 m_handlersSize; ///< 0x160
    s64 m_pSocket; ///< 0x168
    u8 m_unk170[72]; ///< 0x170
    u16 m_localPort; ///< 0x1B8
    u8 m_unk1ba[6]; ///< 0x1BA

    s64 Send(unsigned short a0, unsigned char a1, nn::nex::PacketOut *a2, nn::nex::Key *a3);
    s64 ReleaseEndPoint(nn::nex::PRUDPEndPoint *a0);
    PRUDPStream(nn::nex::Stream::Type a0, nn::nex::RootTransport *a1);
    ~PRUDPStream();
    s64 PurgeDeletedEndPoints(nn::nex::Time const&a0, bool a1);
    nn::nex::qResult Initialize();
    nn::nex::qResult Teardown();
    s64 StopListen();
    s64 ResponsibleForURL(nn::nex::StationURL const*a0);
    s64 GetURLType();
    s64 CreateEndPoint(nn::nex::StationURL const*a0, unsigned short a1, bool a2);
    s64 OpenEndPoint(nn::nex::StationURL const*a0);
    s64 OpenEndPoint(unsigned int a0);
    s64 OpenEndPoint(nn::nex::EndPoint *a0);
    s64 CloseEndPoint(nn::nex::EndPoint *a0);
    s64 ForceCompleteIO();
    s64 ReleaseEndPointImpl(nn::nex::PRUDPEndPoint *a0);
    s64 AddPIDEndPointAssociation(unsigned long a0, nn::nex::EndPoint *a1);
    s64 RemovePIDEndPointAssociation(unsigned long a0, nn::nex::EndPoint *a1);
    s64 FindEndPointByPID(unsigned long a0);
    s64 AddCIDEndPointAssociation(unsigned int a0, nn::nex::EndPoint *a1);
    s64 RemoveCIDEndPointAssociation(unsigned int a0, nn::nex::EndPoint *a1);
    s64 FindEndPointByCID(unsigned int a0);
    ReturnBuffer24 GetAllConnectionIDs() const;
    s64 GetEndPointNumber();
    ReturnBuffer24 SendBroadcast(nn::nex::StationURL *a0, nn::nex::Buffer *a1);
    nn::nex::qResult Send(nn::nex::StationURL *a0, nn::nex::Buffer *a1);
    s64 IsCapable(unsigned int a0);
    nn::nex::PRUDPEndPoint *ServiceConnectionRequest(nn::nex::InetAddress *address, nn::nex::Buffer *buffer, unsigned short port, unsigned char streamId, unsigned int transportType);
    s64 ServiceUserMsg(nn::nex::InetAddress *a0, nn::nex::Buffer *a1);
    s64 CheckSignature(nn::nex::InetAddress *a0, unsigned short a1, unsigned char a2, nn::nex::Packet *a3);
    s64 ReceiveIncomingPacket(unsigned short a0, unsigned char a1, nn::nex::Packet *a2);
    s64 IsDuplicateReorderingPacket(nn::nex::Packet *a0);
    s64 CheckSocketStatus(nn::nex::Time const&a0);
    s64 ServiceTimeouts(nn::nex::Time const&a0);
    s64 DoWork(nn::nex::Time const*a0);
    void LockEndPointMap();
    void UnlockEndPointMap();
    s64 SetMaxSilenceTimeAll(unsigned int a0);
};
} }
SIZE_ASSERT(nn::nex::PRUDPStream, 448);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_vtable, 0);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_streamType, 8);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_pOwner, 16);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_pTransport, 24);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_sendFlags, 32);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_unk21, 33);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_beginNode, 40);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_root, 48);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_size, 56);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_unk40, 64);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_pendingBeginNode, 72);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_pendingRoot, 80);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_pendingSize, 88);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_ackBeginNode, 96);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_ackRoot, 104);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_ackSize, 112);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_isClosed, 120);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_unk79, 121);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_retryCount, 128);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_connectTime, 136);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_lastAckTime, 144);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_endPoints, 152);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_endPointsRoot, 160);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_endPointsSize, 168);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_endPointsEnd, 176);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_endPointsEndNode, 184);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_pendingCount, 192);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_lastPacket, 200);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_sendQueue, 208);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_recvQueue, 216);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_isConnected, 224);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_unke1, 225);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_sessionId, 228);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_unke8, 232);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_logicalClock, 248);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_sequenceBase, 256);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_unk102, 258);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_timerBeginNode, 264);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_timerRoot, 272);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_timerSize, 280);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_resendBeginNode, 288);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_resendRoot, 296);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_resendSize, 304);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_idsBegin, 312);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_idsEnd, 320);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_idsEndCap, 328);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_handlersBeginNode, 336);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_handlersRoot, 344);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_handlersSize, 352);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_pSocket, 360);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_unk170, 368);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_localPort, 440);
OFFSET_ASSERT(nn::nex::PRUDPStream, m_unk1ba, 442);
