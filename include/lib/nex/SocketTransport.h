#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedStream.h"

namespace nn { namespace nex { 
/// Size 0x568.
class SocketTransport
{
public:
    class TransportJob;
    struct ProtocolAndPort;
    /// Size 0x70.
    class TransportJob
    {
    public:
        u8 m_unk0[88]; ///< 0x0
        s64 m_pTransport; ///< 0x58
        u8 m_unk60[8]; ///< 0x60
        s64 m_pOwner; ///< 0x68

        ~TransportJob();
        s64 Execute();
    };
    /// Size 0x8.
    struct ProtocolAndPort
    {
        s32 m_protocol; ///< 0x0
        u16 m_port; ///< 0x4
        u8 m_unk6[2]; ///< 0x6
    };
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[32]; ///< 0x8
    s64 m_pSendJob; ///< 0x28
    u8 m_unk30[104]; ///< 0x30
    s32 m_bufferSize; ///< 0x98
    u8 m_unk9c[12]; ///< 0x9C
    s8 m_isPending; ///< 0xA8
    u8 m_unka9[87]; ///< 0xA9
    s64 m_pSegmentBegin; ///< 0x100
    s64 m_pSegmentEnd; ///< 0x108
    u8 m_unk110[16]; ///< 0x110
    s64 m_pListener; ///< 0x120
    u16 m_portNumber; ///< 0x128
    u8 m_unk12a[174]; ///< 0x12A
    s64 m_pNetwork; ///< 0x1D8
    u8 m_unk1e0[208]; ///< 0x1E0
    s64 m_pSendQueue; ///< 0x2B0
    s64 m_pSpecialJob; ///< 0x2B8
    u8 m_unk2c0[8]; ///< 0x2C0
    s64 m_pQueueBegin; ///< 0x2C8
    s64 m_pQueueEnd; ///< 0x2D0
    s64 m_pRecvBuffer; ///< 0x2D8
    u8 m_isClosed; ///< 0x2E0
    u8 m_unk2e1[23]; ///< 0x2E1
    s64 m_pPacketWriter; ///< 0x2F8
    s64 m_pPacketReader; ///< 0x300
    s64 m_pNext; ///< 0x308
    s64 m_pPrev; ///< 0x310
    s64 m_pHead; ///< 0x318
    s64 m_pendingCount; ///< 0x320
    s64 m_pPacketQueue; ///< 0x328
    s64 m_chain; ///< 0x330
    s64 m_pFirstNode; ///< 0x338
    s64 m_pLastNode; ///< 0x340
    s64 m_pCurrentNode; ///< 0x348
    s64 m_activeCount; ///< 0x350
    u8 m_unk358[216]; ///< 0x358
    s32 m_status; ///< 0x430
    u8 m_unk434[4]; ///< 0x434
    s64 m_router; ///< 0x438
    u16 m_streamState; ///< 0x440
    u8 m_unk442[6]; ///< 0x442
    s64 m_pDataStream; ///< 0x448
    s64 m_pStream; ///< 0x450
    u8 m_unk458[8]; ///< 0x458
    s64 m_pRelayStream; ///< 0x460
    u8 m_hasRelay; ///< 0x468
    u8 m_isRegistered; ///< 0x469
    u8 m_unk46a[158]; ///< 0x46A
    s64 m_deadline; ///< 0x508
    s64 m_pTransportBuffer; ///< 0x510
    s64 m_buffer; ///< 0x518
    u8 m_unk520[4]; ///< 0x520
    u8 m_isReady; ///< 0x524
    u8 m_unk525[11]; ///< 0x525
    s64 m_timer; ///< 0x530
    u8 m_unk538[8]; ///< 0x538
    s64 m_lastActive; ///< 0x540
    u8 m_flags; ///< 0x548
    u8 pad_549[1]; ///< 0x549
    u16 m_unk549; ///< 0x54A
    u8 m_unk54b[5]; ///< 0x54C
    u8 pad_551[3]; ///< 0x551
    s32 m_sequenceId; ///< 0x554
    s32 m_pSelfRef; ///< 0x558
    u8 pad_55c[4]; ///< 0x55C
    s64 m_unk558; ///< 0x560

