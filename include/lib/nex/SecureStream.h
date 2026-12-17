#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedSocketManager.h"

namespace nn { namespace nex { 
struct SecureStream
{
    s64 m_unk0;
    u8 m_unk8[56];
    s64 m_unk40;
    s64 m_unk48;
    s64 m_unk50;
    s64 m_unk58;
    s64 m_unk60;
    s64 m_unk68;
    ~SecureStream();
    s64 ReceiveIncomingPacket(unsigned short a0, unsigned char a1, nn_nex_Packet*a2);
    s64 DoWork(nn_nex_Time const*a0);
    s64 ResponsibleForURL(nn_nex_StationURL const*a0);
    s64 GetURLType();
    s64 OpenEndPoint(nn_nex_StationURL const*a0);
    s64 OpenEndPoint(unsigned int a0);
    s64 OpenEndPoint(nn_nex_EndPoint*a0);
    s64 FindEndPointByPID(unsigned long a0);
    s64 GetEndPointNumber();
    s64 FindEndPointByCID(unsigned int a0);
    s64 GetAllConnectionIDs() const;
    s64 CloseEndPoint(nn_nex_EndPoint*a0);
    s64 LockEndPointMap();
    s64 UnlockEndPointMap();
    nn_nex_qResult Send(nn_nex_StationURL*a0, nn_nex_Buffer*a1);
    s64 IsCapable(unsigned int a0);
    s64 CreateEndPoint(nn_nex_StationURL const*a0);
    s64 GetNbLocalURL();
    s64 GetLocalURL(unsigned int a0);
    s64 ReleaseURL(nn_nex_StationURL*a0);
    s64 BuildURL(unsigned int a0, unsigned long a1);
    nn_nex_qResult Send(nn_nex_StationURL*a0, nn_nex_Buffer*a1, void (*a2)(nn_nex_ConnectionOrientedStream*, nn_nex_Buffer*, unsigned int, nn_nex_UserContext*), nn_nex_UserContext const&a3);
    nn_nex_qResult SetOption(unsigned int a0, nn_nex_UserContext const&a1);
    nn_nex_qResult GetOption(unsigned int a0, nn_nex_UserContext&a1);
    s64 SetCredentials(nn_nex_Credentials*a0);
    s64 FilterIncomingConnection(nn_nex_Buffer*a0, nn_nex_Buffer*a1, nn_nex_EndPoint*a2);
    SecureStream(nn::nex::SharedPtr<nn_nex_AuthenticationClient> a0);
};
} }
SIZE_ASSERT(nn_nex_SecureStream, 112);
OFFSET_ASSERT(nn_nex_SecureStream, m_unk0, 0);
OFFSET_ASSERT(nn_nex_SecureStream, m_unk8, 8);
OFFSET_ASSERT(nn_nex_SecureStream, m_unk40, 64);
OFFSET_ASSERT(nn_nex_SecureStream, m_unk48, 72);
OFFSET_ASSERT(nn_nex_SecureStream, m_unk50, 80);
OFFSET_ASSERT(nn_nex_SecureStream, m_unk58, 88);
OFFSET_ASSERT(nn_nex_SecureStream, m_unk60, 96);
OFFSET_ASSERT(nn_nex_SecureStream, m_unk68, 104);
