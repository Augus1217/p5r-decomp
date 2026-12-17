#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedSocketManager.h"
#include "lib/nex/SendingInfo_types.h"

namespace nn { namespace nex { 
/// Size 0x118.
class ConnectionOrientedSocketManager
{
public:
    nn::nex::ConnectionOrientedSocketManager *m_pLink; ///< 0x0
    s64 m_sharedSocket; ///< 0x8
    s64 m_pRoot; ///< 0x10
    s64 m_pPending; ///< 0x18
    s64 m_pSendBegin; ///< 0x20
    s64 m_pSendRoot; ///< 0x28
    s64 m_sendSize; ///< 0x30
    u8 m_unk38[8]; ///< 0x38
    s64 m_pRecvRoot; ///< 0x40
    s64 m_recvCount; ///< 0x48
    s64 m_pBegin; ///< 0x50
    s64 m_pEnd; ///< 0x58
    u8 m_unk60[8]; ///< 0x60
    s64 m_pNext; ///< 0x68
    s64 m_pPrev; ///< 0x70
    s64 m_refCount; ///< 0x78
    s64 m_pVtable; ///< 0x80
    s64 m_pQueue; ///< 0x88
    s64 m_pSocketVtable; ///< 0x90
    s64 m_pRecvQueue; ///< 0x98
    s64 m_pStreamVtable; ///< 0xA0
    s64 m_pSendList; ///< 0xA8
    u8 m_isSending; ///< 0xB0
    u8 m_isQueued; ///< 0xB1
    u8 m_unkb2[6]; ///< 0xB2
    s64 m_lock; ///< 0xB8
    u8 m_unkc0[16]; ///< 0xC0
    s64 m_pOwner; ///< 0xD0
    u8 m_unkd8[40]; ///< 0xD8
    u8 m_isReliable; ///< 0x100
    u8 m_unk101[7]; ///< 0x101
    s64 m_pTransport; ///< 0x108
    u8 m_isClosed; ///< 0x110
    u8 m_unk111[7]; ///< 0x111

    s64 PrepareToConnect();
    s64 AddSocket(nn::nex::InetAddress const&a0, nn::nex::SharedPtr<nn::nex::SocketDriver::Socket> const&a1);
    s64 PrepareToListen(unsigned long a0);
    s64 AcquireAcceptedSocket(nn::nex::InetAddress const&a0);
    s64 ReleaseAcceptedSocket(nn::nex::InetAddress const&a0);
    s64 SendDatagram(unsigned char const*a0, unsigned long a1, nn::nex::InetAddress const&a2);
    s64 ReceiveDatagram(unsigned char *a0, unsigned long a1, unsigned long *a2, nn::nex::InetAddress *a3, nn::nex::SocketDriver::_SocketFlag a4);
    s64 RemoveSocketCompletely(nn::nex::SharedPtr<nn::nex::SocketDriver::Socket> a0);
    s64 UpdateReceivableSockets(unsigned int a0);
    s64 ReceiveDatagramFromOneSocket(nn::nex::SharedPtr<nn::nex::SocketDriver::Socket> const&a0, unsigned char *a1, unsigned long a2, unsigned long *a3, nn::nex::InetAddress *a4, nn::nex::SocketDriver::_SocketFlag a5);
    ReturnBuffer24 FindReceivingInfo(nn::nex::SharedPtr<nn::nex::SocketDriver::Socket> const&a0);
    s64 ProcessRemovedSocket();
    s64 MoveToClosedSocket(nn::nex::SendingInfo const&a0, nn::nex::ReceivingInfo const&a1);
    s64 PurgeClosedSocket();
    ~ConnectionOrientedSocketManager();
    s64 *FindSocketInfo(long a0);
};
} }
SIZE_ASSERT(nn::nex::ConnectionOrientedSocketManager, 280);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_pLink, 0);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_sharedSocket, 8);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_pRoot, 16);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_pPending, 24);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_pSendBegin, 32);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_pSendRoot, 40);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_sendSize, 48);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_unk38, 56);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_pRecvRoot, 64);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_recvCount, 72);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_pBegin, 80);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_pEnd, 88);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_unk60, 96);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_pNext, 104);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_pPrev, 112);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_refCount, 120);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_pVtable, 128);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_pQueue, 136);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_pSocketVtable, 144);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_pRecvQueue, 152);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_pStreamVtable, 160);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_pSendList, 168);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_isSending, 176);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_isQueued, 177);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_unkb2, 178);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_lock, 184);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_unkc0, 192);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_pOwner, 208);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_unkd8, 216);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_isReliable, 256);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_unk101, 257);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_pTransport, 264);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_isClosed, 272);
OFFSET_ASSERT(nn::nex::ConnectionOrientedSocketManager, m_unk111, 273);

