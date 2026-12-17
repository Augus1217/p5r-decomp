#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/SendingInfo_types.h"

namespace nn { namespace nex { 
/// Size 0x8.
class BerkeleySocketDriver
{
public:
    class BerkeleySocket;
    /// Size 0x40.
    class BerkeleySocket
    {
    public:
        u8 m_unk0[12]; ///< 0x0
        u8 pad_c[4]; ///< 0xC
        s64 m_socketFd; ///< 0x10
        s64 m_addrLo; ///< 0x18
        s64 m_addrHi; ///< 0x20
        s8 m_isConnected; ///< 0x28
        u8 m_unk29_[3]; ///< 0x29
        u8 m_unk28; ///< 0x2C
        u8 m_unk29[7]; ///< 0x2D
        u8 pad_34[4]; ///< 0x34
        s64 m_unk30; ///< 0x38

        ~BerkeleySocket();
        s64 Open(nn::nex::TransportProtocol::Type a0);
        s64 Bind(unsigned short &a0);
        s64 RecvFrom(unsigned char *a0, unsigned long a1, nn::nex::SocketDriver::InetAddress *a2, unsigned long *a3, nn::nex::SocketDriver::_SocketFlag a4);
        s64 SendTo(unsigned char const*a0, unsigned long a1, nn::nex::SocketDriver::InetAddress const&a2, unsigned long *a3);
        s64 Connect(nn::nex::SocketDriver::InetAddress const&a0);
        s64 RunConnectThread(nn::nex::BerkeleySocketDriver::BerkeleySocket *a0);
        s64 Listen();
        s64 IsListening() const;
        s64 Accept(nn::nex::SocketDriver::InetAddress *a0, nn::nex::SocketDriver::Socket **a1);
        s64 Recv(unsigned char *a0, unsigned long a1, unsigned long *a2, nn::nex::SocketDriver::_SocketFlag a3);
        s64 Send(unsigned char const*a0, unsigned long a1, unsigned long *a2);
        s64 Close();
        s64 CloseForTest();
        s64 Shutdown();
        s64 SetTTL(unsigned char a0);
        s64 IsAcceptedSocket() const;
        s64 IsReady();
        s64 GetRawSocketHandle() const;
        s64 GetClassNameString() const;
    };
    s32 m_socketFd; ///< 0x0
    s32 m_socketType; ///< 0x4

    nn::nex::BerkeleySocketDriver *GetPeerAddress(nn::nex::InetAddress *a0, unsigned int a3, unsigned int *a4);
    u64 GetSendMultiPort();
    s64 StaticPoll(nn::nex::SocketDriver::PollInfo *a0, unsigned int a1, unsigned int a2);
    s64 StaticShutdown(int a0);
    static s64 IsSupported();
    s64 Create();
    s64 Delete(nn::nex::SocketDriver::Socket *a0);
    s64 Poll(nn::nex::SocketDriver::PollInfo *a0, unsigned int a1, unsigned int a2);
    ~BerkeleySocketDriver();
};
} }
SIZE_ASSERT(nn::nex::BerkeleySocketDriver, 8);
OFFSET_ASSERT(nn::nex::BerkeleySocketDriver, m_socketFd, 0);
OFFSET_ASSERT(nn::nex::BerkeleySocketDriver, m_socketType, 4);
SIZE_ASSERT(nn::nex::BerkeleySocketDriver::BerkeleySocket, 64);
OFFSET_ASSERT(nn::nex::BerkeleySocketDriver::BerkeleySocket, m_unk0, 0);
OFFSET_ASSERT(nn::nex::BerkeleySocketDriver::BerkeleySocket, m_socketFd, 16);
OFFSET_ASSERT(nn::nex::BerkeleySocketDriver::BerkeleySocket, m_addrLo, 24);
OFFSET_ASSERT(nn::nex::BerkeleySocketDriver::BerkeleySocket, m_addrHi, 32);
OFFSET_ASSERT(nn::nex::BerkeleySocketDriver::BerkeleySocket, m_isConnected, 40);
OFFSET_ASSERT(nn::nex::BerkeleySocketDriver::BerkeleySocket, m_unk29_, 41);
OFFSET_ASSERT(nn::nex::BerkeleySocketDriver::BerkeleySocket, m_unk28, 44);
OFFSET_ASSERT(nn::nex::BerkeleySocketDriver::BerkeleySocket, m_unk29, 45);
OFFSET_ASSERT(nn::nex::BerkeleySocketDriver::BerkeleySocket, m_unk30, 56);
