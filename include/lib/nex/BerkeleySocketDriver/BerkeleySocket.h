#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/SocketDriver/Socket.h"

namespace nn { namespace nex { 
struct BerkeleySocketDriver
{
    struct BerkeleySocket;
    typedef BerkeleySocket nn_nex_BerkeleySocketDriver_BerkeleySocket;
    struct BerkeleySocket
    {
        u8 m_unk0[12];
        u8 pad_c[4];
        s64 m_unkc;
        u8 m_unk14[20];
        u8 m_unk28;
        u8 m_unk29[7];
        u8 pad_34[4];
        s64 m_unk30;
        s64 Open(nn_nex_TransportProtocol_Type a0);
        s64 Close();
        s64 CloseForTest();
        s64 Bind(unsigned short&a0);
        s64 RecvFrom(unsigned char*a0, unsigned long a1, nn_nex_SocketDriver_InetAddress*a2, unsigned long*a3, nn_nex_SocketDriver__SocketFlag a4);
        s64 SendTo(unsigned char const*a0, unsigned long a1, nn_nex_SocketDriver_InetAddress const&a2, unsigned long*a3);
        s64 Shutdown();
        s64 Connect(nn_nex_SocketDriver_InetAddress const&a0);
        s64 Listen();
        s64 IsListening() const;
        s64 IsAcceptedSocket() const;
        s64 IsReady();
        s64 Accept(nn_nex_SocketDriver_InetAddress*a0, nn_nex_SocketDriver_Socket**a1);
        s64 Recv(unsigned char*a0, unsigned long a1, unsigned long*a2, nn_nex_SocketDriver__SocketFlag a3);
        s64 Send(unsigned char const*a0, unsigned long a1, unsigned long*a2);
        s64 SetTTL(unsigned char a0);
        s64 GetRawSocketHandle() const;
        s64 GetClassNameString() const;
        ~BerkeleySocket();
        s64 RunConnectThread(nn_nex_BerkeleySocketDriver_BerkeleySocket*a0);
    };
    s32 m_unk0;
    u8 m_unk4[4];
    ~BerkeleySocketDriver();
    s64 Create();
    s64 Delete(nn_nex_SocketDriver_Socket*a0);
    s64 Poll(nn_nex_SocketDriver_PollInfo*a0, unsigned int a1, unsigned int a2);
    nn_nex_BerkeleySocketDriver *GetPeerAddress(nn_nex_InetAddress*a0, unsigned int a3, unsigned int*a4);
    u64 GetSendMultiPort();
    s64 StaticPoll(nn_nex_SocketDriver_PollInfo*a0, unsigned int a1, unsigned int a2);
    s64 StaticShutdown(int a0);
    static s64 IsSupported();
};
} }
typedef nn::nex::BerkeleySocketDriver::BerkeleySocket nn_nex_BerkeleySocketDriver_BerkeleySocket;
SIZE_ASSERT(nn_nex_BerkeleySocketDriver, 8);
OFFSET_ASSERT(nn_nex_BerkeleySocketDriver, m_unk0, 0);
OFFSET_ASSERT(nn_nex_BerkeleySocketDriver, m_unk4, 4);
SIZE_ASSERT(nn_nex_BerkeleySocketDriver_BerkeleySocket, 64);
OFFSET_ASSERT(nn_nex_BerkeleySocketDriver_BerkeleySocket, m_unk0, 0);
OFFSET_ASSERT(nn_nex_BerkeleySocketDriver_BerkeleySocket, m_unkc, 16);
OFFSET_ASSERT(nn_nex_BerkeleySocketDriver_BerkeleySocket, m_unk14, 24);
OFFSET_ASSERT(nn_nex_BerkeleySocketDriver_BerkeleySocket, m_unk28, 44);
OFFSET_ASSERT(nn_nex_BerkeleySocketDriver_BerkeleySocket, m_unk29, 45);
OFFSET_ASSERT(nn_nex_BerkeleySocketDriver_BerkeleySocket, m_unk30, 56);
