#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x270.
class NexSessionInfo
{
public:
    s64 m_pVtbl; ///< 0x0
    s32 m_sessionId; ///< 0x8
    s32 m_gatheringFlags; ///< 0xC
    u16 m_maxParticipants; ///< 0x10
    u16 m_minParticipants; ///< 0x12
    u16 m_participantCount; ///< 0x14
    u8 m_isOpen; ///< 0x16
    u8 m_unk17[537]; ///< 0x17
    s32 m_sequenceId; ///< 0x230
    u8 m_isPublic; ///< 0x234
    u8 m_isJoinable; ///< 0x235
    u8 m_unk236[2]; ///< 0x236
    s32 m_capacity; ///< 0x238
    u8 m_hasPassword; ///< 0x23C
    u8 m_unk23d[3]; ///< 0x23D
    s64 m_pOwner; ///< 0x240
    s64 m_pAttributes; ///< 0x248
    u8 m_isRanked; ///< 0x250
    u8 m_unk251[7]; ///< 0x251
    s64 m_dateTime; ///< 0x258
    u16 m_gameMode; ///< 0x260
    u8 m_isNatTraversal; ///< 0x262
    u8 m_isPeerToPeer; ///< 0x263
    u8 m_isRelayed; ///< 0x264
    u8 m_isMigratable; ///< 0x265
    u8 m_isLocked; ///< 0x266
    u8 m_isSearchable; ///< 0x267
    s32 m_timeout; ///< 0x268
    u8 m_unk26c[4]; ///< 0x26C

    void Destroy();
    static s64 Clear(unsigned long a0);
    NexSessionInfo();
    ~NexSessionInfo();
    void Clear();
    s64 operator=(nn::pia::nex::NexSessionInfo const&a0);
    s64 GetGameMode() const;
    s64 GetSessionId() const;
    s64 GetCurrentParticipantNum() const;
    s64 GetMinParticipantNum() const;
    s64 GetMaxParticipantNum() const;
    s64 IsOpened() const;
    void SetGameMode(unsigned int a0);
    void SetSessionId(unsigned int a0);
    void SetCommunityId(unsigned int a0);
    void SetCurrentParticipantNum(unsigned short a0);
    void SetMinParticipantNum(unsigned short a0);
    void SetMaxParticipantNum(unsigned short a0);
    void SetOpen(bool a0);
    void SetAttribute(unsigned char a0, unsigned int a1);
    s64 SetApplicationData(void const*a0, unsigned int a1);
    nn::pia::Result GetApplicationData(void *a0, unsigned int a1) const;
    s64 GetApplicationDataSize() const;
    void SetUserPasswordEnabled(bool a0);
    void SetSystemPasswordEnabled(bool a0);
    s64 SetSessionType(nn::pia::nex::SessionType a0, bool a1);
    void SetHostPrincipalId(unsigned long a0);
    static s64 SetOwnerContext(unsigned long a0, long a1);
    void SetSelectionPriority(unsigned char a0);
    void SetStartedTime(nn::pia::common::DateTime const&a0);
};
} } }
SIZE_ASSERT(nn::pia::nex::NexSessionInfo, 624);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_pVtbl, 0);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_sessionId, 8);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_gatheringFlags, 12);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_maxParticipants, 16);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_minParticipants, 18);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_participantCount, 20);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_isOpen, 22);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_unk17, 23);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_sequenceId, 560);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_isPublic, 564);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_isJoinable, 565);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_unk236, 566);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_capacity, 568);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_hasPassword, 572);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_unk23d, 573);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_pOwner, 576);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_pAttributes, 584);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_isRanked, 592);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_unk251, 593);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_dateTime, 600);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_gameMode, 608);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_isNatTraversal, 610);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_isPeerToPeer, 611);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_isRelayed, 612);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_isMigratable, 613);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_isLocked, 614);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_isSearchable, 615);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_timeout, 616);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfo, m_unk26c, 620);
