#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x10.
class Stream
{
public:
    enum Type : u32
    {
    };
    s64 m_pVtable; ///< 0x0
    s32 m_streamId; ///< 0x8
    u8 m_unkc[4]; ///< 0xC

    Stream(nn::nex::Stream::Type a0);
    ~Stream();
    s64 IsDuplicateReorderingPacket(nn::nex::Packet *a0);
};
} }
SIZE_ASSERT(nn::nex::Stream, 16);
OFFSET_ASSERT(nn::nex::Stream, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::Stream, m_streamId, 8);
OFFSET_ASSERT(nn::nex::Stream, m_unkc, 12);

namespace nn { namespace nex { 
/// Size 0x40.
class ConnectionOrientedStream
{
public:
    s64 m_pVtable; ///< 0x0
    s32 m_type; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    s64 m_pManager; ///< 0x10
    s64 m_pOwner; ///< 0x18
    u8 m_isOpen; ///< 0x20
    u8 m_unk21[7]; ///< 0x21
    s64 m_pNext; ///< 0x28
    s64 m_pPrev; ///< 0x30
    s64 m_pBuffer; ///< 0x38

    ConnectionOrientedStream(nn::nex::Stream::Type a0, nn::nex::RootTransport *a1);
    ~ConnectionOrientedStream();
    nn::nex::qResult Initialize();
    nn::nex::qResult Teardown();
    s64 StartListen(u8 a0, u8 *a1);
    s64 StopListen();
    s64 AddPIDEndPointAssociation(u64 a0, nn::nex::EndPoint *a1);
    s64 RemovePIDEndPointAssociation(u64 a0, nn::nex::EndPoint *a1);
    s64 FindEndPointByPID(u64 a0);
    s64 AddCIDEndPointAssociation(u32 a0, nn::nex::EndPoint *a1);
    s64 RemoveCIDEndPointAssociation(u32 a0, nn::nex::EndPoint *a1);
    s64 FindEndPointByCID(u32 a0);
    ReturnBuffer24 GetAllConnectionIDs() const;
    s64 GetEndPointNumber();
    s64 LockEndPointMap();
    s64 UnlockEndPointMap();
    s64 Trace(u64 a0);
    nn::nex::qResult RegisterEventHandler(nn::nex::TransportEventHandler *a0);
    s64 OpenEndPoint(nn::nex::EndPoint *a0);
    nn::nex::qResult SendBroadcast(nn::nex::StationURL *a0, nn::nex::Buffer *a1);
    nn::nex::qResult Send(nn::nex::StationURL *a0, nn::nex::Buffer *a1);
    nn::nex::qResult AddEndPointToGroup(nn::nex::EndPoint *a0, nn::nex::EndPointGroup *a1);
    nn::nex::qResult RemoveEndPointFromGroup(nn::nex::EndPoint *a0, nn::nex::EndPointGroup *a1);
};
} }
SIZE_ASSERT(nn::nex::ConnectionOrientedStream, 64);
OFFSET_ASSERT(nn::nex::ConnectionOrientedStream, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::ConnectionOrientedStream, m_type, 8);
OFFSET_ASSERT(nn::nex::ConnectionOrientedStream, m_unkc, 12);
OFFSET_ASSERT(nn::nex::ConnectionOrientedStream, m_pManager, 16);
OFFSET_ASSERT(nn::nex::ConnectionOrientedStream, m_pOwner, 24);
OFFSET_ASSERT(nn::nex::ConnectionOrientedStream, m_isOpen, 32);
OFFSET_ASSERT(nn::nex::ConnectionOrientedStream, m_unk21, 33);
OFFSET_ASSERT(nn::nex::ConnectionOrientedStream, m_pNext, 40);
OFFSET_ASSERT(nn::nex::ConnectionOrientedStream, m_pPrev, 48);
OFFSET_ASSERT(nn::nex::ConnectionOrientedStream, m_pBuffer, 56);
