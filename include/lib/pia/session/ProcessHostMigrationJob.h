#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace session { 
/// Size 0x128.
class ProcessHostMigrationJob
{
public:
    s64 m_vptr; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pState; ///< 0x30
    s64 m_resultCode; ///< 0x38
    s64 m_pStepName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s64 m_deadlineTick; ///< 0x58
    s32 m_timeoutMs; ///< 0x60
    u8 m_unk64[4]; ///< 0x64
    s64 m_nextTick; ///< 0x68
    s64 m_lastTick; ///< 0x70
    s64 m_elapsedTick; ///< 0x78
    u8 m_attemptCount; ///< 0x80
    u8 m_stationIndex; ///< 0x81
    u8 m_stationNum; ///< 0x82
    u8 pad_83[1]; ///< 0x83
    u16 m_flags; ///< 0x84
    u8 m_targetStation; ///< 0x86
    u8 m_unk86; ///< 0x87
    u8 m_unk87[1]; ///< 0x88
    u8 pad_89[7]; ///< 0x89
    s64 m_stationStates; ///< 0x90
    u8 m_isJoinDone; ///< 0x98
    u8 m_isLeaveDone; ///< 0x99
    u8 m_isAckDone; ///< 0x9A
    u8 m_isReadyDone; ///< 0x9B
    u8 m_isSyncDone; ///< 0x9C
    u8 m_isCloseDone; ///< 0x9D
    u8 m_isMeshDone; ///< 0x9E
    u8 m_isStationDone; ///< 0x9F
    u8 m_isHostDone; ///< 0xA0
    u8 m_isRelayDone; ///< 0xA1
    u8 m_isRouteDone; ///< 0xA2
    u8 m_isTimerDone; ///< 0xA3
    u8 m_isNotifyDone; ///< 0xA4
    u8 m_isCheckDone; ///< 0xA5
    u8 m_isUpdateDone; ///< 0xA6
    u8 m_isSaveDone; ///< 0xA7
    u8 m_isPrincipalDone; ///< 0xA8
    u8 m_isLoginDone; ///< 0xA9
    u8 m_isSessionDone; ///< 0xAA
    u8 m_isPeerDone; ///< 0xAB
    u8 m_isSlotDone; ///< 0xAC
    u8 m_isBufferDone; ///< 0xAD
    u8 m_isQueueDone; ///< 0xAE
    u8 m_isTaskDone; ///< 0xAF
    u8 m_isEventDone; ///< 0xB0
    u8 m_isPending; ///< 0xB1
    u8 m_isAborted; ///< 0xB2
    u8 m_state; ///< 0xB3
    u8 m_unkac; ///< 0xB4
    u8 m_unkad; ///< 0xB5
    u8 m_unkae; ///< 0xB6
    u8 m_unkaf; ///< 0xB7
    u8 m_principalId; ///< 0xB8
    u8 pad_b9[1]; ///< 0xB9
    u16 m_unkb1; ///< 0xBA
    u8 m_unkb3; ///< 0xBC
    u8 m_unkb4[3]; ///< 0xBD
    s8 m_stepFlags; ///< 0xC0
    u8 pad_c1[7]; ///< 0xC1
    s64 m_unkb8; ///< 0xC8
    u16 m_unkc0; ///< 0xD0
    u8 m_unkc2; ///< 0xD2
    u8 m_unkc3; ///< 0xD3
    u8 m_unkc4; ///< 0xD4
    u8 m_unkc5[17]; ///< 0xD5
    u16 m_maxAttempts; ///< 0xE6
    s32 m_stationId; ///< 0xE8
    s32 m_rankSerial; ///< 0xEC
    u8 m_stationResults[8]; ///< 0xF0
    s64 m_unke8; ///< 0xF8
    u8 m_unkf0[16]; ///< 0x100
    s32 m_phase; ///< 0x110
    u8 m_unk114_[12]; ///< 0x114
    s32 m_contextState; ///< 0x120
    u8 m_unk114[4]; ///< 0x124

    void Abort();
    s64 FindStationIndex(u64 principalId);
    nn::pia::transport::StationLocation *GetStationLocationByIndex(u8 stationIndex);
    ProcessHostMigrationJob();
    static s32 StartJoinRequestProcess();
    s64 SendGreetingMessage();
    s64 HostMigrationFailure();
    s64 WaitGreetingResponse();
    s64 SendMigrationFinish();
    s64 HostMigrationSuccess();
    s64 WaitNewHostGreeting();
    s64 FinishHostMigration();
    void SetNewHostStationIndex(u32 stationIndex);
    void SetNewHost(u8 stationIndex, char flag);
    s64 CleanupStatus();
    s64 CleanupImpl();
    u64 Cleanup();
    s32 StartupMulti(bool a0, u8 const*a1, u32 a2, u32 a3);
    s64 StartupMultiImpl(bool a0, u16 a1);
    nn::pia::Result MakeHostCandidateRanking(nn::pia::StationIndex a0, u8 *a1, u32 *a2, u32 *a3, bool a4);
    nn::pia::Result GetRankDecision(u8 stationA, u8 stationB, bool *isLess, u32 *rankValue, u32 *rankSerial);
    s64 SetRankDecision(nn::pia::StationIndex a0, bool a1);
    s64 GetStationIndexByPrincipalID(u64 a0);
    s64 ResetState();
    s64 SetMonitoringData();
    static void DoNothing();
};
} } }
SIZE_ASSERT(nn::pia::session::ProcessHostMigrationJob, 296);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_vptr, 0);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_pState, 48);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_resultCode, 56);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_pStepName, 64);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_deadlineTick, 88);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_timeoutMs, 96);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_unk64, 100);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_nextTick, 104);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_lastTick, 112);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_elapsedTick, 120);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_attemptCount, 128);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_stationIndex, 129);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_stationNum, 130);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_flags, 132);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_targetStation, 134);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_unk86, 135);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_unk87, 136);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_stationStates, 144);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isJoinDone, 152);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isLeaveDone, 153);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isAckDone, 154);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isReadyDone, 155);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isSyncDone, 156);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isCloseDone, 157);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isMeshDone, 158);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isStationDone, 159);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isHostDone, 160);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isRelayDone, 161);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isRouteDone, 162);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isTimerDone, 163);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isNotifyDone, 164);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isCheckDone, 165);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isUpdateDone, 166);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isSaveDone, 167);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isPrincipalDone, 168);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isLoginDone, 169);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isSessionDone, 170);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isPeerDone, 171);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isSlotDone, 172);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isBufferDone, 173);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isQueueDone, 174);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isTaskDone, 175);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isEventDone, 176);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isPending, 177);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_isAborted, 178);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_state, 179);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_unkac, 180);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_unkad, 181);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_unkae, 182);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_unkaf, 183);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_principalId, 184);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_unkb1, 186);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_unkb3, 188);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_unkb4, 189);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_stepFlags, 192);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_unkb8, 200);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_unkc0, 208);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_unkc2, 210);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_unkc3, 211);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_unkc4, 212);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_unkc5, 213);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_maxAttempts, 230);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_stationId, 232);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_rankSerial, 236);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_stationResults, 240);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_unke8, 248);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_unkf0, 256);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_phase, 272);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_unk114_, 276);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_contextState, 288);
OFFSET_ASSERT(nn::pia::session::ProcessHostMigrationJob, m_unk114, 292);
