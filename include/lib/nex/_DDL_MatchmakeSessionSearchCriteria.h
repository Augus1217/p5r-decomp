#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct _DDL_MatchmakeSessionSearchCriteria
{
    s64 m_unk0;
    u8 m_unk8[8];
    s64 m_unk10;
    s64 m_unk18;
    u8 m_unk20[8];
    s64 m_unk28;
    u8 m_unk30[32];
    s64 m_unk50;
    u8 m_unk58[17];
    u8 m_unk69;
    u8 m_unk6a[14];
    s64 m_unk78;
    u8 m_unk80[32];
    s64 m_unka0;
    u8 m_unka8[48];
    s64 m_unkd8;
    u8 m_unke0[16];
    s64 m_unkf0;
    u8 m_unkf8[16];
    s64 m_unk108;
    ~_DDL_MatchmakeSessionSearchCriteria();
    s64 Destroy();
    void operator=(nn_nex__DDL_MatchmakeSessionSearchCriteria const&a0);
    s64 Add(nn_nex_Message*a0, nn_nex__DDL_MatchmakeSessionSearchCriteria const&a1);
    s64 Extract(nn_nex_Message*a0, nn_nex__DDL_MatchmakeSessionSearchCriteria*a1);
    _DDL_MatchmakeSessionSearchCriteria(nn_nex__DDL_MatchmakeSessionSearchCriteria const&a0);
};
} }
SIZE_ASSERT(nn_nex__DDL_MatchmakeSessionSearchCriteria, 272);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeSessionSearchCriteria, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeSessionSearchCriteria, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeSessionSearchCriteria, m_unk10, 16);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeSessionSearchCriteria, m_unk18, 24);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeSessionSearchCriteria, m_unk20, 32);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeSessionSearchCriteria, m_unk28, 40);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeSessionSearchCriteria, m_unk30, 48);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeSessionSearchCriteria, m_unk50, 80);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeSessionSearchCriteria, m_unk58, 88);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeSessionSearchCriteria, m_unk69, 105);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeSessionSearchCriteria, m_unk6a, 106);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeSessionSearchCriteria, m_unk78, 120);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeSessionSearchCriteria, m_unk80, 128);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeSessionSearchCriteria, m_unka0, 160);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeSessionSearchCriteria, m_unka8, 168);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeSessionSearchCriteria, m_unkd8, 216);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeSessionSearchCriteria, m_unke0, 224);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeSessionSearchCriteria, m_unkf0, 240);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeSessionSearchCriteria, m_unkf8, 248);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeSessionSearchCriteria, m_unk108, 264);
