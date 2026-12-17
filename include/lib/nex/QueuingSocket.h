#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedStream.h"

namespace nn { namespace nex { 
struct QueuingSocket
{
    s64 m_unk0;
    u8 m_unk8[148];
    s32 m_unk9c;
    u8 m_unka0[56];
    s32 m_unkd8;
    u8 m_unkdc[12];
    s64 m_unke8;
    s64 m_unkf0;
    s64 m_unkf8;
    s64 m_unk100;
    s64 m_unk108;
    s64 m_unk110;
    s64 m_unk118;
    s64 m_unk120;
    s64 m_unk128;
    s64 m_unk130;
    s64 m_unk138;
    s64 m_unk140;
    u8 m_unk148[8];
    s64 m_unk150;
    s64 m_unk158;
    s64 m_unk160;
    s64 m_unk168;
    s64 m_unk170;
    s64 m_unk178;
    s64 m_unk180;
    s64 m_unk188;
    s64 m_unk190;
    s64 m_unk198;
    s64 m_unk1a0;
    s64 m_unk1a8;
    s64 m_unk1b0;
    s64 m_unk1b8;
    s64 m_unk1c0;
    s64 m_unk1c8;
    s64 m_unk1d0;
    s64 m_unk1d8;
    s64 m_unk1e0;
    u8 m_unk1e8;
    u8 m_unk1e9[7];
    ~QueuingSocket();
    s64 Bind(nn_nex_InetAddress*a0, bool a1);
    s64 Recv(nn_nex_Buffer*a0, nn_nex_InetAddress*a1);
    s64 RecvNonBlock(nn_nex_Buffer*a0, nn_nex_InetAddress*a1);
    s64 Send(nn_nex_Buffer const&a0, nn_nex_InetAddress const&a1);
    static s64 IsOpen();
    s64 SendBuffer(nn_nex_Buffer const&a0, nn_nex_InetAddress const&a1);
    s64 RecvBuffer(nn_nex_Buffer*a0, nn_nex_InetAddress*a1);
    s64 RecvAndQueueIncomingBuffer(unsigned int a0);
    s64 RetransmitFromHistoryPacketQueue(nn_nex_PacketQueue *a0, nn_nex_qChain *a1, u16 a2);
    s64 CreateBufferFromPacketQueue(nn_nex_PacketQueue *a0, nn_nex_qChain *a1, u32 a2);
    s64 DequeueAndSendOutgoingBuffer();
    QueuingSocket(nn_nex_TransportProtocol_Type a0, nn_nex_RootTransport*a1, unsigned int a2);
    s64 ExtractIncomingPacket(nn_nex_TransportStreamManager*a0, nn_nex_InetAddress const*a1, nn_nex_Buffer*a2, bool*a3);
};
} }
SIZE_ASSERT(nn_nex_QueuingSocket, 496);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk0, 0);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk8, 8);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk9c, 156);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unka0, 160);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unkd8, 216);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unkdc, 220);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unke8, 232);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unkf0, 240);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unkf8, 248);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk100, 256);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk108, 264);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk110, 272);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk118, 280);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk120, 288);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk128, 296);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk130, 304);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk138, 312);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk140, 320);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk148, 328);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk150, 336);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk158, 344);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk160, 352);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk168, 360);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk170, 368);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk178, 376);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk180, 384);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk188, 392);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk190, 400);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk198, 408);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk1a0, 416);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk1a8, 424);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk1b0, 432);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk1b8, 440);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk1c0, 448);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk1c8, 456);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk1d0, 464);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk1d8, 472);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk1e0, 480);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk1e8, 488);
OFFSET_ASSERT(nn_nex_QueuingSocket, m_unk1e9, 489);

namespace nn { namespace nex { 
struct qChain
{
    struct iterator;
    typedef iterator nn_nex_qChain_iterator;
    struct iterator
    {
        s64 m_unk0;
    };
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
};
} }
typedef nn::nex::qChain::iterator nn_nex_qChain_iterator;
SIZE_ASSERT(nn_nex_qChain, 40);
OFFSET_ASSERT(nn_nex_qChain, m_unk0, 0);
OFFSET_ASSERT(nn_nex_qChain, m_unk8, 8);
OFFSET_ASSERT(nn_nex_qChain, m_unk10, 16);
OFFSET_ASSERT(nn_nex_qChain, m_unk18, 24);
OFFSET_ASSERT(nn_nex_qChain, m_unk20, 32);
SIZE_ASSERT(nn_nex_qChain_iterator, 8);
OFFSET_ASSERT(nn_nex_qChain_iterator, m_unk0, 0);

namespace nn { namespace nex { s64 PacketHistoryChainQueueFront(nn_nex_qChain *a0, nn_nex_PacketOut *a1); } }
namespace nn { namespace nex { s64 CreateBunldingStreamFromHistoryPacketQueue(nn_nex_qChain *a0, nn_nex_PacketOut *a1, u64 a2, u64 a3, nn_nex_ByteStream *a4, nn_nex_Stream_Type a5); } }
namespace nn { namespace nex { s64 InsertToHistoryPacketQueue(nn_nex_qChain *a0, nn_nex_PacketQueue *a1); } }