namespace nn { namespace nex { 
/// Size 0xD8.
class Socket
{
public:
    s64 m_pVtable; ///< 0x0
    s64 m_pOwner; ///< 0x8
    u8 m_unk10[1]; ///< 0x10
    u8 m_mode; ///< 0x11
    u8 m_unk12[126]; ///< 0x12
    s32 m_lastError; ///< 0x90
    u8 m_unk94[8]; ///< 0x94
    s32 m_handle; ///< 0x9C
    s32 m_protocol; ///< 0xA0
    u8 m_unka4[4]; ///< 0xA4
    s64 m_sharedOwner; ///< 0xA8
    s64 m_pSocketImpl; ///< 0xB0
    s64 m_pPendingBuffer; ///< 0xB8
    s32 m_state; ///< 0xC0
    u16 m_flags; ///< 0xC4
    u8 m_unkc6[2]; ///< 0xC6
    s64 m_pInterface; ///< 0xC8
    s64 m_pManager; ///< 0xD0

    Socket(nn::nex::TransportProtocol::Type a0, unsigned int a1);
    ~Socket();
    s64 Close();
    s64 Open();
    s64 Bind(nn::nex::InetAddress *a0, bool a1);
    s64 ProcessDriverSocketResult(nn::nex::SocketDriver::_Result a0, nn::nex::IOCompletionContext *a1);
    s64 Connect(nn::nex::InetAddress const&a0);
    s64 Listen();
    s64 GetAddress();
    s64 Shutdown();
    s64 Send(unsigned char const*a0, unsigned long a1, nn::nex::InetAddress const&a2);
    s64 Send(nn::nex::Buffer const&a0, nn::nex::InetAddress const&a1);
    s64 RecvImpl(unsigned char *a0, unsigned long a1, unsigned long *a2, nn::nex::InetAddress *a3, nn::nex::SocketDriver::_SocketFlag a4);
    s64 Recv(nn::nex::Buffer *a0, nn::nex::InetAddress *a1);
    s64 RecvNonBlock(nn::nex::Buffer *a0, nn::nex::InetAddress *a1);
};
} }
SIZE_ASSERT(nn::nex::Socket, 216);
OFFSET_ASSERT(nn::nex::Socket, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::Socket, m_pOwner, 8);
OFFSET_ASSERT(nn::nex::Socket, m_unk10, 16);
OFFSET_ASSERT(nn::nex::Socket, m_mode, 17);
OFFSET_ASSERT(nn::nex::Socket, m_unk12, 18);
OFFSET_ASSERT(nn::nex::Socket, m_lastError, 144);
OFFSET_ASSERT(nn::nex::Socket, m_unk94, 148);
OFFSET_ASSERT(nn::nex::Socket, m_handle, 156);
OFFSET_ASSERT(nn::nex::Socket, m_protocol, 160);
OFFSET_ASSERT(nn::nex::Socket, m_unka4, 164);
OFFSET_ASSERT(nn::nex::Socket, m_sharedOwner, 168);
OFFSET_ASSERT(nn::nex::Socket, m_pSocketImpl, 176);
OFFSET_ASSERT(nn::nex::Socket, m_pPendingBuffer, 184);
OFFSET_ASSERT(nn::nex::Socket, m_state, 192);
OFFSET_ASSERT(nn::nex::Socket, m_flags, 196);
OFFSET_ASSERT(nn::nex::Socket, m_unkc6, 198);
OFFSET_ASSERT(nn::nex::Socket, m_pInterface, 200);
OFFSET_ASSERT(nn::nex::Socket, m_pManager, 208);
