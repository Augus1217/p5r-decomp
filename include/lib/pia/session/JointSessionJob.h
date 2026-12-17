#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/session/Session.h"
#include "lib/pia/session/SessionProtocol.h"

namespace nn { namespace pia { namespace session { 
/// Size 0x140.
class JointSessionJob
{
public:
    s64 m_pVtbl; ///< 0x0
    nn::pia::session::JointSessionJob *m_pNext; ///< 0x8
    s64 m_pOwner; ///< 0x10
    u8 m_unk18[64]; ///< 0x18
    s64 m_pAsyncContext; ///< 0x58
    s32 m_asyncContext; ///< 0x60
    u8 m_unk64[44]; ///< 0x64
    s64 m_state; ///< 0x90
    s32 m_revision; ///< 0x98
    u8 m_unk9c[4]; ///< 0x9C
    s64 m_sessionId; ///< 0xA0
    s64 m_listHead; ///< 0xA8
    s64 m_pList; ///< 0xB0
    s32 m_requestId; ///< 0xB8
    u8 m_unkbc[4]; ///< 0xBC
    s64 m_nodeList; ///< 0xC0
    s64 m_pSession; ///< 0xC8
    u8 m_unkd0[4]; ///< 0xD0
    s32 m_nodeOffset; ///< 0xD4
    s64 m_pNodes; ///< 0xD8
    s32 m_bufferSize; ///< 0xE0
    u8 m_unke4[4]; ///< 0xE4
    s64 m_pData; ///< 0xE8
    s32 m_stationIndex; ///< 0xF0
    u8 pad_f4[4]; ///< 0xF4
    s64 m_connectFlags; ///< 0xF8
    u8 m_result; ///< 0x100
    u8 m_unkfd[3]; ///< 0x101
    s32 m_errorResult; ///< 0x104
    u8 m_unk104[8]; ///< 0x108
    s16 m_readyFlags; ///< 0x110
    u8 m_unk112_[2]; ///< 0x112
    u16 m_unk110; ///< 0x114
    u8 m_unk112[6]; ///< 0x116
    u8 pad_11c[4]; ///< 0x11C
    s64 m_startTime; ///< 0x120
    s64 m_pContext; ///< 0x128
    s64 m_isHost; ///< 0x130
    u8 m_unk130; ///< 0x138
    u8 m_unk131[7]; ///< 0x139

    s64 Finish();
    void NoticeProcessTypeResult(char enable);
    JointSessionJob();
    ~JointSessionJob();
    s64 InitializeImpl();
    void FinalizeImpl();
    void NoticeStartingEventByProcessType();
    s64 IsMigrateJointSessionToSession() const;
    s64 ClearProcessTypeAndNoticeEndingEvent();
    u64 ClearProcessTypeAndNoticeFailureEvent();
    s64 RemoveNotCompanionStationId();
    nn::pia::Result StartupPassiveProcess(nn::pia::session::Session::ProcessType a0, nn::pia::session::SessionProtocol::MessageType a1, unsigned long const*a2, unsigned short a3, unsigned long a4);
    s64 Cleanup();
    nn::pia::Result ReceiveNextSessionId(nn::pia::session::Session::ProcessType a0, unsigned int a1, unsigned long a2, unsigned char const*a3, unsigned char a4, unsigned long a5);
    nn::pia::Result ReceiveLeaveInvitation(nn::pia::session::Session::ProcessType a0, unsigned long const*a1, unsigned short a2, unsigned long a3);
    nn::pia::Result ReceiveLeaveMeshInvitation(nn::pia::session::Session::ProcessType a0, unsigned long a1);
    nn::pia::Result ReceiveCompletionResponse(nn::pia::session::Session::ProcessType a0, unsigned long a1);
    s64 AcceptLeaveStationId(unsigned long a0);
    s64 IsMigrateSessionToJointSession() const;
    void Nop();
    s64 IsMigrationDisabled();
    s64 NoticeOwnerChangeEventImpl(unsigned int a0, unsigned long a1);
    s64 NoticeUpdateHostEventImpl(unsigned int a0, unsigned long a1);
    s64 NoticeLeaveEventImpl(unsigned int a0, unsigned long a1);
    s64 NoticeUnregisterEventImpl(unsigned int a0);
};
} } }
SIZE_ASSERT(nn::pia::session::JointSessionJob, 320);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_pVtbl, 0);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_pNext, 8);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_pOwner, 16);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_unk18, 24);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_pAsyncContext, 88);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_asyncContext, 96);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_unk64, 100);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_state, 144);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_revision, 152);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_unk9c, 156);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_sessionId, 160);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_listHead, 168);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_pList, 176);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_requestId, 184);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_unkbc, 188);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_nodeList, 192);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_pSession, 200);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_unkd0, 208);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_nodeOffset, 212);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_pNodes, 216);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_bufferSize, 224);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_unke4, 228);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_pData, 232);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_stationIndex, 240);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_connectFlags, 248);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_result, 256);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_unkfd, 257);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_errorResult, 260);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_unk104, 264);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_readyFlags, 272);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_unk112_, 274);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_unk110, 276);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_unk112, 278);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_startTime, 288);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_pContext, 296);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_isHost, 304);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_unk130, 312);
OFFSET_ASSERT(nn::pia::session::JointSessionJob, m_unk131, 313);
