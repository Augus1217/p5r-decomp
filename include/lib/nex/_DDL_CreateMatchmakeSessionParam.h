#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/_DDL_MatchmakeSession.h"

namespace nn { namespace nex { 
/// Size 0x178.
class _DDL_CreateMatchmakeSessionParam
{
public:
    s64 m_vtbl; ///< 0x0
    u8 m_isPublic; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    nn::nex::_DDL_MatchmakeSession m_matchmakeSession; ///< 0x10
    u8 m_unk158[8]; ///< 0x158
    s64 m_pNodeEnd; ///< 0x160
    s64 m_pNodeHead; ///< 0x168
    s64 m_pPending; ///< 0x170

    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_CreateMatchmakeSessionParam const&a1);
    ~_DDL_CreateMatchmakeSessionParam();
};
} }
SIZE_ASSERT(nn::nex::_DDL_CreateMatchmakeSessionParam, 376);
OFFSET_ASSERT(nn::nex::_DDL_CreateMatchmakeSessionParam, m_vtbl, 0);
OFFSET_ASSERT(nn::nex::_DDL_CreateMatchmakeSessionParam, m_isPublic, 8);
OFFSET_ASSERT(nn::nex::_DDL_CreateMatchmakeSessionParam, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_CreateMatchmakeSessionParam, m_matchmakeSession, 16);
OFFSET_ASSERT(nn::nex::_DDL_CreateMatchmakeSessionParam, m_unk158, 344);
OFFSET_ASSERT(nn::nex::_DDL_CreateMatchmakeSessionParam, m_pNodeEnd, 352);
OFFSET_ASSERT(nn::nex::_DDL_CreateMatchmakeSessionParam, m_pNodeHead, 360);
OFFSET_ASSERT(nn::nex::_DDL_CreateMatchmakeSessionParam, m_pPending, 368);
