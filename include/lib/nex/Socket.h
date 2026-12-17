#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedSocketManager.h"
#include "lib/nex/SocketDriver/Socket.h"

namespace nn { namespace nex { 
struct ConnectionOrientedSocketManager
{
    u8 m_unk0[8];
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    u8 m_unk38[8];
    s64 m_unk40;
    s64 m_unk48;
    s64 m_unk50;
    s64 m_unk58;
    u8 m_unk60[8];
    s64 m_unk68;
    s64 m_unk70;
    s64 m_unk78;
    s64 m_unk80;
    s64 m_unk88;
    s64 m_unk90;
    s64 m_unk98;
    s64 m_unka0;
    s64 m_unka8;
    u8 m_unkb0;
    u8 m_unkb1;
    u8 m_unkb2[6];
    s64 m_unkb8;
    u8 m_unkc0[16];
    s64 m_unkd0;
    u8 m_unkd8[40];
    u8 m_unk100;
    u8 m_unk101[7];
    s64 m_unk108;
    u8 m_unk110;
    u8 m_unk111[7];
    s64 PrepareToConnect();
    s64 AddSocket(nn_nex_InetAddress const&a0, nn::nex::SharedPtr<nn_nex_SocketDriver_Socket> const&a1);
    s64 PrepareToListen(unsigned long a0);
    s64 AcquireAcceptedSocket(nn_nex_InetAddress const&a0);
    s64 ReleaseAcceptedSocket(nn_nex_InetAddress const&a0);
    s64 SendDatagram(unsigned char const*a0, unsigned long a1, nn_nex_InetAddress const&a2);
    s64 ReceiveDatagram(unsigned char*a0, unsigned long a1, unsigned long*a2, nn_nex_InetAddress*a3, nn_nex_SocketDriver__SocketFlag a4);
    s64 RemoveSocketCompletely(nn::nex::SharedPtr<nn_nex_SocketDriver_Socket> a0);
    s64 UpdateReceivableSockets(unsigned int a0);
    s64 ReceiveDatagramFromOneSocket(nn::nex::SharedPtr<nn_nex_SocketDriver_Socket> const&a0, unsigned char*a1, unsigned long a2, unsigned long*a3, nn_nex_InetAddress*a4, nn_nex_SocketDriver__SocketFlag a5);
    ReturnBuffer24 FindReceivingInfo(nn::nex::SharedPtr<nn_nex_SocketDriver_Socket> const&a0);
    s64 ProcessRemovedSocket();
    s64 MoveToClosedSocket(nn_nex_SendingInfo const&a0, nn_nex_ReceivingInfo const&a1);
    s64 PurgeClosedSocket();
    ~ConnectionOrientedSocketManager();
    s64 *FindSocketInfo(long a0);
};
} }
SIZE_ASSERT(nn_nex_ConnectionOrientedSocketManager, 280);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unk8, 8);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unk10, 16);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unk18, 24);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unk20, 32);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unk28, 40);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unk30, 48);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unk38, 56);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unk40, 64);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unk48, 72);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unk50, 80);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unk58, 88);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unk60, 96);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unk68, 104);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unk70, 112);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unk78, 120);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unk80, 128);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unk88, 136);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unk90, 144);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unk98, 152);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unka0, 160);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unka8, 168);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unkb0, 176);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unkb1, 177);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unkb2, 178);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unkb8, 184);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unkc0, 192);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unkd0, 208);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unkd8, 216);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unk100, 256);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unk101, 257);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unk108, 264);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unk110, 272);
OFFSET_ASSERT(nn_nex_ConnectionOrientedSocketManager, m_unk111, 273);

namespace nn { namespace nex { 
struct Socket
{
    s64 m_unk0;
    s64 m_unk8;
    u8 m_unk10[1];
    u8 m_unk11;
    u8 m_unk12[126];
    s32 m_unk90;
    u8 m_unk94[8];
    s32 m_unk9c;
    s32 m_unka0;
    u8 m_unka4[4];
    s64 m_unka8;
    s64 m_unkb0;
    s64 m_unkb8;
    s32 m_unkc0;
    u16 m_unkc4;
    u8 m_unkc6[2];
    s64 m_unkc8;
    s64 m_unkd0;
    ~Socket();
    s64 Bind(nn_nex_InetAddress*a0, bool a1);
    s64 Recv(nn_nex_Buffer*a0, nn_nex_InetAddress*a1);
    s64 RecvNonBlock(nn_nex_Buffer*a0, nn_nex_InetAddress*a1);
    s64 Send(nn_nex_Buffer const&a0, nn_nex_InetAddress const&a1);
    Socket(nn_nex_TransportProtocol_Type a0, unsigned int a1);
    s64 Close();
    s64 Open();
    s64 ProcessDriverSocketResult(nn_nex_SocketDriver__Result a0, nn_nex_IOCompletionContext*a1);
    s64 Connect(nn_nex_InetAddress const&a0);
    s64 Listen();
    s64 GetAddress();
    s64 Shutdown();
    s64 Send(unsigned char const*a0, unsigned long a1, nn_nex_InetAddress const&a2);
    s64 RecvImpl(unsigned char*a0, unsigned long a1, unsigned long*a2, nn_nex_InetAddress*a3, nn_nex_SocketDriver__SocketFlag a4);
};
} }
SIZE_ASSERT(nn_nex_Socket, 216);
OFFSET_ASSERT(nn_nex_Socket, m_unk0, 0);
OFFSET_ASSERT(nn_nex_Socket, m_unk8, 8);
OFFSET_ASSERT(nn_nex_Socket, m_unk10, 16);
OFFSET_ASSERT(nn_nex_Socket, m_unk11, 17);
OFFSET_ASSERT(nn_nex_Socket, m_unk12, 18);
OFFSET_ASSERT(nn_nex_Socket, m_unk90, 144);
OFFSET_ASSERT(nn_nex_Socket, m_unk94, 148);
OFFSET_ASSERT(nn_nex_Socket, m_unk9c, 156);
OFFSET_ASSERT(nn_nex_Socket, m_unka0, 160);
OFFSET_ASSERT(nn_nex_Socket, m_unka4, 164);
OFFSET_ASSERT(nn_nex_Socket, m_unka8, 168);
OFFSET_ASSERT(nn_nex_Socket, m_unkb0, 176);
OFFSET_ASSERT(nn_nex_Socket, m_unkb8, 184);
OFFSET_ASSERT(nn_nex_Socket, m_unkc0, 192);
OFFSET_ASSERT(nn_nex_Socket, m_unkc4, 196);
OFFSET_ASSERT(nn_nex_Socket, m_unkc6, 198);
OFFSET_ASSERT(nn_nex_Socket, m_unkc8, 200);
OFFSET_ASSERT(nn_nex_Socket, m_unkd0, 208);
