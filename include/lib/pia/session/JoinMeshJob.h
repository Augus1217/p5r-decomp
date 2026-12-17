#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
struct JoinMeshJob
{
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[16];
    s64 m_unk58;
    s64 m_unk60;
    u8 m_unk68[4];
    u16 m_unk6c;
    u16 m_unk6e;
    s64 m_unk70;
    s64 m_unk78;
    s64 m_unk80;
    u8 m_unk88;
    u8 m_unk89;
    u8 m_unk8a;
    u8 m_unk8b;
    u8 m_unk8c;
    u8 m_unk8d[1];
    u16 m_unk8e;
    u8 m_unk90;
    u8 m_unk91;
    u8 m_unk92;
    u8 m_unk93[1];
    s32 m_unk94;
    s64 m_unk98;
    s32 m_unka0;
    s32 m_unka4;
    u8 m_unka8[12];
    s32 m_unkb4;
    s64 m_unkb8;
    s64 m_unkc0;
    s64 GetSyncClockTime();
    s64 StartupImpl();
    s64 SetupLocalPlayerInfo();
    void SetNextStepAtSetupLocalPlayerInfoImpl();
    s64 SetupLocalStation();
    s64 StartConnectingToHost();
    u64 CheckContextCallCancelled();
    s64 CheckTransportConnectionStatus();
    s64 SendJoinRequest();
    s64 WaitRequestAck();
    u64 CheckConnectionStateWithHostStation();
    s64 AnalyzeJoinResponse();
    s64 WaitJoinResponse();
    s64 SetStationDataList(unsigned char const*a0, unsigned int a1);
    s64 UpdateLocalAndHostInformation(nn_pia_StationIndex a0, nn_pia_StationIndex a1);
    s64 WaitAllConnection();
    s64 StartDisconnectStations();
};
} } }
SIZE_ASSERT(nn_pia_session_JoinMeshJob, 200);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk8, 8);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk60, 96);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk68, 104);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk6c, 108);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk6e, 110);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk70, 112);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk78, 120);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk80, 128);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk88, 136);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk89, 137);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk8a, 138);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk8b, 139);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk8c, 140);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk8d, 141);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk8e, 142);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk90, 144);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk91, 145);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk92, 146);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk93, 147);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk94, 148);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unk98, 152);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unka0, 160);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unka4, 164);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unka8, 168);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unkb4, 180);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unkb8, 184);
OFFSET_ASSERT(nn_pia_session_JoinMeshJob, m_unkc0, 192);
