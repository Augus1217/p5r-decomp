#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0x98.
class LeaveWithHostMigrationJob
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pSession; ///< 0x30
    s64 m_pPeer; ///< 0x38
    s64 m_pJobName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s64 m_pAsyncContext; ///< 0x58
    s64 m_timeoutTick; ///< 0x60
    u8 m_unk68[5]; ///< 0x68
    u8 m_isHost; ///< 0x6D
    bool m_isSent; ///< 0x6E
    u8 m_unk6f[31]; ///< 0x6F
    u8 m_isMigrating; ///< 0x8E
    u8 m_unk8f[1]; ///< 0x8F
    s32 m_stationId; ///< 0x90
    u8 m_unk94[4]; ///< 0x94

    static s64 HandleNexError(u64 a0, s64 a1);
    s64 Delete();
    static s64 FindNewHostStation();
    ~LeaveWithHostMigrationJob();
    s64 WaitHostMigrationProcess();
    s64 SendStartMultiMigrationMessage();
    s64 SendStartMigrationMessage();
    s64 CleanupMesh();
    s64 WaitMigrationResponse();
    s64 WaitDisconnectStations();
    void ResetCleanupStatus();
    s64 Cleanup();
    void Trace(nn::pia::common::TraceFlag const&a0) const;
};
} } }
SIZE_ASSERT(nn::pia::mesh::LeaveWithHostMigrationJob, 152);
OFFSET_ASSERT(nn::pia::mesh::LeaveWithHostMigrationJob, m_pVtbl, 0);
OFFSET_ASSERT(nn::pia::mesh::LeaveWithHostMigrationJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::mesh::LeaveWithHostMigrationJob, m_pSession, 48);
OFFSET_ASSERT(nn::pia::mesh::LeaveWithHostMigrationJob, m_pPeer, 56);
OFFSET_ASSERT(nn::pia::mesh::LeaveWithHostMigrationJob, m_pJobName, 64);
OFFSET_ASSERT(nn::pia::mesh::LeaveWithHostMigrationJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::mesh::LeaveWithHostMigrationJob, m_pAsyncContext, 88);
OFFSET_ASSERT(nn::pia::mesh::LeaveWithHostMigrationJob, m_timeoutTick, 96);
OFFSET_ASSERT(nn::pia::mesh::LeaveWithHostMigrationJob, m_unk68, 104);
OFFSET_ASSERT(nn::pia::mesh::LeaveWithHostMigrationJob, m_isHost, 109);
OFFSET_ASSERT(nn::pia::mesh::LeaveWithHostMigrationJob, m_isSent, 110);
OFFSET_ASSERT(nn::pia::mesh::LeaveWithHostMigrationJob, m_unk6f, 111);
OFFSET_ASSERT(nn::pia::mesh::LeaveWithHostMigrationJob, m_isMigrating, 142);
OFFSET_ASSERT(nn::pia::mesh::LeaveWithHostMigrationJob, m_unk8f, 143);
OFFSET_ASSERT(nn::pia::mesh::LeaveWithHostMigrationJob, m_stationId, 144);
OFFSET_ASSERT(nn::pia::mesh::LeaveWithHostMigrationJob, m_unk94, 148);
