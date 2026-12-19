#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/EndPoint.h"
#include "lib/nex/StationURL.h"

namespace nn { namespace nex { 
/// Size 0xD8.
class SecureEndPoint
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    nn::nex::StationURL m_stationUrl; ///< 0x10
    s64 m_pStream; ///< 0x80
    s64 m_pPeer; ///< 0x88
    u8 m_unk90[48]; ///< 0x90
    nn::nex::EndPoint *m_pEndPoint; ///< 0xC0
    s64 m_pUserContext; ///< 0xC8
    s64 m_securityKey; ///< 0xD0

    ~SecureEndPoint();
    nn::nex::qResult RegisterEventHandler(nn::nex::EndPointEventHandler *a0);
    nn::nex::qResult _Connect(nn::nex::Buffer *a0, nn::nex::Buffer *a1, void (*a2)(nn::nex::EndPoint *, nn::nex::qResult, nn::nex::UserContext const*), nn::nex::UserContext const&a3, u32 a4);
    nn::nex::qResult _Disconnect(void (*a0)(nn::nex::EndPoint *, nn::nex::qResult, nn::nex::UserContext const*), nn::nex::UserContext const&a1, u32 a2);
    s64 DisconnectCallback(nn::nex::EndPoint *a0, nn::nex::qResult a1, nn::nex::UserContext const*a2);
    ReturnBuffer24 _Send(nn::nex::Buffer *a0, u32 a1, bool a2, u8 a3, u32 a4);
    s64 GetRTT() const;
    s64 GetRTTAverage() const;
    s64 IsNotConnected();
    s64 IsConnecting();
    s64 IsDisconnecting();
    s64 IsFaulty();
    s64 IsConnected();
    s64 PeerIsConnected();
    s64 PeerIsDisconnected();
    s64 SetPeerConnected();
    s64 SetPeerDisconnected();
    s64 GetConnectionState() const;
    s64 SetConnectionState(nn::nex::EndPoint::_ConnectionState a0);
    s64 SetKeepAliveTimeout(u32 a0);
    s64 GetKeepAliveTimeout();
    s64 SetMaxSilenceTime(u32 a0);
    s64 GetMaxSilenceTime();
    s64 SetEncryptionKey(nn::nex::Key const&a0);
    s64 GetEncryptionKey();
    s64 SignalFaultEvent(nn::nex::NetFaultReason a0, bool a1);
    s64 IsAnyPacketProcessed();
    s64 GetSupportedFunctionsFlags() const;
    s64 GetSignaledFaultError() const;
    s64 ResetEndPointInfo();
    s64 GetEndPointInfo(nn::nex::EndPointInfo *a0) const;
    s64 GetReliableBufferPacketCount() const;
    void GetReliableBufferPacketCounts(nn::nex::qVector<u64>&a0) const;
    s64 GetMaxSubStreamID() const;
};
} }
SIZE_ASSERT(nn::nex::SecureEndPoint, 216);
OFFSET_ASSERT(nn::nex::SecureEndPoint, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::SecureEndPoint, m_unk8, 8);
OFFSET_ASSERT(nn::nex::SecureEndPoint, m_stationUrl, 16);
OFFSET_ASSERT(nn::nex::SecureEndPoint, m_pStream, 128);
OFFSET_ASSERT(nn::nex::SecureEndPoint, m_pPeer, 136);
OFFSET_ASSERT(nn::nex::SecureEndPoint, m_unk90, 144);
OFFSET_ASSERT(nn::nex::SecureEndPoint, m_pEndPoint, 192);
OFFSET_ASSERT(nn::nex::SecureEndPoint, m_pUserContext, 200);
OFFSET_ASSERT(nn::nex::SecureEndPoint, m_securityKey, 208);

namespace nn { namespace nex { 
/// Size 0x8.
struct UserContext
{
    s64 m_pStream; ///< 0x0
};
} }
SIZE_ASSERT(nn::nex::UserContext, 8);
OFFSET_ASSERT(nn::nex::UserContext, m_pStream, 0);
