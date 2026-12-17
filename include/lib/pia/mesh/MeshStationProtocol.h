#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0xA0.
class MeshStationProtocol
{
public:
    s64 m_vptr; ///< 0x0
    u8 m_unk8[48]; ///< 0x8
    u8 m_nameLength; ///< 0x38
    u8 m_unk39[87]; ///< 0x39
    s64 m_pStationInfo; ///< 0x90
    s64 m_pStationManager; ///< 0x98

    MeshStationProtocol();
    ~MeshStationProtocol();
    void Destroy();
    nn::pia::Result Initialize();
    s64 Finalize();
    s64 PostMessage(unsigned long *a0);
    s64 CleanupWithStationAddress();
    s64 Dispatch();
    nn::pia::Result ParseHelper(nn::pia::mesh::ReceivedMessageAccessor const&a0);
    s64 ParseDisconnectionRequest(nn::pia::mesh::ReceivedMessageAccessor const&a0);
    s64 ParseAck(nn::pia::mesh::ReceivedMessageAccessor const&a0);
    nn::pia::Result ParseConnectionMessage(unsigned char **a0, unsigned char *a1, long a2, long a3, unsigned int *a4);
    void ParseConnectionRequest(unsigned char **a0, char a1);
    nn::pia::Result CheckConnectionStation(unsigned char **a0, nn::pia::transport::StationLocation *a1, char a2);
    u64 *SendConnectionFailure(long a0, char a1, unsigned long a2, unsigned int a3, char a4);
    u64 *SendDisconnectionRequest(unsigned int a0, unsigned int a1);
    u64 *SendDisconnectionRequestToAddress(unsigned int a0, long a1);
    void ParseConnectionResponse(long a0, char a1);
    u64 *SendDisconnection(unsigned int a0, char a1);
    u64 *SendDisconnectionToAddress(long a0);
    u64 *MakeConnectionMessage(unsigned char *a0, unsigned int *a1, long a2, int a3, char a4);
    void Trace(nn::pia::common::TraceFlag const&a0) const;
    s64 GetProtocolType() const;
};
} } }
SIZE_ASSERT(nn::pia::mesh::MeshStationProtocol, 160);
OFFSET_ASSERT(nn::pia::mesh::MeshStationProtocol, m_vptr, 0);
OFFSET_ASSERT(nn::pia::mesh::MeshStationProtocol, m_unk8, 8);
OFFSET_ASSERT(nn::pia::mesh::MeshStationProtocol, m_nameLength, 56);
OFFSET_ASSERT(nn::pia::mesh::MeshStationProtocol, m_unk39, 57);
OFFSET_ASSERT(nn::pia::mesh::MeshStationProtocol, m_pStationInfo, 144);
OFFSET_ASSERT(nn::pia::mesh::MeshStationProtocol, m_pStationManager, 152);

namespace nn { namespace pia { namespace mesh { 
/// Size 0x18.
struct ReceivedMessageAccessor
{
    s64 m_pData; ///< 0x0
    s32 m_size; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    s64 m_pSource; ///< 0x10
};
} } }
SIZE_ASSERT(nn::pia::mesh::ReceivedMessageAccessor, 24);
OFFSET_ASSERT(nn::pia::mesh::ReceivedMessageAccessor, m_pData, 0);
OFFSET_ASSERT(nn::pia::mesh::ReceivedMessageAccessor, m_size, 8);
OFFSET_ASSERT(nn::pia::mesh::ReceivedMessageAccessor, m_unkc, 12);
OFFSET_ASSERT(nn::pia::mesh::ReceivedMessageAccessor, m_pSource, 16);
