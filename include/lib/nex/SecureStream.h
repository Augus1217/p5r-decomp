#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedSocketManager.h"

namespace nn { namespace nex { 
/// Size 0x70.
class SecureStream
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[56]; ///< 0x8
    s64 m_pLoginVtable; ///< 0x40
    s64 m_pSendBuffer; ///< 0x48
    s64 m_pRecvBuffer; ///< 0x50
    s64 m_pTransport; ///< 0x58
    s64 m_pUrl; ///< 0x60
    s64 m_pHandler; ///< 0x68

    s64 SetCredentials(nn::nex::Credentials *a0);
    s64 FilterIncomingConnection(nn::nex::Buffer *a0, nn::nex::Buffer *a1, nn::nex::EndPoint *a2);
    SecureStream(nn::nex::SharedPtr<nn::nex::AuthenticationClient> a0);
    ~SecureStream();
    s64 ResponsibleForURL(nn::nex::StationURL const*a0);
    s64 GetURLType();
    s64 CreateEndPoint(nn::nex::StationURL const*a0);
    s64 CloseEndPoint(nn::nex::EndPoint *a0);
    s64 OpenEndPoint(nn::nex::StationURL const*a0);
    s64 OpenEndPoint(unsigned int a0);
    s64 FindEndPointByPID(unsigned long a0);
    s64 FindEndPointByCID(unsigned int a0);
    s64 GetAllConnectionIDs() const;
    s64 GetEndPointNumber();
    s64 LockEndPointMap();
    s64 UnlockEndPointMap();
    s64 ReceiveIncomingPacket(unsigned short a0, unsigned char a1, nn::nex::Packet *a2);
    s64 DoWork(nn::nex::Time const*a0);
    s64 GetNbLocalURL();
    s64 GetLocalURL(unsigned int a0);
    s64 ReleaseURL(nn::nex::StationURL *a0);
    s64 BuildURL(unsigned int a0, unsigned long a1);
    s64 OpenEndPoint(nn::nex::EndPoint *a0);
    nn::nex::qResult Send(nn::nex::StationURL *a0, nn::nex::Buffer *a1);
    s64 IsCapable(unsigned int a0);
    nn::nex::qResult Send(nn::nex::StationURL *a0, nn::nex::Buffer *a1, void (*a2)(nn::nex::ConnectionOrientedStream *, nn::nex::Buffer *, unsigned int, nn::nex::UserContext *), nn::nex::UserContext const&a3);
    nn::nex::qResult SetOption(unsigned int a0, nn::nex::UserContext const&a1);
    nn::nex::qResult GetOption(unsigned int a0, nn::nex::UserContext &a1);
};
} }
SIZE_ASSERT(nn::nex::SecureStream, 112);
OFFSET_ASSERT(nn::nex::SecureStream, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::SecureStream, m_unk8, 8);
OFFSET_ASSERT(nn::nex::SecureStream, m_pLoginVtable, 64);
OFFSET_ASSERT(nn::nex::SecureStream, m_pSendBuffer, 72);
OFFSET_ASSERT(nn::nex::SecureStream, m_pRecvBuffer, 80);
OFFSET_ASSERT(nn::nex::SecureStream, m_pTransport, 88);
OFFSET_ASSERT(nn::nex::SecureStream, m_pUrl, 96);
OFFSET_ASSERT(nn::nex::SecureStream, m_pHandler, 104);
