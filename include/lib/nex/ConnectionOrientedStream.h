#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct Stream
{
    enum Type : u32
    {
    };
    typedef Type nn_nex_Stream_Type;
    s64 m_unk0;
    s32 m_unk8;
    u8 m_unkc[4];
    ~Stream();
    s64 IsDuplicateReorderingPacket(nn_nex_Packet*a0);
    Stream(nn_nex_Stream_Type a0);
};
} }
typedef nn::nex::Stream::Type nn_nex_Stream_Type;
SIZE_ASSERT(nn_nex_Stream, 16);
OFFSET_ASSERT(nn_nex_Stream, m_unk0, 0);
OFFSET_ASSERT(nn_nex_Stream, m_unk8, 8);
OFFSET_ASSERT(nn_nex_Stream, m_unkc, 12);

namespace nn { namespace nex { 
struct ConnectionOrientedStream
{
    s64 m_unk0;
    s32 m_unk8;
    u8 m_unkc[4];
    s64 m_unk10;
    s64 m_unk18;
    u8 m_unk20;
    u8 m_unk21[7];
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    ~ConnectionOrientedStream();
    s64 StartListen(unsigned char a0, unsigned char*a1);
    s64 StopListen();
    s64 OpenEndPoint(nn_nex_EndPoint*a0);
    s64 FindEndPointByPID(unsigned long a0);
    s64 GetEndPointNumber();
    s64 FindEndPointByCID(unsigned int a0);
    ReturnBuffer24 GetAllConnectionIDs() const;
    s64 LockEndPointMap();
    s64 UnlockEndPointMap();
    nn_nex_qResult Initialize();
    nn_nex_qResult Teardown();
    nn_nex_qResult RegisterEventHandler(nn_nex_TransportEventHandler*a0);
    nn_nex_qResult SendBroadcast(nn_nex_StationURL*a0, nn_nex_Buffer*a1);
    nn_nex_qResult Send(nn_nex_StationURL*a0, nn_nex_Buffer*a1);
    nn_nex_qResult AddEndPointToGroup(nn_nex_EndPoint*a0, nn_nex_EndPointGroup*a1);
    nn_nex_qResult RemoveEndPointFromGroup(nn_nex_EndPoint*a0, nn_nex_EndPointGroup*a1);
    s64 Trace(unsigned long a0);
    s64 AddPIDEndPointAssociation(unsigned long a0, nn_nex_EndPoint*a1);
    s64 RemovePIDEndPointAssociation(unsigned long a0, nn_nex_EndPoint*a1);
    s64 AddCIDEndPointAssociation(unsigned int a0, nn_nex_EndPoint*a1);
    s64 RemoveCIDEndPointAssociation(unsigned int a0, nn_nex_EndPoint*a1);
    ConnectionOrientedStream(nn_nex_Stream_Type a0, nn_nex_RootTransport*a1);
};
} }
SIZE_ASSERT(nn_nex_ConnectionOrientedStream, 64);
OFFSET_ASSERT(nn_nex_ConnectionOrientedStream, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ConnectionOrientedStream, m_unk8, 8);
OFFSET_ASSERT(nn_nex_ConnectionOrientedStream, m_unkc, 12);
OFFSET_ASSERT(nn_nex_ConnectionOrientedStream, m_unk10, 16);
OFFSET_ASSERT(nn_nex_ConnectionOrientedStream, m_unk18, 24);
OFFSET_ASSERT(nn_nex_ConnectionOrientedStream, m_unk20, 32);
OFFSET_ASSERT(nn_nex_ConnectionOrientedStream, m_unk21, 33);
OFFSET_ASSERT(nn_nex_ConnectionOrientedStream, m_unk28, 40);
OFFSET_ASSERT(nn_nex_ConnectionOrientedStream, m_unk30, 48);
OFFSET_ASSERT(nn_nex_ConnectionOrientedStream, m_unk38, 56);
