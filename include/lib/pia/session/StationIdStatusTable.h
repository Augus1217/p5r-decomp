#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
/// Size 0xC8.
class StationIdStatusTable
{
public:
    enum PrepareStatus : u32
    {
    };
    s64 m_vptr; ///< 0x0
    u8 m_list; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_listHead; ///< 0x10
    u8 m_unk18[24]; ///< 0x18
    s32 m_isLinked; ///< 0x30
    s32 m_nodeOffset; ///< 0x34
    s64 m_pEntries; ///< 0x38
    s32 m_entryNum; ///< 0x40
    u8 m_unk44[4]; ///< 0x44
    s64 m_pStationInfo; ///< 0x48
    u8 m_unk50[114]; ///< 0x50
    u16 m_minIndex; ///< 0xC2
    u8 m_unkc4[4]; ///< 0xC4

    StationIdStatusTable();
    void Finalize();
    ~StationIdStatusTable();
    nn::pia::Result Initialize(unsigned short a0);
    s64 ClearAllElements();
    nn::pia::Result AddElement(unsigned long a0, unsigned int a1, nn::pia::session::StationIdStatusTable::PrepareStatus a2, bool a3);
    void RemoveElement(unsigned long a0);
    s64 FindElement(unsigned long a0);
    void ClearAllPrepareStatus();
    void SetPrepareStatus(unsigned long a0, bool a1);
    s64 CheckAllPrepareStatus(unsigned long *a0, unsigned short a1) const;
    s64 CheckPrepareStatus(unsigned long a0) const;
    void ClearAllConnectStatus();
    void SetConnect(unsigned long a0, bool a1);
    s64 CheckAllConnectStatus(unsigned long *a0, unsigned short a1) const;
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
    s64 GetSessionId(unsigned long a0, unsigned int *a1) const;
    void SetStationIndex(unsigned long a0, unsigned char a1);
    s64 GetStationIndex(unsigned long a0, unsigned char *a1) const;
    void SetSessionHost(unsigned long a0, bool a1);
    s64 GetSessionHost(unsigned long a0, bool *a1) const;
    s64 GetStationIdNum(unsigned int a0) const;
    s64 GetSessionIdRank(unsigned int a0) const;
    s64 GetSessionIdArray(unsigned int *a0) const;
    void Trace(unsigned long a0) const;
};
} } }
SIZE_ASSERT(nn::pia::session::StationIdStatusTable, 200);
OFFSET_ASSERT(nn::pia::session::StationIdStatusTable, m_vptr, 0);
OFFSET_ASSERT(nn::pia::session::StationIdStatusTable, m_list, 8);
OFFSET_ASSERT(nn::pia::session::StationIdStatusTable, m_unk9, 9);
OFFSET_ASSERT(nn::pia::session::StationIdStatusTable, m_listHead, 16);
OFFSET_ASSERT(nn::pia::session::StationIdStatusTable, m_unk18, 24);
OFFSET_ASSERT(nn::pia::session::StationIdStatusTable, m_isLinked, 48);
OFFSET_ASSERT(nn::pia::session::StationIdStatusTable, m_nodeOffset, 52);
OFFSET_ASSERT(nn::pia::session::StationIdStatusTable, m_pEntries, 56);
OFFSET_ASSERT(nn::pia::session::StationIdStatusTable, m_entryNum, 64);
OFFSET_ASSERT(nn::pia::session::StationIdStatusTable, m_unk44, 68);
OFFSET_ASSERT(nn::pia::session::StationIdStatusTable, m_pStationInfo, 72);
OFFSET_ASSERT(nn::pia::session::StationIdStatusTable, m_unk50, 80);
OFFSET_ASSERT(nn::pia::session::StationIdStatusTable, m_minIndex, 194);
OFFSET_ASSERT(nn::pia::session::StationIdStatusTable, m_unkc4, 196);
