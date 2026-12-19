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
    nn::pia::Result Initialize(u16 a0);
    s64 ClearAllElements();
    nn::pia::Result AddElement(u64 a0, u32 a1, nn::pia::session::StationIdStatusTable::PrepareStatus a2, bool a3);
    void RemoveElement(u64 a0);
    s64 FindElement(u64 a0);
    void ClearAllPrepareStatus();
    void SetPrepareStatus(u64 a0, bool a1);
    s64 CheckAllPrepareStatus(u64 *a0, u16 a1) const;
    s32 CheckPrepareStatus(u64 a0) const;
    void ClearAllConnectStatus();
    void SetConnect(u64 a0, bool a1);
    s32 CheckAllConnectStatus(u64 *a0, u16 a1) const;
    s32 CheckConnectStatus(u64 a0) const;
    s64 SetSendInvitationStatus(u64 a0, bool a1);
    s32 CheckSendInvitationStatus(u64 a0) const;
    void ClearAllSendInvitationStatus();
    s64 SetMigrationCompleteStatus(u64 a0, bool a1);
    s32 CheckMigrationCompleteStatus(u64 a0) const;
    void ClearAllMigrationCompleteStatus();
    s64 SetAnswer(u64 a0, bool a1);
    s32 CheckAnswerStatus(u64 a0);
    void ClearAllAnswerStatus();
    void SetEventNotifiedStatus(u64 a0, bool a1);
    s32 CheckEventNotifiedStatus(u64 a0) const;
    s64 CallJoinEventNotYetNotified();
    s64 ClearDisconnectedStationId();
    s32 GetSessionId(u64 a0, u32 *a1) const;
    void SetStationIndex(u64 a0, u8 a1);
    s32 GetStationIndex(u64 a0, u8 *a1) const;
    void SetSessionHost(u64 a0, bool a1);
    s64 GetSessionHost(u64 a0, bool *a1) const;
    s64 GetStationIdNum(u32 a0) const;
    s32 GetSessionIdRank(u32 a0) const;
    s64 GetSessionIdArray(u32 *a0) const;
    void Trace(u64 a0) const;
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
