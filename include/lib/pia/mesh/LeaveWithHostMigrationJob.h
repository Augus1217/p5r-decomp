#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
struct LeaveWithHostMigrationJob
{
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[16];
    s64 m_unk58;
    s64 m_unk60;
    u8 m_unk68[5];
    u8 m_unk6d;
    u8 m_unk6e[32];
    u8 m_unk8e;
    u8 m_unk8f[1];
    s32 m_unk90;
    u8 m_unk94[4];
    ~LeaveWithHostMigrationJob();
    void Trace(nn_pia_common_TraceFlag const&a0) const;
    void ResetCleanupStatus();
    static s64 HandleNexError(unsigned long a0, long a1);
    s64 Delete();
    static s64 FindNewHostStation();
    s64 WaitHostMigrationProcess();
    s64 SendStartMultiMigrationMessage();
    s64 SendStartMigrationMessage();
    s64 CleanupMesh();
    s64 WaitMigrationResponse();
    s64 WaitDisconnectStations();
    s64 Cleanup();
};
} } }
SIZE_ASSERT(nn_pia_mesh_LeaveWithHostMigrationJob, 152);
OFFSET_ASSERT(nn_pia_mesh_LeaveWithHostMigrationJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_mesh_LeaveWithHostMigrationJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_mesh_LeaveWithHostMigrationJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_mesh_LeaveWithHostMigrationJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_mesh_LeaveWithHostMigrationJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_mesh_LeaveWithHostMigrationJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_mesh_LeaveWithHostMigrationJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_mesh_LeaveWithHostMigrationJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_mesh_LeaveWithHostMigrationJob, m_unk68, 104);
OFFSET_ASSERT(nn_pia_mesh_LeaveWithHostMigrationJob, m_unk6d, 109);
OFFSET_ASSERT(nn_pia_mesh_LeaveWithHostMigrationJob, m_unk6e, 110);
OFFSET_ASSERT(nn_pia_mesh_LeaveWithHostMigrationJob, m_unk8e, 142);
OFFSET_ASSERT(nn_pia_mesh_LeaveWithHostMigrationJob, m_unk8f, 143);
OFFSET_ASSERT(nn_pia_mesh_LeaveWithHostMigrationJob, m_unk90, 144);
OFFSET_ASSERT(nn_pia_mesh_LeaveWithHostMigrationJob, m_unk94, 148);
