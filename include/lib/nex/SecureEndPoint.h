#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/EndPoint.h"

namespace nn { namespace nex { 
struct SecureEndPoint
{
    u8 m_unk0[128];
    s64 m_unk80;
    s64 m_unk88;
    u8 m_unk90[48];
    s64 m_unkc0;
    s64 m_unkc8;
    s64 m_unkd0;
    ~SecureEndPoint();
    s64 ResetEndPointInfo();
    s64 GetEndPointInfo(nn_nex_EndPointInfo*a0) const;
    s64 GetReliableBufferPacketCount() const;
    void GetReliableBufferPacketCounts(nn::nex::qVector<unsigned long>&a0) const;
    s64 GetMaxSubStreamID() const;
    s64 IsNotConnected();
    s64 IsConnecting();
    s64 IsDisconnecting();
    s64 IsFaulty();
    s64 IsConnected();
    s64 PeerIsConnected();
    s64 PeerIsDisconnected();
    s64 SetKeepAliveTimeout(unsigned int a0);
    s64 SetMaxSilenceTime(unsigned int a0);
    s64 GetKeepAliveTimeout();
    s64 GetMaxSilenceTime();
    s64 SetPeerConnected();
    s64 SetPeerDisconnected();
    s64 GetConnectionState() const;
    s64 SetConnectionState(nn_nex_EndPoint__ConnectionState a0);
    nn_nex_qResult RegisterEventHandler(nn_nex_EndPointEventHandler*a0);
    s64 IsAnyPacketProcessed();
    s64 GetSignaledFaultError() const;
    s64 GetRTT() const;
    s64 GetRTTAverage() const;
    nn_nex_qResult _Connect(nn_nex_Buffer*a0, nn_nex_Buffer*a1, void (*a2)(nn_nex_EndPoint*, nn_nex_qResult, nn_nex_UserContext const*), nn_nex_UserContext const&a3, unsigned int a4);
    nn_nex_qResult _Disconnect(void (*a0)(nn_nex_EndPoint*, nn_nex_qResult, nn_nex_UserContext const*), nn_nex_UserContext const&a1, unsigned int a2);
    ReturnBuffer24 _Send(nn_nex_Buffer*a0, unsigned int a1, bool a2, unsigned char a3, unsigned int a4);
    s64 GetSupportedFunctionsFlags() const;
    s64 SignalFaultEvent(nn_nex_NetFaultReason a0, bool a1);
    s64 SetEncryptionKey(nn_nex_Key const&a0);
    s64 GetEncryptionKey();
    s64 DisconnectCallback(nn_nex_EndPoint*a0, nn_nex_qResult a1, nn_nex_UserContext const*a2);
};
} }
SIZE_ASSERT(nn_nex_SecureEndPoint, 216);
OFFSET_ASSERT(nn_nex_SecureEndPoint, m_unk0, 0);
OFFSET_ASSERT(nn_nex_SecureEndPoint, m_unk80, 128);
OFFSET_ASSERT(nn_nex_SecureEndPoint, m_unk88, 136);
OFFSET_ASSERT(nn_nex_SecureEndPoint, m_unk90, 144);
OFFSET_ASSERT(nn_nex_SecureEndPoint, m_unkc0, 192);
OFFSET_ASSERT(nn_nex_SecureEndPoint, m_unkc8, 200);
OFFSET_ASSERT(nn_nex_SecureEndPoint, m_unkd0, 208);

namespace nn { namespace nex { 
struct UserContext
{
    s64 m_unk0;
};
} }
SIZE_ASSERT(nn_nex_UserContext, 8);
OFFSET_ASSERT(nn_nex_UserContext, m_unk0, 0);
