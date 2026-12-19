#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/nex/NexMatchmakeSession.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x220.
class NexProcessHostMigrationJob
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pStateHandler; ///< 0x30
    s64 m_pStateArg; ///< 0x38
    s64 m_pStateName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s64 m_timeoutTick; ///< 0x58
    s32 m_state; ///< 0x60
    u8 m_unk64[31]; ///< 0x64
    u8 m_migrationCount; ///< 0x83
    u8 m_unk84[2]; ///< 0x84
    u8 m_stationIndex; ///< 0x86
    u8 m_unk87[1]; ///< 0x87
    s64 m_altPrincipalId; ///< 0x88
    u8 m_resultCode; ///< 0x90
    u8 m_unk91[33]; ///< 0x91
    u16 m_flags; ///< 0xB2
    u8 m_unkb4[4]; ///< 0xB4
    s64 m_principalId; ///< 0xB8
    u16 m_sessionIndex; ///< 0xC0
    u8 m_isMigrated; ///< 0xC2
    u8 m_unkc3[2]; ///< 0xC3
    s8 m_peerRole; ///< 0xC5
    s8 m_peerPhase; ///< 0xC6
    s8 m_peerMode; ///< 0xC7
    s8 m_peerSeq; ///< 0xC8
    s8 m_peerRetry; ///< 0xC9
    s8 m_peerKind; ///< 0xCA
    s8 m_peerCode; ///< 0xCB
    s8 m_peerMask; ///< 0xCC
    s8 m_peerSlot; ///< 0xCD
    s8 m_peerTag; ///< 0xCE
    s8 m_peerHint; ///< 0xCF
    s8 m_peerLevel; ///< 0xD0
    s8 m_peerRank; ///< 0xD1
    s8 m_peerGroup; ///< 0xD2
    s8 m_peerTurn; ///< 0xD3
    s8 m_peerWait; ///< 0xD4
    s8 m_peerLink; ///< 0xD5
    s8 m_peerRoute; ///< 0xD6
    s8 m_peerCost; ///< 0xD7
    s8 m_peerLoad; ///< 0xD8
    s8 m_peerStep; ///< 0xD9
    s8 m_peerBits; ///< 0xDA
    s8 m_peerFlag; ///< 0xDB
    s8 m_peerCount; ///< 0xDC
    s8 m_peerIndex; ///< 0xDD
    s8 m_peerOrder; ///< 0xDE
    s8 m_peerRoom; ///< 0xDF
    s8 m_peerZone; ///< 0xE0
    s8 m_peerTeam; ///< 0xE1
    s8 m_peerSide; ///< 0xE2
    s8 m_peerPort; ///< 0xE3
    s8 m_peerEpoch; ///< 0xE4
    u8 m_unke5[3]; ///< 0xE5
    s32 m_stationMask; ///< 0xE8
    u32 field_ec; ///< 0xEC
    s8 m_isPeerReady; ///< 0xF0
    s8 m_isPeerJoined; ///< 0xF1
    s8 m_isPeerLeft; ///< 0xF2
    s8 m_isPeerAcked; ///< 0xF3
    s8 m_isPeerSynced; ///< 0xF4
    s8 m_isPeerVoted; ///< 0xF5
    s8 m_isPeerLost; ///< 0xF6
    s8 m_isPeerDone; ///< 0xF7
    s8 m_isPeerSeen; ///< 0xF8
    s8 m_isPeerPending; ///< 0xF9
    s8 m_isPeerConfirmed; ///< 0xFA
    s8 m_isPeerDropped; ///< 0xFB
    s8 m_isPeerRelayed; ///< 0xFC
    s8 m_isPeerNotified; ///< 0xFD
    s8 m_isPeerReplied; ///< 0xFE
    s8 m_isPeerClosed; ///< 0xFF
    s8 m_isPeerAuthed; ///< 0x100
    s8 m_isPeerVerified; ///< 0x101
    s8 m_isPeerSent; ///< 0x102
    s8 m_isPeerRejected; ///< 0x103
    s8 m_isPeerFailed; ///< 0x104
    s8 m_isPeerAborted; ///< 0x105
    s8 m_isPeerSkipped; ///< 0x106
    s8 m_isPeerPaused; ///< 0x107
    s8 m_isPeerPinged; ///< 0x108
    s8 m_isPeerKicked; ///< 0x109
    s8 m_isPeerBusy; ///< 0x10A
    s8 m_isPeerIdle; ///< 0x10B
    s8 m_isPeerOpen; ///< 0x10C
    s8 m_isPeerLocked; ///< 0x10D
    s8 m_isPeerStopped; ///< 0x10E
    s8 m_isPeerError; ///< 0x10F
    s32 m_subState; ///< 0x110
    u8 m_unk114[4]; ///< 0x114
    s64 m_pCallContext; ///< 0x118
    nn::pia::common::AsyncContext m_asyncContext; ///< 0x120
    u8 m_unk148[8]; ///< 0x148
    s64 m_resendTick; ///< 0x150
    s32 m_rank; ///< 0x158
    u8 m_unk15c[4]; ///< 0x15C
    s64 m_startTick; ///< 0x160
    s32 m_stationCount; ///< 0x168
    u8 m_unk16c[4]; ///< 0x16C
    s64 m_pBuffer; ///< 0x170
    s32 m_stationIdList[32]; ///< 0x178
    u8 m_isMigrating; ///< 0x1F8
    u8 m_isSessionLost; ///< 0x1F9
    u8 m_unk1fa[6]; ///< 0x1FA
    s64 m_pEventHandler; ///< 0x200
    s64 m_retryTick; ///< 0x208
    s64 m_expireTick; ///< 0x210
    s64 m_deadlineTick; ///< 0x218

    void *Delete(void *a0);
    static s64 Create(nn::pia::common::HeapManager *heap);
    NexProcessHostMigrationJob();
    ~NexProcessHostMigrationJob();
    s64 Delete();
    s64 StartupImpl(bool a0, u8 a1);
    s64 PrepareForBecomingHost();
    s64 WaitAfterPrepareForBecomingHost();
    s64 StartupMultiImpl(bool a0, u16 a1);
    s64 NexSendRankDecision();
    s64 NexWaitRankDecision();
    s64 NexGetMatchMakingClientHost();
    s64 NexPrepareForBecomingHostMulti();
    s64 NexWaitMatchMakingClientHost();
    s64 NexCheckOldHostDisconnection();
    s64 StopResendingAll();
    s64 StopResending(u8 slot);
    s64 CheckWhetherReselectNewHost();
    s64 PreprocessForSendingMigrationFinish();
    s64 UpdateSessionOpenStatus();
    s64 WaitUpdateSessionOpenStatus();
    s64 NexWaitCheckOldHostDisconnection();
    s64 IsFatalErrorOccur();
    void CheckWhetherNewHostIsUnknown(u64 a0);
    s64 NexCheckMatchMakingClientHostIsUpdated();
    s64 NexWaitMatchMakingClientHostIsUpdated();
    s64 IsValidHostMigrationSetting();
    s64 CleanupImpl();
    void Trace(u64 a0) const;
};
} } }
SIZE_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, 544);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_pStateHandler, 48);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_pStateArg, 56);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_pStateName, 64);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_timeoutTick, 88);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_state, 96);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_unk64, 100);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_migrationCount, 131);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_unk84, 132);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_stationIndex, 134);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_unk87, 135);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_altPrincipalId, 136);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_resultCode, 144);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_unk91, 145);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_flags, 178);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_unkb4, 180);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_principalId, 184);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_sessionIndex, 192);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isMigrated, 194);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_unkc3, 195);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerRole, 197);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerPhase, 198);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerMode, 199);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerSeq, 200);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerRetry, 201);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerKind, 202);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerCode, 203);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerMask, 204);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerSlot, 205);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerTag, 206);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerHint, 207);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerLevel, 208);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerRank, 209);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerGroup, 210);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerTurn, 211);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerWait, 212);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerLink, 213);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerRoute, 214);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerCost, 215);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerLoad, 216);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerStep, 217);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerBits, 218);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerFlag, 219);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerCount, 220);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerIndex, 221);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerOrder, 222);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerRoom, 223);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerZone, 224);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerTeam, 225);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerSide, 226);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerPort, 227);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_peerEpoch, 228);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_unke5, 229);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_stationMask, 232);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, field_ec, 236);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerReady, 240);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerJoined, 241);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerLeft, 242);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerAcked, 243);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerSynced, 244);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerVoted, 245);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerLost, 246);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerDone, 247);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerSeen, 248);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerPending, 249);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerConfirmed, 250);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerDropped, 251);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerRelayed, 252);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerNotified, 253);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerReplied, 254);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerClosed, 255);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerAuthed, 256);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerVerified, 257);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerSent, 258);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerRejected, 259);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerFailed, 260);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerAborted, 261);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerSkipped, 262);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerPaused, 263);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerPinged, 264);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerKicked, 265);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerBusy, 266);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerIdle, 267);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerOpen, 268);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerLocked, 269);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerStopped, 270);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isPeerError, 271);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_subState, 272);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_unk114, 276);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_pCallContext, 280);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_asyncContext, 288);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_unk148, 328);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_resendTick, 336);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_rank, 344);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_unk15c, 348);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_startTick, 352);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_stationCount, 360);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_unk16c, 364);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_pBuffer, 368);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_stationIdList, 376);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isMigrating, 504);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_isSessionLost, 505);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_unk1fa, 506);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_pEventHandler, 512);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_retryTick, 520);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_expireTick, 528);
OFFSET_ASSERT(nn::pia::nex::NexProcessHostMigrationJob, m_deadlineTick, 536);

extern "C" {
s64 j__ZN2nn3nex10RootObjectdlEPv_58(nn::nex::RootObject *a0, void *a1);
}
