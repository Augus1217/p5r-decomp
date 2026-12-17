#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0xD0.
class JoinMeshJob
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pMesh; ///< 0x30
    s64 m_pSession; ///< 0x38
    s64 m_pJobName; ///< 0x40
    u8 m_isRequestSent; ///< 0x48
    u8 m_unk49[15]; ///< 0x49
    s64 m_pAsyncContext; ///< 0x58
    s64 m_cancelContext; ///< 0x60
    s32 m_resendId; ///< 0x68
    u8 m_unk6c[2]; ///< 0x6C
    u16 m_retryCount; ///< 0x6E
    s64 m_pStationLocations; ///< 0x70
    s64 m_pConnections; ///< 0x78
    s64 m_pStationStates; ///< 0x80
    s32 m_requestCount; ///< 0x88
    u8 m_unk8c[8]; ///< 0x8C
    s32 m_ackCount; ///< 0x94
    s64 m_pPeerList; ///< 0x98
    s32 m_phase; ///< 0xA0
    u8 m_unka4[16]; ///< 0xA4
    s32 m_connectionId; ///< 0xB4
    s64 m_startTick; ///< 0xB8
    s64 m_timeoutTick; ///< 0xC0
    s32 m_state; ///< 0xC8
    u8 m_unkcc[4]; ///< 0xCC

    static s64 Create();
    s64 Delete();
    static nn::pia::Result SetString(unsigned int *a0, char *a1, unsigned int a2, int a3);
    ~JoinMeshJob();
    void Destroy();
    s64 StartJoinToHost(nn::pia::transport::StationLocation *hostLocation, nn::pia::common::AsyncContext *context);
    s64 FailJoin();
    s64 WaitUntilConnectToHost();
    s64 CompleteJoin();
    s64 CheckRelayConnectionForMonitoring() const;
    s64 CleanupStations();
    s64 WaitDisconnectStations();
    s64 CleanupImpl();
    s64 Cleanup(nn::pia::Result a0);
    static void Noop();
    s64 GetProcessInfo();
};
} } }
SIZE_ASSERT(nn::pia::mesh::JoinMeshJob, 208);
OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, m_pVtbl, 0);
OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, m_pMesh, 48);
OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, m_pSession, 56);
OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, m_pJobName, 64);
OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, m_isRequestSent, 72);
OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, m_unk49, 73);
OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, m_pAsyncContext, 88);
OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, m_cancelContext, 96);
OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, m_resendId, 104);
OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, m_unk6c, 108);
OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, m_retryCount, 110);
OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, m_pStationLocations, 112);
OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, m_pConnections, 120);
OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, m_pStationStates, 128);
OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, m_requestCount, 136);
OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, m_unk8c, 140);
OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, m_ackCount, 148);
OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, m_pPeerList, 152);
OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, m_phase, 160);
OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, m_unka4, 164);
OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, m_connectionId, 180);
OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, m_startTick, 184);
OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, m_timeoutTick, 192);
OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, m_state, 200);
OFFSET_ASSERT(nn::pia::mesh::JoinMeshJob, m_unkcc, 204);
