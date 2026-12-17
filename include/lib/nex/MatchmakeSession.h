#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct MatchmakeSession
{
    u8 m_unk0[12];
    s32 m_unkc;
    u8 m_unk10[8];
    s64 m_unk18;
    u16 m_unk20;
    u16 m_unk22;
    u8 m_unk24[64];
    s32 m_unk64;
    u8 m_unk68[24];
    u8 m_unk80;
    u8 m_unk81[3];
    s32 m_unk84;
    s64 m_unk88;
    s64 m_unk90;
    u8 m_unk98[8];
    s32 m_unka0;
    u8 m_unka4;
    u8 m_unka5[123];
    s32 m_unk120;
    u8 m_unk124;
    u8 m_unk125;
    u8 m_unk126[2];
    MatchmakeSession();
    void Reset();
    void SetGameMode(unsigned int a0);
    void SetAttribute(unsigned int a0, unsigned int a1);
    s64 SetApplicationBuffer(nn::nex::qVector<unsigned char> const&a0);
    void SetOpenParticipation(bool a0);
    s64 GetAttribute(unsigned int a0) const;
    s64 SetProgressScore(unsigned char a0);
    s64 SetCodeword(nn_nex_String const&a0);
};
} }
SIZE_ASSERT(nn_nex_MatchmakeSession, 296);
OFFSET_ASSERT(nn_nex_MatchmakeSession, m_unk0, 0);
OFFSET_ASSERT(nn_nex_MatchmakeSession, m_unkc, 12);
OFFSET_ASSERT(nn_nex_MatchmakeSession, m_unk10, 16);
OFFSET_ASSERT(nn_nex_MatchmakeSession, m_unk18, 24);
OFFSET_ASSERT(nn_nex_MatchmakeSession, m_unk20, 32);
OFFSET_ASSERT(nn_nex_MatchmakeSession, m_unk22, 34);
OFFSET_ASSERT(nn_nex_MatchmakeSession, m_unk24, 36);
OFFSET_ASSERT(nn_nex_MatchmakeSession, m_unk64, 100);
OFFSET_ASSERT(nn_nex_MatchmakeSession, m_unk68, 104);
OFFSET_ASSERT(nn_nex_MatchmakeSession, m_unk80, 128);
OFFSET_ASSERT(nn_nex_MatchmakeSession, m_unk81, 129);
OFFSET_ASSERT(nn_nex_MatchmakeSession, m_unk84, 132);
OFFSET_ASSERT(nn_nex_MatchmakeSession, m_unk88, 136);
OFFSET_ASSERT(nn_nex_MatchmakeSession, m_unk90, 144);
OFFSET_ASSERT(nn_nex_MatchmakeSession, m_unk98, 152);
OFFSET_ASSERT(nn_nex_MatchmakeSession, m_unka0, 160);
OFFSET_ASSERT(nn_nex_MatchmakeSession, m_unka4, 164);
OFFSET_ASSERT(nn_nex_MatchmakeSession, m_unka5, 165);
OFFSET_ASSERT(nn_nex_MatchmakeSession, m_unk120, 288);
OFFSET_ASSERT(nn_nex_MatchmakeSession, m_unk124, 292);
OFFSET_ASSERT(nn_nex_MatchmakeSession, m_unk125, 293);
OFFSET_ASSERT(nn_nex_MatchmakeSession, m_unk126, 294);

namespace nn { namespace nex { 
struct MatchmakingUtil
{
    u8 m_unk0[24];
    s64 m_unk18;
    s64 ValidateCodeword(nn_nex_String const&a0);
};
} }
SIZE_ASSERT(nn_nex_MatchmakingUtil, 32);
OFFSET_ASSERT(nn_nex_MatchmakingUtil, m_unk0, 0);
OFFSET_ASSERT(nn_nex_MatchmakingUtil, m_unk18, 24);
