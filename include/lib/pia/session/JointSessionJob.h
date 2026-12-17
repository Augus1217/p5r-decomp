#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/session/Session.h"
#include "lib/pia/session/SessionProtocol.h"

namespace nn { namespace pia { namespace session { 
struct JointSessionJob
{
    s64 m_unk0;
    u8 m_unk8[80];
    s64 m_unk58;
    s32 m_unk60;
    u8 m_unk64[44];
    s64 m_unk90;
    s32 m_unk98;
    u8 m_unk9c[4];
    s64 m_unka0;
    s64 m_unka8;
    s64 m_unkb0;
    s32 m_unkb8;
    u8 m_unkbc[4];
    s64 m_unkc0;
    s64 m_unkc8;
    u8 m_unkd0[4];
    s32 m_unkd4;
    s64 m_unkd8;
    s32 m_unke0;
    u8 m_unke4[4];
    s64 m_unke8;
    s32 m_unkf0;
    u8 pad_f4[4];
    s64 m_unkf4;
    u8 m_unkfc;
    u8 m_unkfd[3];
    s32 m_unk100;
    u8 m_unk104[12];
    u16 m_unk110;
    u8 m_unk112[6];
    u8 pad_11c[4];
    s64 m_unk118;
    s64 m_unk120;
    s64 m_unk128;
    u8 m_unk130;
    u8 m_unk131[7];
    ~JointSessionJob();
    void Nop();
    s64 IsMigrationDisabled();
    s64 InitializeImpl();
    void FinalizeImpl();
    s64 NoticeOwnerChangeEventImpl(unsigned int a0, unsigned long a1);
    s64 NoticeUpdateHostEventImpl(unsigned int a0, unsigned long a1);
    s64 NoticeLeaveEventImpl(unsigned int a0, unsigned long a1);
    s64 NoticeUnregisterEventImpl(unsigned int a0);
    s64 Finish();
    void NoticeProcessTypeResult(char enable);
    JointSessionJob();
    void NoticeStartingEventByProcessType();
    s64 IsMigrateJointSessionToSession() const;
    s64 ClearProcessTypeAndNoticeEndingEvent();
    u64 ClearProcessTypeAndNoticeFailureEvent();
    s64 RemoveNotCompanionStationId();
    nn_pia_Result StartupPassiveProcess(nn_pia_session_Session_ProcessType a0, nn_pia_session_SessionProtocol_MessageType a1, unsigned long const*a2, unsigned short a3, unsigned long a4);
    s64 Cleanup();
    nn_pia_Result ReceiveNextSessionId(nn_pia_session_Session_ProcessType a0, unsigned int a1, unsigned long a2, unsigned char const*a3, unsigned char a4, unsigned long a5);
    nn_pia_Result ReceiveLeaveInvitation(nn_pia_session_Session_ProcessType a0, unsigned long const*a1, unsigned short a2, unsigned long a3);
    nn_pia_Result ReceiveLeaveMeshInvitation(nn_pia_session_Session_ProcessType a0, unsigned long a1);
    nn_pia_Result ReceiveCompletionResponse(nn_pia_session_Session_ProcessType a0, unsigned long a1);
    s64 AcceptLeaveStationId(unsigned long a0);
    s64 IsMigrateSessionToJointSession() const;
};
} } }
SIZE_ASSERT(nn_pia_session_JointSessionJob, 320);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unk64, 100);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unk90, 144);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unk98, 152);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unk9c, 156);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unka0, 160);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unka8, 168);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unkb0, 176);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unkb8, 184);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unkbc, 188);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unkc0, 192);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unkc8, 200);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unkd0, 208);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unkd4, 212);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unkd8, 216);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unke0, 224);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unke4, 228);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unke8, 232);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unkf0, 240);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unkf4, 248);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unkfc, 256);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unkfd, 257);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unk100, 260);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unk104, 264);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unk110, 276);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unk112, 278);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unk118, 288);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unk120, 296);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unk128, 304);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unk130, 312);
OFFSET_ASSERT(nn_pia_session_JointSessionJob, m_unk131, 313);
