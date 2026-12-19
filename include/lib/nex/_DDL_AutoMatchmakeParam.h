#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class MatchmakeExtensionDDLDeclarations
{
public:
    // layout unknown: no IDB struct
    s64 Init();
    ~MatchmakeExtensionDDLDeclarations();
    s64 Destroy();
    static s64 Create();
};
} }

namespace nn { namespace nex { 
/// Size 0x1E0.
class _DDL_AutoMatchmakeParam
{
public:
    s64 m_pVtable; ///< 0x0
    nn::nex::_DDL_AutoMatchmakeParam *m_pOwner; ///< 0x8
    s64 m_session; ///< 0x10
    u8 m_unk18[81]; ///< 0x18
    u8 m_isEnabled; ///< 0x69
    u8 m_unk6a[246]; ///< 0x6A
    s64 m_pNext; ///< 0x160
    s64 m_pPrev; ///< 0x168
    s64 m_pOwned; ///< 0x170
    u8 m_unk178[8]; ///< 0x178
    s64 m_text; ///< 0x180
    u8 m_unk188[40]; ///< 0x188
    s64 m_pSessionsNext; ///< 0x1B0
    s64 m_pSessionsPrev; ///< 0x1B8
    s64 m_pPending; ///< 0x1C0
    s64 m_pFilterNext; ///< 0x1C8
    s64 m_pFilterPrev; ///< 0x1D0
    s64 m_pExtra; ///< 0x1D8

    ~_DDL_AutoMatchmakeParam();
    s64 Add(nn::nex::Message *a0, nn::nex::_DDL_AutoMatchmakeParam const&a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_AutoMatchmakeParam, 480);
OFFSET_ASSERT(nn::nex::_DDL_AutoMatchmakeParam, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::_DDL_AutoMatchmakeParam, m_pOwner, 8);
OFFSET_ASSERT(nn::nex::_DDL_AutoMatchmakeParam, m_session, 16);
OFFSET_ASSERT(nn::nex::_DDL_AutoMatchmakeParam, m_unk18, 24);
OFFSET_ASSERT(nn::nex::_DDL_AutoMatchmakeParam, m_isEnabled, 105);
OFFSET_ASSERT(nn::nex::_DDL_AutoMatchmakeParam, m_unk6a, 106);
OFFSET_ASSERT(nn::nex::_DDL_AutoMatchmakeParam, m_pNext, 352);
OFFSET_ASSERT(nn::nex::_DDL_AutoMatchmakeParam, m_pPrev, 360);
OFFSET_ASSERT(nn::nex::_DDL_AutoMatchmakeParam, m_pOwned, 368);
OFFSET_ASSERT(nn::nex::_DDL_AutoMatchmakeParam, m_unk178, 376);
OFFSET_ASSERT(nn::nex::_DDL_AutoMatchmakeParam, m_text, 384);
OFFSET_ASSERT(nn::nex::_DDL_AutoMatchmakeParam, m_unk188, 392);
OFFSET_ASSERT(nn::nex::_DDL_AutoMatchmakeParam, m_pSessionsNext, 432);
OFFSET_ASSERT(nn::nex::_DDL_AutoMatchmakeParam, m_pSessionsPrev, 440);
OFFSET_ASSERT(nn::nex::_DDL_AutoMatchmakeParam, m_pPending, 448);
OFFSET_ASSERT(nn::nex::_DDL_AutoMatchmakeParam, m_pFilterNext, 456);
OFFSET_ASSERT(nn::nex::_DDL_AutoMatchmakeParam, m_pFilterPrev, 464);
OFFSET_ASSERT(nn::nex::_DDL_AutoMatchmakeParam, m_pExtra, 472);

namespace nn { namespace nex { 
/// Size 0x28.
class _DDL_JoinMatchmakeSessionParam
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_mode; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_blockListRoot; ///< 0x10
    s64 m_pBlockList; ///< 0x18
    s64 m_pOwner; ///< 0x20

    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_JoinMatchmakeSessionParam const&a1);
    ~_DDL_JoinMatchmakeSessionParam();
};
} }
SIZE_ASSERT(nn::nex::_DDL_JoinMatchmakeSessionParam, 40);
OFFSET_ASSERT(nn::nex::_DDL_JoinMatchmakeSessionParam, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::_DDL_JoinMatchmakeSessionParam, m_mode, 8);
OFFSET_ASSERT(nn::nex::_DDL_JoinMatchmakeSessionParam, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_JoinMatchmakeSessionParam, m_blockListRoot, 16);
OFFSET_ASSERT(nn::nex::_DDL_JoinMatchmakeSessionParam, m_pBlockList, 24);
OFFSET_ASSERT(nn::nex::_DDL_JoinMatchmakeSessionParam, m_pOwner, 32);

namespace nn { namespace nex { 
/// Size 0x10.
class _DDL_MatchmakeBlockListParam
{
public:
    u8 m_unk0[8]; ///< 0x0
    u8 m_mode; ///< 0x8
    u8 m_unk9[3]; ///< 0x9
    s32 m_listId; ///< 0xC

    void operator=(nn::nex::_DDL_MatchmakeBlockListParam const&a0);
    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_MatchmakeBlockListParam const&a1);
};
} }
SIZE_ASSERT(nn::nex::_DDL_MatchmakeBlockListParam, 16);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeBlockListParam, m_unk0, 0);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeBlockListParam, m_mode, 8);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeBlockListParam, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeBlockListParam, m_listId, 12);
