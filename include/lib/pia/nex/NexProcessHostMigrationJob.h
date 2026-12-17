#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NexProcessHostMigrationJob
{
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[16];
    s64 m_unk58;
    s32 m_unk60;
    u8 m_unk64[31];
    u8 m_unk83;
    u8 m_unk84[2];
    u8 m_unk86;
    u8 m_unk87[9];
    u8 m_unk90;
    u8 m_unk91[33];
    u16 m_unkb2;
    u8 m_unkb4[4];
    s64 m_unkb8;
    u16 m_unkc0;
    u8 m_unkc2;
    u8 m_unkc3[85];
    s64 m_unk118;
    u8 m_unk120[56];
    s32 m_unk158;
    u8 m_unk15c[4];
    s64 m_unk160;
    s32 m_unk168;
    u8 m_unk16c[4];
    s64 m_unk170;
    u8 m_unk178[128];
    u8 m_unk1f8;
    u8 m_unk1f9;
    u8 m_unk1fa[6];
    s64 m_unk200;
    u8 m_unk208[16];
    s64 m_unk218;
    ~NexProcessHostMigrationJob();
    s64 Delete();
    void Trace(unsigned long a0) const;
    s64 PreprocessForSendingMigrationFinish();
    s64 StopResendingAll();
    s64 StopResending(unsigned char slot);
    s64 IsFatalErrorOccur();
    void CheckWhetherNewHostIsUnknown(unsigned long a0);
    s64 IsValidHostMigrationSetting();
    s64 StartupImpl(bool a0, unsigned char a1);
    s64 CleanupImpl();
    s64 StartupMultiImpl(bool a0, unsigned short a1);
    s64 CheckWhetherReselectNewHost();
    void *Delete(void*a0);
    static s64 Create(nn_pia_common_HeapManager*heap);
    NexProcessHostMigrationJob();
    s64 PrepareForBecomingHost();
    s64 WaitAfterPrepareForBecomingHost();
    s64 NexSendRankDecision();
    s64 NexWaitRankDecision();
    s64 NexGetMatchMakingClientHost();
    s64 NexPrepareForBecomingHostMulti();
    s64 NexWaitMatchMakingClientHost();
    s64 NexCheckOldHostDisconnection();
    s64 UpdateSessionOpenStatus();
    s64 WaitUpdateSessionOpenStatus();
    s64 NexWaitCheckOldHostDisconnection();
    s64 NexCheckMatchMakingClientHostIsUpdated();
    s64 NexWaitMatchMakingClientHostIsUpdated();
};
} } }
SIZE_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, 544);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk64, 100);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk83, 131);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk84, 132);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk86, 134);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk87, 135);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk90, 144);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk91, 145);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unkb2, 178);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unkb4, 180);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unkb8, 184);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unkc0, 192);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unkc2, 194);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unkc3, 195);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk118, 280);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk120, 288);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk158, 344);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk15c, 348);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk160, 352);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk168, 360);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk16c, 364);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk170, 368);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk178, 376);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk1f8, 504);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk1f9, 505);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk1fa, 506);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk200, 512);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk208, 520);
OFFSET_ASSERT(nn_pia_nex_NexProcessHostMigrationJob, m_unk218, 536);

extern "C" {
s64 j__ZN2nn3nex10RootObjectdlEPv_58(nn_nex_RootObject *a0, void *a1);
}