    s64 IsEnabled();
    SocketTransport();
    ~SocketTransport();
    s64 TerminateTransport();
    nn::nex::qResult Initialize();
    s64 StartTransport();
    s64 BindSocket(unsigned short a0, unsigned short *a1, nn::nex::TransportProtocol::Type a2, bool a3, bool a4, bool a5);
    s64 Connect(nn::nex::StationURL const*a0, nn::nex::TransportProtocol::Type a1, unsigned short a2);
    s64 GetSocket(nn::nex::SocketTransport::ProtocolAndPort const&a0);
    s64 OpenSocket(unsigned short a0, unsigned short *a1, bool a2, nn::nex::TransportProtocol::Type a3, bool a4, bool a5, bool a6, bool a7);
    s64 OpenUdpSocket(unsigned short a0, unsigned short *a1);
    s64 NotifyCreateEndPoint(nn::nex::TransportProtocol::Type a0, unsigned short a1, nn::nex::InetAddress const&a2);
    s64 NotifyDeleteEndPoint(nn::nex::TransportProtocol::Type a0, unsigned short a1, nn::nex::InetAddress const&a2);
    s64 CloseSocket();
    s64 CloseUdpSocket(unsigned short a0);
    s64 CloseSocket(nn::nex::TransportProtocol::Type a0, unsigned short a1);
    s64 GetListenPortLocalUrls(nn::nex::qList<nn::nex::StationURL>*a0);
    s64 GetNbListeningPorts();
    s64 GetTransportStatus(nn::nex::TransportProtocol::Type a0, unsigned short a1);
    s64 Send(nn::nex::TransportProtocol::Type a0, unsigned short a1, nn::nex::Stream::Type a2, unsigned char a3, unsigned char a4, nn::nex::PacketOut *a5, bool a6);
    nn::nex::qResult Send(nn::nex::TransportProtocol::Type a0, nn::nex::StationURL *a1, nn::nex::Buffer *a2);
    s64 FillPacketQueueFromBuffer(nn::nex::QueuingSocket *a0, nn::nex::Buffer *a1, nn::nex::InetAddress const*a2);
    s64 Receive(nn::nex::TransportProtocol::Type a0, unsigned short a1, nn::nex::Buffer *a2, nn::nex::InetAddress const*a3);
    s64 GetRouter();
    s64 TransportJobMethod(nn::nex::Time a0);
    s64 DeliverIncoming(nn::nex::Time const&a0);
    s64 DeliverOutgoing(nn::nex::Time const&a0);
    s64 DeliverIncomingBuffer();
    s64 DeliverOutgoingBuffer(nn::nex::QueuingSocket *a0, nn::nex::Buffer *a1, nn::nex::InetAddress const&a2, unsigned short a3);
    s64 RouteRelaySendMultiMessage(nn::nex::Buffer *a0, unsigned short a1);
    s64 GetPacketQueueSize() const;
    s64 GetEstimatedPacketQueueMemoryUsage() const;
    s64 ClearPacketInPacketBufferPool();
    s64 GetRelay();
    void StopTransportThreadImpl();
    s64 InsertBindingEntry(unsigned long a0, unsigned long *a1);
};
} }
SIZE_ASSERT(nn::nex::SocketTransport, 1384);
OFFSET_ASSERT(nn::nex::SocketTransport, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::SocketTransport, m_unk8, 8);
OFFSET_ASSERT(nn::nex::SocketTransport, m_pSendJob, 40);
OFFSET_ASSERT(nn::nex::SocketTransport, m_unk30, 48);
OFFSET_ASSERT(nn::nex::SocketTransport, m_bufferSize, 152);
OFFSET_ASSERT(nn::nex::SocketTransport, m_unk9c, 156);
OFFSET_ASSERT(nn::nex::SocketTransport, m_isPending, 168);
OFFSET_ASSERT(nn::nex::SocketTransport, m_unka9, 169);
OFFSET_ASSERT(nn::nex::SocketTransport, m_pSegmentBegin, 256);
OFFSET_ASSERT(nn::nex::SocketTransport, m_pSegmentEnd, 264);
OFFSET_ASSERT(nn::nex::SocketTransport, m_unk110, 272);
OFFSET_ASSERT(nn::nex::SocketTransport, m_pListener, 288);
OFFSET_ASSERT(nn::nex::SocketTransport, m_portNumber, 296);
OFFSET_ASSERT(nn::nex::SocketTransport, m_unk12a, 298);
OFFSET_ASSERT(nn::nex::SocketTransport, m_pNetwork, 472);
OFFSET_ASSERT(nn::nex::SocketTransport, m_unk1e0, 480);
OFFSET_ASSERT(nn::nex::SocketTransport, m_pSendQueue, 688);
OFFSET_ASSERT(nn::nex::SocketTransport, m_pSpecialJob, 696);
OFFSET_ASSERT(nn::nex::SocketTransport, m_unk2c0, 704);
OFFSET_ASSERT(nn::nex::SocketTransport, m_pQueueBegin, 712);
OFFSET_ASSERT(nn::nex::SocketTransport, m_pQueueEnd, 720);
OFFSET_ASSERT(nn::nex::SocketTransport, m_pRecvBuffer, 728);
OFFSET_ASSERT(nn::nex::SocketTransport, m_isClosed, 736);
OFFSET_ASSERT(nn::nex::SocketTransport, m_unk2e1, 737);
OFFSET_ASSERT(nn::nex::SocketTransport, m_pPacketWriter, 760);
OFFSET_ASSERT(nn::nex::SocketTransport, m_pPacketReader, 768);
OFFSET_ASSERT(nn::nex::SocketTransport, m_pNext, 776);
OFFSET_ASSERT(nn::nex::SocketTransport, m_pPrev, 784);
OFFSET_ASSERT(nn::nex::SocketTransport, m_pHead, 792);
OFFSET_ASSERT(nn::nex::SocketTransport, m_pendingCount, 800);
OFFSET_ASSERT(nn::nex::SocketTransport, m_pPacketQueue, 808);
OFFSET_ASSERT(nn::nex::SocketTransport, m_chain, 816);
OFFSET_ASSERT(nn::nex::SocketTransport, m_pFirstNode, 824);
OFFSET_ASSERT(nn::nex::SocketTransport, m_pLastNode, 832);
OFFSET_ASSERT(nn::nex::SocketTransport, m_pCurrentNode, 840);
OFFSET_ASSERT(nn::nex::SocketTransport, m_activeCount, 848);
OFFSET_ASSERT(nn::nex::SocketTransport, m_unk358, 856);
OFFSET_ASSERT(nn::nex::SocketTransport, m_status, 1072);
OFFSET_ASSERT(nn::nex::SocketTransport, m_unk434, 1076);
OFFSET_ASSERT(nn::nex::SocketTransport, m_router, 1080);
OFFSET_ASSERT(nn::nex::SocketTransport, m_streamState, 1088);
OFFSET_ASSERT(nn::nex::SocketTransport, m_unk442, 1090);
OFFSET_ASSERT(nn::nex::SocketTransport, m_pDataStream, 1096);
OFFSET_ASSERT(nn::nex::SocketTransport, m_pStream, 1104);
OFFSET_ASSERT(nn::nex::SocketTransport, m_unk458, 1112);
OFFSET_ASSERT(nn::nex::SocketTransport, m_pRelayStream, 1120);
OFFSET_ASSERT(nn::nex::SocketTransport, m_hasRelay, 1128);
OFFSET_ASSERT(nn::nex::SocketTransport, m_isRegistered, 1129);
OFFSET_ASSERT(nn::nex::SocketTransport, m_unk46a, 1130);
OFFSET_ASSERT(nn::nex::SocketTransport, m_deadline, 1288);
OFFSET_ASSERT(nn::nex::SocketTransport, m_pTransportBuffer, 1296);
OFFSET_ASSERT(nn::nex::SocketTransport, m_buffer, 1304);
OFFSET_ASSERT(nn::nex::SocketTransport, m_unk520, 1312);
OFFSET_ASSERT(nn::nex::SocketTransport, m_isReady, 1316);
OFFSET_ASSERT(nn::nex::SocketTransport, m_unk525, 1317);
OFFSET_ASSERT(nn::nex::SocketTransport, m_timer, 1328);
OFFSET_ASSERT(nn::nex::SocketTransport, m_unk538, 1336);
OFFSET_ASSERT(nn::nex::SocketTransport, m_lastActive, 1344);
OFFSET_ASSERT(nn::nex::SocketTransport, m_flags, 1352);
OFFSET_ASSERT(nn::nex::SocketTransport, m_unk549, 1354);
OFFSET_ASSERT(nn::nex::SocketTransport, m_unk54b, 1356);
OFFSET_ASSERT(nn::nex::SocketTransport, m_sequenceId, 1364);
OFFSET_ASSERT(nn::nex::SocketTransport, m_pSelfRef, 1368);
OFFSET_ASSERT(nn::nex::SocketTransport, m_unk558, 1376);
SIZE_ASSERT(nn::nex::SocketTransport::TransportJob, 112);
OFFSET_ASSERT(nn::nex::SocketTransport::TransportJob, m_unk0, 0);
OFFSET_ASSERT(nn::nex::SocketTransport::TransportJob, m_pTransport, 88);
OFFSET_ASSERT(nn::nex::SocketTransport::TransportJob, m_unk60, 96);
OFFSET_ASSERT(nn::nex::SocketTransport::TransportJob, m_pOwner, 104);
SIZE_ASSERT(nn::nex::SocketTransport::ProtocolAndPort, 8);
OFFSET_ASSERT(nn::nex::SocketTransport::ProtocolAndPort, m_protocol, 0);
OFFSET_ASSERT(nn::nex::SocketTransport::ProtocolAndPort, m_port, 4);
OFFSET_ASSERT(nn::nex::SocketTransport::ProtocolAndPort, m_unk6, 6);
