#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/SendingInfo_types.h"

namespace nn { namespace nex { 
/// Size 0x30.
class ClientWebSocketDriver
{
public:
    class ClientWebSocket;
    /// Size 0x260.
    class ClientWebSocket
    {
    public:
        s64 m_pVtable; ///< 0x0
        u8 m_unk8[465]; ///< 0x8
        u8 m_isEnabled; ///< 0x1D9
        u8 m_unk1da[86]; ///< 0x1DA
        s64 m_url; ///< 0x230
        u8 m_unk238[16]; ///< 0x238
        s64 m_pSubprotocol; ///< 0x248
        u8 m_unk250[8]; ///< 0x250
        u8 m_isSecure; ///< 0x258
        u8 m_unk259[7]; ///< 0x259

        ~ClientWebSocket();
        s64 Bind(unsigned short &a0);
        s64 Connect(nn::nex::SocketDriver::InetAddress const&a0);
        s64 IsConnected();
        s64 IsListening() const;
        s64 IsReady();
        s64 Recv(unsigned char *a0, unsigned long a1, unsigned long *a2, nn::nex::SocketDriver::_SocketFlag a3);
        s64 Send(unsigned char *buf, unsigned long len, unsigned long *pSent);
        s64 Close();
        s64 Shutdown();
        s64 IsOpen();
        s64 GetSocketHandle();
        s64 IsBlocking();
        s64 IsAcceptedSocket() const;
        s64 IsValid();
        s64 GetClassNameString() const;
        s64 SetUri(nn::nex::String const&a0);
    };
    s64 m_vptr; ///< 0x0
    u8 m_isOpen; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_host; ///< 0x10
    u8 m_unk18[16]; ///< 0x18
    s64 m_pUrl; ///< 0x28

    static s64 IsSupported();
    s64 Create();
    s64 Delete(nn::nex::SocketDriver::Socket *a0);
    s64 Poll(nn::nex::SocketDriver::PollInfo *a0, unsigned int a1, unsigned int a2);
    ~ClientWebSocketDriver();
    void SetSslAllowSelfSignedCerts(bool a0);
    s64 GetSslAllowSelfSignedCerts();
    s64 SetSslRootCaCertPath(nn::nex::String a0);
    nn::nex::String GetSslRootCaCertPath() const;
};
} }
SIZE_ASSERT(nn::nex::ClientWebSocketDriver, 48);
OFFSET_ASSERT(nn::nex::ClientWebSocketDriver, m_vptr, 0);
OFFSET_ASSERT(nn::nex::ClientWebSocketDriver, m_isOpen, 8);
OFFSET_ASSERT(nn::nex::ClientWebSocketDriver, m_unk9, 9);
OFFSET_ASSERT(nn::nex::ClientWebSocketDriver, m_host, 16);
OFFSET_ASSERT(nn::nex::ClientWebSocketDriver, m_unk18, 24);
OFFSET_ASSERT(nn::nex::ClientWebSocketDriver, m_pUrl, 40);
SIZE_ASSERT(nn::nex::ClientWebSocketDriver::ClientWebSocket, 608);
OFFSET_ASSERT(nn::nex::ClientWebSocketDriver::ClientWebSocket, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::ClientWebSocketDriver::ClientWebSocket, m_unk8, 8);
OFFSET_ASSERT(nn::nex::ClientWebSocketDriver::ClientWebSocket, m_isEnabled, 473);
OFFSET_ASSERT(nn::nex::ClientWebSocketDriver::ClientWebSocket, m_unk1da, 474);
OFFSET_ASSERT(nn::nex::ClientWebSocketDriver::ClientWebSocket, m_url, 560);
OFFSET_ASSERT(nn::nex::ClientWebSocketDriver::ClientWebSocket, m_unk238, 568);
OFFSET_ASSERT(nn::nex::ClientWebSocketDriver::ClientWebSocket, m_pSubprotocol, 584);
OFFSET_ASSERT(nn::nex::ClientWebSocketDriver::ClientWebSocket, m_unk250, 592);
OFFSET_ASSERT(nn::nex::ClientWebSocketDriver::ClientWebSocket, m_isSecure, 600);
OFFSET_ASSERT(nn::nex::ClientWebSocketDriver::ClientWebSocket, m_unk259, 601);
