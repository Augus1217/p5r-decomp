#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x110.
class _DDL_MatchmakeSessionSearchCriteria
{
public:
    s64 m_vtable; ///< 0x0
    s8 m_isReady; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_pIds; ///< 0x10
    s64 m_pIdsEnd; ///< 0x18
    s64 m_pRangeEnd; ///< 0x20
    s64 m_gameMode; ///< 0x28
    s32 m_gameModeInline; ///< 0x30
    u8 m_unk34[12]; ///< 0x34
    char *m_pGameMode; ///< 0x40
    s64 m_gameModeCapacity; ///< 0x48
    s64 m_searchValue; ///< 0x50
    s8 m_searchValueInline; ///< 0x58
    u8 m_unk59[16]; ///< 0x59
    u8 m_isOpenOnly; ///< 0x69
    u8 m_unk6a[6]; ///< 0x6A
    s64 m_searchValueCapacity; ///< 0x70
    s64 m_searchOption; ///< 0x78
    s8 m_searchOptionInline; ///< 0x80
    u8 m_unk81[15]; ///< 0x81
    char *m_pSearchOption; ///< 0x90
    s64 m_searchOptionCapacity; ///< 0x98
    s64 m_searchKeyword; ///< 0xA0
    s8 m_searchKeywordInline; ///< 0xA8
    u8 m_unka9[15]; ///< 0xA9
    char *m_pSearchKeyword; ///< 0xB8
    s64 m_searchKeywordCapacity; ///< 0xC0
    s8 m_isFull; ///< 0xC8
    s8 m_isJoinable; ///< 0xC9
    s8 m_isRegistered; ///< 0xCA
    u8 m_unkcb[1]; ///< 0xCB
    s32 m_matchmakeType; ///< 0xCC
    s16 m_maximumParticipants; ///< 0xD0
    u8 m_unkd2[6]; ///< 0xD2
    s64 m_matchmakeParam; ///< 0xD8
    s8 m_isListed; ///< 0xE0
    u8 m_unke1[7]; ///< 0xE1
    void *m_pTreeBegin; ///< 0xE8
    s64 m_pTreeRoot; ///< 0xF0
    s64 m_treeSize; ///< 0xF8
    s8 m_isPublic; ///< 0x100
    s8 m_isLocked; ///< 0x101
    u8 m_unk102[2]; ///< 0x102
    s32 m_slotCount; ///< 0x104
    s64 m_description; ///< 0x108

    void operator=(nn::nex::_DDL_MatchmakeSessionSearchCriteria const&a0);
    s64 Add(nn::nex::Message *a0, nn::nex::_DDL_MatchmakeSessionSearchCriteria const&a1);
    s64 Extract(nn::nex::Message *a0, nn::nex::_DDL_MatchmakeSessionSearchCriteria *a1);
    ~_DDL_MatchmakeSessionSearchCriteria();
    _DDL_MatchmakeSessionSearchCriteria(nn::nex::_DDL_MatchmakeSessionSearchCriteria const&a0);
    s64 Destroy();
};
} }
SIZE_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, 272);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_vtable, 0);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_isReady, 8);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_pIds, 16);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_pIdsEnd, 24);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_pRangeEnd, 32);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_gameMode, 40);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_gameModeInline, 48);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_unk34, 52);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_pGameMode, 64);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_gameModeCapacity, 72);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_searchValue, 80);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_searchValueInline, 88);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_unk59, 89);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_isOpenOnly, 105);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_unk6a, 106);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_searchValueCapacity, 112);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_searchOption, 120);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_searchOptionInline, 128);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_unk81, 129);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_pSearchOption, 144);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_searchOptionCapacity, 152);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_searchKeyword, 160);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_searchKeywordInline, 168);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_unka9, 169);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_pSearchKeyword, 184);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_searchKeywordCapacity, 192);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_isFull, 200);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_isJoinable, 201);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_isRegistered, 202);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_unkcb, 203);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_matchmakeType, 204);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_maximumParticipants, 208);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_unkd2, 210);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_matchmakeParam, 216);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_isListed, 224);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_unke1, 225);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_pTreeBegin, 232);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_pTreeRoot, 240);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_treeSize, 248);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_isPublic, 256);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_isLocked, 257);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_unk102, 258);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_slotCount, 260);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSessionSearchCriteria, m_description, 264);
