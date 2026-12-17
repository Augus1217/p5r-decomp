#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
struct StationIdStatusTable
{
    enum PrepareStatus : u32
    {
    };
    typedef PrepareStatus nn_pia_session_StationIdStatusTable_PrepareStatus;
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    s64 m_unk10;
    u8 m_unk18[24];
    s32 m_unk30;
    s32 m_unk34;
    s64 m_unk38;
    s32 m_unk40;
    u8 m_unk44[4];
    s64 m_unk48;
    u8 m_unk50[114];
    u16 m_unkc2;
    u8 m_unkc4[4];
    StationIdStatusTable();
    void Finalize();
    ~StationIdStatusTable();
    nn_pia_Result Initialize(unsigned short a0);
    s64 ClearAllElements();
    nn_pia_Result AddElement(unsigned long a0, unsigned int a1, nn_pia_session_StationIdStatusTable_PrepareStatus a2, bool a3);
    void RemoveElement(unsigned long a0);
    s64 FindElement(unsigned long a0);
    void ClearAllPrepareStatus();
    void SetPrepareStatus(unsigned long a0, bool a1);
    s64 CheckAllPrepareStatus(unsigned long*a0, unsigned short a1) const;
    s64 CheckPrepareStatus(unsigned long a0) const;
    void ClearAllConnectStatus();
    void SetConnect(unsigned long a0, bool a1);
    s64 CheckAllConnectStatus(unsigned long*a0, unsigned short a1) const;
    s64 CheckConnectStatus(unsigned long a0) const;
    s64 SetSendInvitationStatus(unsigned long a0, bool a1);
    s64 CheckSendInvitationStatus(unsigned long a0) const;
    void ClearAllSendInvitationStatus();
    s64 SetMigrationCompleteStatus(unsigned long a0, bool a1);
    s64 CheckMigrationCompleteStatus(unsigned long a0) const;
    void ClearAllMigrationCompleteStatus();
    s64 SetAnswer(unsigned long a0, bool a1);
    s64 CheckAnswerStatus(unsigned long a0);
    void ClearAllAnswerStatus();
    void SetEventNotifiedStatus(unsigned long a0, bool a1);
    s64 CheckEventNotifiedStatus(unsigned long a0) const;
    s64 CallJoinEventNotYetNotified();
    s64 ClearDisconnectedStationId();
    s64 GetSessionId(unsigned long a0, unsigned int*a1) const;
    void SetStationIndex(unsigned long a0, unsigned char a1);
    s64 GetStationIndex(unsigned long a0, unsigned char*a1) const;
    void SetSessionHost(unsigned long a0, bool a1);
    s64 GetSessionHost(unsigned long a0, bool*a1) const;
    s64 GetStationIdNum(unsigned int a0) const;
    s64 GetSessionIdRank(unsigned int a0) const;
    s64 GetSessionIdArray(unsigned int*a0) const;
    void Trace(unsigned long a0) const;
};
} } }
typedef nn::pia::session::StationIdStatusTable::PrepareStatus nn_pia_session_StationIdStatusTable_PrepareStatus;
SIZE_ASSERT(nn_pia_session_StationIdStatusTable, 200);
OFFSET_ASSERT(nn_pia_session_StationIdStatusTable, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_StationIdStatusTable, m_unk8, 8);
OFFSET_ASSERT(nn_pia_session_StationIdStatusTable, m_unk9, 9);
OFFSET_ASSERT(nn_pia_session_StationIdStatusTable, m_unk10, 16);
OFFSET_ASSERT(nn_pia_session_StationIdStatusTable, m_unk18, 24);
OFFSET_ASSERT(nn_pia_session_StationIdStatusTable, m_unk30, 48);
OFFSET_ASSERT(nn_pia_session_StationIdStatusTable, m_unk34, 52);
OFFSET_ASSERT(nn_pia_session_StationIdStatusTable, m_unk38, 56);
OFFSET_ASSERT(nn_pia_session_StationIdStatusTable, m_unk40, 64);
OFFSET_ASSERT(nn_pia_session_StationIdStatusTable, m_unk44, 68);
OFFSET_ASSERT(nn_pia_session_StationIdStatusTable, m_unk48, 72);
OFFSET_ASSERT(nn_pia_session_StationIdStatusTable, m_unk50, 80);
OFFSET_ASSERT(nn_pia_session_StationIdStatusTable, m_unkc2, 194);
OFFSET_ASSERT(nn_pia_session_StationIdStatusTable, m_unkc4, 196);
