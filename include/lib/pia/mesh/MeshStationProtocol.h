#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace mesh { 
struct MeshStationProtocol
{
    s64 m_unk0;
    u8 m_unk8[48];
    u8 m_unk38;
    u8 m_unk39[87];
    s64 m_unk90;
    s64 m_unk98;
    ~MeshStationProtocol();
    void Destroy();
    void Trace(nn_pia_common_TraceFlag const&a0) const;
    s64 GetProtocolType() const;
    s64 PostMessage(unsigned long*a0);
    s64 CleanupWithStationAddress();
    s64 Dispatch();
    MeshStationProtocol();
    nn_pia_Result Initialize();
    s64 Finalize();
    nn_pia_Result ParseHelper(nn_pia_mesh_ReceivedMessageAccessor const&a0);
    s64 ParseDisconnectionRequest(nn_pia_mesh_ReceivedMessageAccessor const&a0);
    s64 ParseAck(nn_pia_mesh_ReceivedMessageAccessor const&a0);
    nn_pia_Result ParseConnectionMessage(unsigned char**a0, unsigned char*a1, long a2, long a3, unsigned int*a4);
    void ParseConnectionRequest(unsigned char**a0, char a1);
    nn_pia_Result CheckConnectionStation(unsigned char**a0, nn_pia_transport_StationLocation*a1, char a2);
    u64 *SendConnectionFailure(long a0, char a1, unsigned long a2, unsigned int a3, char a4);
    u64 *SendDisconnectionRequest(unsigned int a0, unsigned int a1);
    u64 *SendDisconnectionRequestToAddress(unsigned int a0, long a1);
    void ParseConnectionResponse(long a0, char a1);
    u64 *SendDisconnection(unsigned int a0, char a1);
    u64 *SendDisconnectionToAddress(long a0);
    u64 *MakeConnectionMessage(unsigned char*a0, unsigned int*a1, long a2, int a3, char a4);
};
} } }
SIZE_ASSERT(nn_pia_mesh_MeshStationProtocol, 160);
OFFSET_ASSERT(nn_pia_mesh_MeshStationProtocol, m_unk0, 0);
OFFSET_ASSERT(nn_pia_mesh_MeshStationProtocol, m_unk8, 8);
OFFSET_ASSERT(nn_pia_mesh_MeshStationProtocol, m_unk38, 56);
OFFSET_ASSERT(nn_pia_mesh_MeshStationProtocol, m_unk39, 57);
OFFSET_ASSERT(nn_pia_mesh_MeshStationProtocol, m_unk90, 144);
OFFSET_ASSERT(nn_pia_mesh_MeshStationProtocol, m_unk98, 152);

namespace nn { namespace pia { namespace mesh { 
struct ReceivedMessageAccessor
{
    s64 m_unk0;
    s32 m_unk8;
    u8 m_unkc[4];
    s64 m_unk10;
};
} } }
SIZE_ASSERT(nn_pia_mesh_ReceivedMessageAccessor, 24);
OFFSET_ASSERT(nn_pia_mesh_ReceivedMessageAccessor, m_unk0, 0);
OFFSET_ASSERT(nn_pia_mesh_ReceivedMessageAccessor, m_unk8, 8);
OFFSET_ASSERT(nn_pia_mesh_ReceivedMessageAccessor, m_unkc, 12);
OFFSET_ASSERT(nn_pia_mesh_ReceivedMessageAccessor, m_unk10, 16);
