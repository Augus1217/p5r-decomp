#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct MatchmakeSessionSearchCriteria
{
    u8 m_unk0[16];
    s64 m_unk10;
    u8 m_unk18[176];
    u16 m_unkc8;
    u8 m_unkca;
    u8 m_unkcb[1];
    s32 m_unkcc;
    u16 m_unkd0;
    u8 m_unkd2[14];
    u8 m_unke0;
    u8 m_unke1[31];
    u16 m_unk100;
    u8 m_unk102[2];
    s32 m_unk104;
    ~MatchmakeSessionSearchCriteria();
    MatchmakeSessionSearchCriteria();
    u64 Reset();
    s64 SetGameMode(unsigned int a0);
    s64 SetMatchmakeSystemType(nn_nex_MatchmakeSystemType a0);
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
    s64 SetSelectionMethod(nn_nex_MatchmakeSelectionMethod a0);
    s64 SetSelectionMethod(nn_nex_MatchmakeSelectionMethod a0, nn_nex_MatchmakeParam const&a1);
    s64 SetCodeword(nn_nex_String const&a0);
};
} }
SIZE_ASSERT(nn_nex_MatchmakeSessionSearchCriteria, 264);
OFFSET_ASSERT(nn_nex_MatchmakeSessionSearchCriteria, m_unk0, 0);
OFFSET_ASSERT(nn_nex_MatchmakeSessionSearchCriteria, m_unk10, 16);
OFFSET_ASSERT(nn_nex_MatchmakeSessionSearchCriteria, m_unk18, 24);
OFFSET_ASSERT(nn_nex_MatchmakeSessionSearchCriteria, m_unkc8, 200);
OFFSET_ASSERT(nn_nex_MatchmakeSessionSearchCriteria, m_unkca, 202);
OFFSET_ASSERT(nn_nex_MatchmakeSessionSearchCriteria, m_unkcb, 203);
OFFSET_ASSERT(nn_nex_MatchmakeSessionSearchCriteria, m_unkcc, 204);
OFFSET_ASSERT(nn_nex_MatchmakeSessionSearchCriteria, m_unkd0, 208);
OFFSET_ASSERT(nn_nex_MatchmakeSessionSearchCriteria, m_unkd2, 210);
OFFSET_ASSERT(nn_nex_MatchmakeSessionSearchCriteria, m_unke0, 224);
OFFSET_ASSERT(nn_nex_MatchmakeSessionSearchCriteria, m_unke1, 225);
OFFSET_ASSERT(nn_nex_MatchmakeSessionSearchCriteria, m_unk100, 256);
OFFSET_ASSERT(nn_nex_MatchmakeSessionSearchCriteria, m_unk102, 258);
OFFSET_ASSERT(nn_nex_MatchmakeSessionSearchCriteria, m_unk104, 260);
