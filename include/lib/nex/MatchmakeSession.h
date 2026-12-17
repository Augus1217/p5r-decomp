#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x128.
class MatchmakeSession
{
public:
    s64 m_pVtable; ///< 0x0
    s8 m_hasHost; ///< 0x8
    u8 m_unk9[3]; ///< 0x9
    s32 m_sessionId; ///< 0xC
    u8 m_unk10[8]; ///< 0x10
    s64 m_hostPrincipalId; ///< 0x18
    u16 m_minParticipantNum; ///< 0x20
    u16 m_maxParticipantNum; ///< 0x22
    u8 m_unk24[60]; ///< 0x24
    s8 m_isReady; ///< 0x60
    u8 m_unk61[3]; ///< 0x61
    s32 m_gameMode; ///< 0x64
    s64 m_pParticipants; ///< 0x68
    s64 m_pParticipantsEnd; ///< 0x70
    s64 m_pParticipantsCap; ///< 0x78
    u8 m_isOpen; ///< 0x80
    u8 m_unk81[3]; ///< 0x81
    s32 m_sessionType; ///< 0x84
    s64 m_attributesBegin; ///< 0x88
    s64 m_attributesEnd; ///< 0x90
    s64 m_pAttributesCap; ///< 0x98
    s32 m_currentParticipantNum; ///< 0xA0
    u8 m_selectionPriority; ///< 0xA4
    u8 m_unka5[3]; ///< 0xA5
    s64 m_pExtraBegin; ///< 0xA8
    s64 m_pExtraEnd; ///< 0xB0
    s64 m_pExtraCap; ///< 0xB8
    s32 m_entryNum; ///< 0xC0
    u8 m_unkc4[4]; ///< 0xC4
    s64 m_pListHead; ///< 0xC8
    s8 m_isDirty; ///< 0xD0
    u8 m_unkd1[7]; ///< 0xD1
    s64 m_pTreeRoot; ///< 0xD8
    s64 m_treeSize; ///< 0xE0
    s64 m_pTreeEnd; ///< 0xE8
    u8 m_unkf0[8]; ///< 0xF0
    s64 m_description; ///< 0xF8
    s8 m_isFull; ///< 0x100
    u8 m_unk101[15]; ///< 0x101
    s64 m_pFullFlag; ///< 0x110
    s64 m_bufferSize; ///< 0x118
    s32 m_communityId; ///< 0x120
    u8 m_isUserPasswordEnabled; ///< 0x124
    u8 m_isSystemPasswordEnabled; ///< 0x125
    u8 m_unk126[2]; ///< 0x126

    MatchmakeSession();
    void Reset();
    void SetGameMode(unsigned int a0);
    void SetAttribute(unsigned int a0, unsigned int a1);
    s64 SetApplicationBuffer(nn::nex::qVector<unsigned char> const&a0);
    void SetOpenParticipation(bool a0);
    s64 GetAttribute(unsigned int a0) const;
    s64 SetProgressScore(unsigned char a0);
    s64 SetCodeword(nn::nex::String const&a0);
};
} }
SIZE_ASSERT(nn::nex::MatchmakeSession, 296);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_hasHost, 8);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_unk9, 9);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_sessionId, 12);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_unk10, 16);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_hostPrincipalId, 24);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_minParticipantNum, 32);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_maxParticipantNum, 34);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_unk24, 36);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_isReady, 96);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_unk61, 97);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_gameMode, 100);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_pParticipants, 104);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_pParticipantsEnd, 112);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_pParticipantsCap, 120);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_isOpen, 128);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_unk81, 129);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_sessionType, 132);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_attributesBegin, 136);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_attributesEnd, 144);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_pAttributesCap, 152);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_currentParticipantNum, 160);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_selectionPriority, 164);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_unka5, 165);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_pExtraBegin, 168);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_pExtraEnd, 176);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_pExtraCap, 184);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_entryNum, 192);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_unkc4, 196);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_pListHead, 200);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_isDirty, 208);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_unkd1, 209);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_pTreeRoot, 216);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_treeSize, 224);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_pTreeEnd, 232);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_unkf0, 240);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_description, 248);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_isFull, 256);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_unk101, 257);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_pFullFlag, 272);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_bufferSize, 280);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_communityId, 288);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_isUserPasswordEnabled, 292);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_isSystemPasswordEnabled, 293);
OFFSET_ASSERT(nn::nex::MatchmakeSession, m_unk126, 294);

namespace nn { namespace nex { 
/// Size 0x20.
class MatchmakingUtil
{
public:
    u8 m_unk0[24]; ///< 0x0
    s64 m_pStringConversion; ///< 0x18

    s64 ValidateCodeword(nn::nex::String const&a0);
};
} }
SIZE_ASSERT(nn::nex::MatchmakingUtil, 32);
OFFSET_ASSERT(nn::nex::MatchmakingUtil, m_unk0, 0);
OFFSET_ASSERT(nn::nex::MatchmakingUtil, m_pStringConversion, 24);
