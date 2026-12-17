#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x108.
class MatchmakeSessionSearchCriteria
{
public:
    s64 m_pVtable; ///< 0x0
    s8 m_isEmpty; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_values; ///< 0x10
    s64 m_pEmptyFlag; ///< 0x18
    s64 m_bufferSize; ///< 0x20
    s64 m_rankStr; ///< 0x28
    s8 m_isFiltered; ///< 0x30
    u8 m_unk31[15]; ///< 0x31
    s64 m_pFilterFlag; ///< 0x40
    s64 m_valueCap; ///< 0x48
    s64 m_levelStr; ///< 0x50
    s8 m_isExcluded; ///< 0x58
    u8 m_unk59[15]; ///< 0x59
    s64 m_pExcludedFlag; ///< 0x68
    s64 m_nameCap; ///< 0x70
    s64 m_valueStr; ///< 0x78
    s8 m_isLocked; ///< 0x80
    u8 m_unk81[15]; ///< 0x81
    s64 m_pLockedFlag; ///< 0x90
    s64 m_tagCap; ///< 0x98
    s64 m_tagStr; ///< 0xA0
    s8 m_isPublic; ///< 0xA8
    u8 m_unka9[15]; ///< 0xA9
    s64 m_pPublicFlag; ///< 0xB8
    s64 m_descCap; ///< 0xC0
    u16 m_slotRange; ///< 0xC8
    u8 m_isOpen; ///< 0xCA
    u8 m_unkcb[1]; ///< 0xCB
    s32 m_sortKey; ///< 0xCC
    u16 m_maxResults; ///< 0xD0
    u8 m_unkd2[6]; ///< 0xD2
    s64 m_pListHead; ///< 0xD8
    u8 m_mode; ///< 0xE0
    u8 m_unke1[7]; ///< 0xE1
    s64 m_pTreeRoot; ///< 0xE8
    s64 m_treeSize; ///< 0xF0
    s64 m_pTreeEnd; ///< 0xF8
    u16 m_hostRange; ///< 0x100
    u8 m_unk102[2]; ///< 0x102
    s32 m_offset; ///< 0x104

    MatchmakeSessionSearchCriteria();
    u64 Reset();
    s64 SetGameMode(unsigned int a0);
    s64 SetMatchmakeSystemType(nn::nex::MatchmakeSystemType a0);
    s64 SetMinParticipants(unsigned short a0);
    s64 SetMinParticipantsWithRange(unsigned short a0, unsigned short a1);
    s64 SetMaxParticipants(unsigned short a0);
    s64 SetMaxParticipantsWithRange(unsigned short a0, unsigned short a1);
    s64 SetAttribute(unsigned int a0, unsigned int a1);
    s64 SetAttribute(unsigned int a0, nn::nex::qVector<unsigned int> const&a1);
    s64 SetAttributeWithRange(unsigned int a0, unsigned int a1, unsigned int a2);
    void SetExcludeLocked(bool a0);
    void SetVacantOnly(bool a0);
    void SetExcludeNonHostPid(bool a0);
    void SetExcludeUserPasswordSet(bool a0);
    s64 SetSelectionMethod(nn::nex::MatchmakeSelectionMethod a0);
    s64 SetSelectionMethod(nn::nex::MatchmakeSelectionMethod a0, nn::nex::MatchmakeParam const&a1);
    s64 SetCodeword(nn::nex::String const&a0);
    ~MatchmakeSessionSearchCriteria();
};
} }
SIZE_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, 264);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_isEmpty, 8);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_unk9, 9);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_values, 16);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_pEmptyFlag, 24);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_bufferSize, 32);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_rankStr, 40);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_isFiltered, 48);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_unk31, 49);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_pFilterFlag, 64);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_valueCap, 72);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_levelStr, 80);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_isExcluded, 88);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_unk59, 89);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_pExcludedFlag, 104);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_nameCap, 112);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_valueStr, 120);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_isLocked, 128);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_unk81, 129);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_pLockedFlag, 144);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_tagCap, 152);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_tagStr, 160);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_isPublic, 168);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_unka9, 169);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_pPublicFlag, 184);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_descCap, 192);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_slotRange, 200);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_isOpen, 202);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_unkcb, 203);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_sortKey, 204);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_maxResults, 208);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_unkd2, 210);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_pListHead, 216);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_mode, 224);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_unke1, 225);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_pTreeRoot, 232);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_treeSize, 240);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_pTreeEnd, 248);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_hostRange, 256);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_unk102, 258);
OFFSET_ASSERT(nn::nex::MatchmakeSessionSearchCriteria, m_offset, 260);
