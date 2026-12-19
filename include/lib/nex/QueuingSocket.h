#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedStream.h"

namespace nn { namespace nex { 
/// Size 0x1F0.
class QueuingSocket
{
public:
    s64 m_vptr; ///< 0x0
    u32 m_closeState; ///< 0x8
    s8 m_isClosed; ///< 0xC
    u8 m_unkd[43]; ///< 0xD
    s64 m_outBuffer; ///< 0x38
    u32 m_sendState; ///< 0x40
    s8 m_isSending; ///< 0x44
    u8 m_unk45[43]; ///< 0x45
    s64 m_inBuffer; ///< 0x70
    u32 m_recvState; ///< 0x78
    s8 m_isReceiving; ///< 0x7C
    u8 m_unk7d[11]; ///< 0x7D
    s64 m_pContext; ///< 0x88
    s64 m_pSelfLink; ///< 0x90
    u8 m_unk98[4]; ///< 0x98
    s32 m_state; ///< 0x9C
    u32 m_mode; ///< 0xA0
    u8 m_unka4[52]; ///< 0xA4
    s32 m_refCount; ///< 0xD8
    u8 m_unkdc[12]; ///< 0xDC
    s64 m_pTransport; ///< 0xE8
    s64 m_pNext; ///< 0xF0
    s64 m_pPrev; ///< 0xF8
    s64 m_queueSize; ///< 0x100
    s64 m_pBuffer; ///< 0x108
    s64 m_pSendBuffer; ///< 0x110
    s64 m_pQueue; ///< 0x118
    s64 m_pIdleNext; ///< 0x120
    s64 m_pIdlePrev; ///< 0x128
    s64 m_idleCount; ///< 0x130
    s64 m_pHandler; ///< 0x138
    s64 m_pConnection; ///< 0x140
    u8 m_unk148[8]; ///< 0x148
    s64 m_pRecvBuffer; ///< 0x150
    s64 m_pPendingNext; ///< 0x158
    s64 m_pPendingPrev; ///< 0x160
    s64 m_sendCount; ///< 0x168
    s64 m_pAddress; ///< 0x170
    s64 m_pTransportBuffer; ///< 0x178
    s64 m_pStream; ///< 0x180
    s64 m_pRetryNext; ///< 0x188
    s64 m_pRetryPrev; ///< 0x190
    s64 m_retryCount; ///< 0x198
    s64 m_pRemote; ///< 0x1A0
    s64 m_pCallContext; ///< 0x1A8
    s64 m_pDriver; ///< 0x1B0
    s64 m_packetQueue; ///< 0x1B8
    s64 m_pRelayStream; ///< 0x1C0
    s64 m_pFirst; ///< 0x1C8
    s64 m_pLast; ///< 0x1D0
    s64 m_pEnd; ///< 0x1D8
    s64 m_sequence; ///< 0x1E0
    u8 m_isConnected; ///< 0x1E8
    u8 m_unk1e9[7]; ///< 0x1E9

    s64 RecvAndQueueIncomingBuffer(u32 a0);
    s64 RetransmitFromHistoryPacketQueue(nn::nex::PacketQueue *a0, nn::nex::qChain *a1, u16 a2);
    s64 CreateBufferFromPacketQueue(nn::nex::PacketQueue *a0, nn::nex::qChain *a1, u32 a2);
    s64 DequeueAndSendOutgoingBuffer();
    QueuingSocket(nn::nex::TransportProtocol::Type a0, nn::nex::RootTransport *a1, u32 a2);
    ~QueuingSocket();
    s64 Bind(nn::nex::InetAddress *a0, bool a1);
    s64 Send(nn::nex::Buffer const&a0, nn::nex::InetAddress const&a1);
    s64 SendBuffer(nn::nex::Buffer const&a0, nn::nex::InetAddress const&a1);
    static s64 IsOpen();
    s64 Recv(nn::nex::Buffer *a0, nn::nex::InetAddress *a1);
    s64 RecvNonBlock(nn::nex::Buffer *a0, nn::nex::InetAddress *a1);
    s64 RecvBuffer(nn::nex::Buffer *a0, nn::nex::InetAddress *a1);
    s64 ExtractIncomingPacket(nn::nex::TransportStreamManager *a0, nn::nex::InetAddress const*a1, nn::nex::Buffer *a2, bool *a3);
};
} }
SIZE_ASSERT(nn::nex::QueuingSocket, 496);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_vptr, 0);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_closeState, 8);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_isClosed, 12);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_unkd, 13);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_outBuffer, 56);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_sendState, 64);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_isSending, 68);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_unk45, 69);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_inBuffer, 112);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_recvState, 120);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_isReceiving, 124);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_unk7d, 125);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pContext, 136);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pSelfLink, 144);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_unk98, 152);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_state, 156);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_mode, 160);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_unka4, 164);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_refCount, 216);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_unkdc, 220);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pTransport, 232);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pNext, 240);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pPrev, 248);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_queueSize, 256);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pBuffer, 264);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pSendBuffer, 272);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pQueue, 280);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pIdleNext, 288);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pIdlePrev, 296);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_idleCount, 304);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pHandler, 312);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pConnection, 320);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_unk148, 328);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pRecvBuffer, 336);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pPendingNext, 344);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pPendingPrev, 352);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_sendCount, 360);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pAddress, 368);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pTransportBuffer, 376);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pStream, 384);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pRetryNext, 392);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pRetryPrev, 400);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_retryCount, 408);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pRemote, 416);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pCallContext, 424);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pDriver, 432);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_packetQueue, 440);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pRelayStream, 448);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pFirst, 456);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pLast, 464);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_pEnd, 472);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_sequence, 480);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_isConnected, 488);
OFFSET_ASSERT(nn::nex::QueuingSocket, m_unk1e9, 489);

namespace nn { namespace nex { 
/// Size 0x28.
struct qChain
{
    struct iterator;
    /// Size 0x8.
    struct iterator
    {
        ReturnBuffer24 *m_pNode; ///< 0x0
    };
    s64 m_pVtbl; ///< 0x0
    nn::nex::qChain *m_pLeft; ///< 0x8
    nn::nex::qChain *m_pRight; ///< 0x10
    s64 m_pParent; ///< 0x18
    s64 m_refCount; ///< 0x20
};
} }
SIZE_ASSERT(nn::nex::qChain, 40);
OFFSET_ASSERT(nn::nex::qChain, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::qChain, m_pLeft, 8);
OFFSET_ASSERT(nn::nex::qChain, m_pRight, 16);
OFFSET_ASSERT(nn::nex::qChain, m_pParent, 24);
OFFSET_ASSERT(nn::nex::qChain, m_refCount, 32);
SIZE_ASSERT(nn::nex::qChain::iterator, 8);
OFFSET_ASSERT(nn::nex::qChain::iterator, m_pNode, 0);

namespace nn { namespace nex { s64 PacketHistoryChainQueueFront(nn::nex::qChain *a0, nn::nex::PacketOut *a1); } }
namespace nn { namespace nex { s64 CreateBunldingStreamFromHistoryPacketQueue(nn::nex::qChain *a0, nn::nex::PacketOut *a1, u64 a2, u64 a3, nn::nex::ByteStream *a4, nn::nex::Stream::Type a5); } }
namespace nn { namespace nex { s64 InsertToHistoryPacketQueue(nn::nex::qChain *a0, nn::nex::PacketQueue *a1); } }
