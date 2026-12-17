#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/SocketDriver/Socket.h"

namespace nn { namespace nex { 
struct ClientWebSocketDriver
{
    struct ClientWebSocket;
    typedef ClientWebSocket nn_nex_ClientWebSocketDriver_ClientWebSocket;
    struct ClientWebSocket
    {
        s64 m_unk0;
        u8 m_unk8[465];
        u8 m_unk1d9;
        u8 m_unk1da[110];
        s64 m_unk248;
        u8 m_unk250[8];
        u8 m_unk258;
        u8 m_unk259[7];
        s64 Close();
        s64 Bind(unsigned short&a0);
        s64 Shutdown();
        s64 Connect(nn_nex_SocketDriver_InetAddress const&a0);
        s64 IsConnected();
        s64 IsListening() const;
        s64 IsAcceptedSocket() const;
        s64 IsReady();
        s64 Recv(unsigned char*a0, unsigned long a1, unsigned long*a2, nn_nex_SocketDriver__SocketFlag a3);
        s64 Send(unsigned char*buf, unsigned long len, unsigned long*pSent);
        s64 IsValid();
        s64 IsOpen();
        s64 GetSocketHandle();
        s64 GetClassNameString() const;
        s64 SetUri(nn_nex_String const&a0);
        ~ClientWebSocket();
        s64 IsBlocking();
    };
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[31];
    s64 m_unk28;
    ~ClientWebSocketDriver();
    s64 Create();
    s64 Delete(nn_nex_SocketDriver_Socket*a0);
    s64 Poll(nn_nex_SocketDriver_PollInfo*a0, unsigned int a1, unsigned int a2);
    void SetSslAllowSelfSignedCerts(bool a0);
    s64 GetSslAllowSelfSignedCerts();
    s64 SetSslRootCaCertPath(nn_nex_String a0);
    nn_nex_String GetSslRootCaCertPath() const;
    static s64 IsSupported();
};
} }
typedef nn::nex::ClientWebSocketDriver::ClientWebSocket nn_nex_ClientWebSocketDriver_ClientWebSocket;
SIZE_ASSERT(nn_nex_ClientWebSocketDriver, 48);
OFFSET_ASSERT(nn_nex_ClientWebSocketDriver, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ClientWebSocketDriver, m_unk8, 8);
OFFSET_ASSERT(nn_nex_ClientWebSocketDriver, m_unk9, 9);
OFFSET_ASSERT(nn_nex_ClientWebSocketDriver, m_unk28, 40);
SIZE_ASSERT(nn_nex_ClientWebSocketDriver_ClientWebSocket, 608);
OFFSET_ASSERT(nn_nex_ClientWebSocketDriver_ClientWebSocket, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ClientWebSocketDriver_ClientWebSocket, m_unk8, 8);
OFFSET_ASSERT(nn_nex_ClientWebSocketDriver_ClientWebSocket, m_unk1d9, 473);
OFFSET_ASSERT(nn_nex_ClientWebSocketDriver_ClientWebSocket, m_unk1da, 474);
OFFSET_ASSERT(nn_nex_ClientWebSocketDriver_ClientWebSocket, m_unk248, 584);
OFFSET_ASSERT(nn_nex_ClientWebSocketDriver_ClientWebSocket, m_unk250, 592);
OFFSET_ASSERT(nn_nex_ClientWebSocketDriver_ClientWebSocket, m_unk258, 600);
OFFSET_ASSERT(nn_nex_ClientWebSocketDriver_ClientWebSocket, m_unk259, 601);
