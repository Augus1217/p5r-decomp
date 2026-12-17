#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NexMatchJoinSessionJob
{
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[24];
    s32 m_unk60;
    u8 m_unk64[172];
    s32 m_unk110;
    s32 m_unk114;
    u8 m_unk118;
    u8 m_unk119;
    u8 m_unk11a;
    u8 m_unk11b;
    u8 m_unk11c;
    u8 m_unk11d;
    u8 m_unk11e;
    u8 m_unk11f[25];
    s64 m_unk138;
    s64 m_unk140;
    s64 m_unk148;
    s64 m_unk150;
    u8 m_unk158[16];
    s32 m_unk168;
    u8 m_unk16c;
    u8 m_unk16d[3];
    s64 m_unk170;
    ~NexMatchJoinSessionJob();
    void NoticeOwnerChangeEvent(unsigned int a0, unsigned long a1);
    s64 FailOnNotice(int id);
    nn_pia_Result StartupImpl(nn_pia_session_JoinSessionSetting const*a0);
    void CleanupImpl();
    s64 SetNextStepAtWaitJoinMesh();
    s64 SetNextStepAtFailedJoinMesh(nn_pia_Result a0);
    s64 SetNextStepAtWaitLeaveMesh();
    s64 SetNextStepAtMeshCleanup();
    void *Delete(void*a0);
    static s64 Create(nn_pia_common_HeapManager*heap);
    static void NoOp();
    NexMatchJoinSessionJob();
    s64 LeaveJoinedMatchmakeSession();
    s64 JoinMatchmakeSession();
    s64 WaitLeaveJoinedMatchmakeSession();
    s64 LeaveMatchmakeSession();
    s64 WaitJoinMatchmake();
    s64 WaitNotification();
    s64 GetStationLocation();
    s64 WaitMatchmakeSessionJoined();
    s64 StartNatSession();
    s64 WaitStartNatSession();
    s64 CleanupForRetryJoinMesh();
    s64 WaitLeaveMatchmakeSessionCompanions();
    s64 WaitLeaveBufferMatchmakeSession();
    s64 WaitLeaveCurrentMatchmakeSession();
    s64 WaitForRetryJoinMesh();
};
} } }
SIZE_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, 376);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk64, 100);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk110, 272);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk114, 276);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk118, 280);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk119, 281);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk11a, 282);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk11b, 283);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk11c, 284);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk11d, 285);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk11e, 286);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk11f, 287);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk138, 312);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk140, 320);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk148, 328);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk150, 336);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk158, 344);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk168, 360);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk16c, 364);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk16d, 365);
OFFSET_ASSERT(nn_pia_nex_NexMatchJoinSessionJob, m_unk170, 368);

namespace nn { namespace pia { namespace nex { 
struct NexMatchJoinSessionJobBase
{
    // layout unknown: no IDB struct
    NexMatchJoinSessionJobBase();
};
} } }

extern "C" {
void j__ZN2nn3pia4mesh20DisconnectStationJobD1Ev(nn_pia_mesh_DisconnectStationJob *a0);
}

namespace nn { namespace pia { namespace common { namespace ResultTable { void Initialize(); } } } }
