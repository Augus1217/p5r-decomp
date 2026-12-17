#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace mesh { 
struct JoinMeshJob
{
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48;
    u8 m_unk49[15];
    s64 m_unk58;
    s64 m_unk60;
    s32 m_unk68;
    u8 m_unk6c[2];
    u16 m_unk6e;
    s64 m_unk70;
    s64 m_unk78;
    s64 m_unk80;
    s32 m_unk88;
    u8 m_unk8c[8];
    s32 m_unk94;
    s64 m_unk98;
    s32 m_unka0;
    u8 m_unka4[16];
    s32 m_unkb4;
    s64 m_unkb8;
    u8 m_unkc0[8];
    s32 m_unkc8;
    u8 m_unkcc[4];
    ~JoinMeshJob();
    void Destroy();
    static void Noop();
    s64 CleanupImpl();
    s64 GetProcessInfo();
    static s64 Create();
    s64 Delete();
    static nn_pia_Result SetString(unsigned int*a0, char*a1, unsigned int a2, int a3);
    s64 StartJoinToHost(nn_pia_transport_StationLocation*hostLocation, nn_pia_common_AsyncContext*context);
    s64 FailJoin();
    s64 WaitUntilConnectToHost();
    s64 CompleteJoin();
    s64 CheckRelayConnectionForMonitoring() const;
    s64 CleanupStations();
    s64 WaitDisconnectStations();
    s64 Cleanup(nn_pia_Result a0);
};
} } }
SIZE_ASSERT(nn_pia_mesh_JoinMeshJob, 208);
OFFSET_ASSERT(nn_pia_mesh_JoinMeshJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_mesh_JoinMeshJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_mesh_JoinMeshJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_mesh_JoinMeshJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_mesh_JoinMeshJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_mesh_JoinMeshJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_mesh_JoinMeshJob, m_unk49, 73);
OFFSET_ASSERT(nn_pia_mesh_JoinMeshJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_mesh_JoinMeshJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_mesh_JoinMeshJob, m_unk68, 104);
OFFSET_ASSERT(nn_pia_mesh_JoinMeshJob, m_unk6c, 108);
OFFSET_ASSERT(nn_pia_mesh_JoinMeshJob, m_unk6e, 110);
OFFSET_ASSERT(nn_pia_mesh_JoinMeshJob, m_unk70, 112);
OFFSET_ASSERT(nn_pia_mesh_JoinMeshJob, m_unk78, 120);
OFFSET_ASSERT(nn_pia_mesh_JoinMeshJob, m_unk80, 128);
OFFSET_ASSERT(nn_pia_mesh_JoinMeshJob, m_unk88, 136);
OFFSET_ASSERT(nn_pia_mesh_JoinMeshJob, m_unk8c, 140);
OFFSET_ASSERT(nn_pia_mesh_JoinMeshJob, m_unk94, 148);
OFFSET_ASSERT(nn_pia_mesh_JoinMeshJob, m_unk98, 152);
OFFSET_ASSERT(nn_pia_mesh_JoinMeshJob, m_unka0, 160);
OFFSET_ASSERT(nn_pia_mesh_JoinMeshJob, m_unka4, 164);
OFFSET_ASSERT(nn_pia_mesh_JoinMeshJob, m_unkb4, 180);
OFFSET_ASSERT(nn_pia_mesh_JoinMeshJob, m_unkb8, 184);
OFFSET_ASSERT(nn_pia_mesh_JoinMeshJob, m_unkc0, 192);
OFFSET_ASSERT(nn_pia_mesh_JoinMeshJob, m_unkc8, 200);
OFFSET_ASSERT(nn_pia_mesh_JoinMeshJob, m_unkcc, 204);
