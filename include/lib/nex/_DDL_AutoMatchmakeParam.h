#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct MatchmakeExtensionDDLDeclarations
{
    // layout unknown: no IDB struct
    s64 Init();
    ~MatchmakeExtensionDDLDeclarations();
    s64 Destroy();
    static s64 Create();
};
} }

namespace nn { namespace nex { 
struct _DDL_AutoMatchmakeParam
{
    s64 m_unk0;
    u8 m_unk8[8];
    s64 m_unk10;
    u8 m_unk18[81];
    u8 m_unk69;
    u8 m_unk6a[246];
    s64 m_unk160;
    s64 m_unk168;
    s64 m_unk170;
    u8 m_unk178[8];
    s64 m_unk180;
    u8 m_unk188[40];
    s64 m_unk1b0;
    s64 m_unk1b8;
    s64 m_unk1c0;
    s64 m_unk1c8;
    s64 m_unk1d0;
    s64 m_unk1d8;
    ~_DDL_AutoMatchmakeParam();
    s64 Add(nn_nex_Message*a0, nn_nex__DDL_AutoMatchmakeParam const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_AutoMatchmakeParam, 480);
OFFSET_ASSERT(nn_nex__DDL_AutoMatchmakeParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_AutoMatchmakeParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_AutoMatchmakeParam, m_unk10, 16);
OFFSET_ASSERT(nn_nex__DDL_AutoMatchmakeParam, m_unk18, 24);
OFFSET_ASSERT(nn_nex__DDL_AutoMatchmakeParam, m_unk69, 105);
OFFSET_ASSERT(nn_nex__DDL_AutoMatchmakeParam, m_unk6a, 106);
OFFSET_ASSERT(nn_nex__DDL_AutoMatchmakeParam, m_unk160, 352);
OFFSET_ASSERT(nn_nex__DDL_AutoMatchmakeParam, m_unk168, 360);
OFFSET_ASSERT(nn_nex__DDL_AutoMatchmakeParam, m_unk170, 368);
OFFSET_ASSERT(nn_nex__DDL_AutoMatchmakeParam, m_unk178, 376);
OFFSET_ASSERT(nn_nex__DDL_AutoMatchmakeParam, m_unk180, 384);
OFFSET_ASSERT(nn_nex__DDL_AutoMatchmakeParam, m_unk188, 392);
OFFSET_ASSERT(nn_nex__DDL_AutoMatchmakeParam, m_unk1b0, 432);
OFFSET_ASSERT(nn_nex__DDL_AutoMatchmakeParam, m_unk1b8, 440);
OFFSET_ASSERT(nn_nex__DDL_AutoMatchmakeParam, m_unk1c0, 448);
OFFSET_ASSERT(nn_nex__DDL_AutoMatchmakeParam, m_unk1c8, 456);
OFFSET_ASSERT(nn_nex__DDL_AutoMatchmakeParam, m_unk1d0, 464);
OFFSET_ASSERT(nn_nex__DDL_AutoMatchmakeParam, m_unk1d8, 472);

namespace nn { namespace nex { 
struct _DDL_JoinMatchmakeSessionParam
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[15];
    s64 m_unk18;
    s64 m_unk20;
    ~_DDL_JoinMatchmakeSessionParam();
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_JoinMatchmakeSessionParam const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_JoinMatchmakeSessionParam, 40);
OFFSET_ASSERT(nn_nex__DDL_JoinMatchmakeSessionParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_JoinMatchmakeSessionParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_JoinMatchmakeSessionParam, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_JoinMatchmakeSessionParam, m_unk18, 24);
OFFSET_ASSERT(nn_nex__DDL_JoinMatchmakeSessionParam, m_unk20, 32);

namespace nn { namespace nex { 
struct _DDL_MatchmakeBlockListParam
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    void operator=(nn_nex__DDL_MatchmakeBlockListParam const&a0);
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_MatchmakeBlockListParam const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_MatchmakeBlockListParam, 16);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeBlockListParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeBlockListParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_MatchmakeBlockListParam, m_unk9, 9);
