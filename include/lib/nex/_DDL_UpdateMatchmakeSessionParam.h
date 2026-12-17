#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x48.
class _DDL_UpdateMatchmakeSessionParam
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_mode; ///< 0x8
    u8 m_unk9[15]; ///< 0x9
    s64 m_pIds; ///< 0x18
    s64 m_pIdsEnd; ///< 0x20
    void *m_comment; ///< 0x28
    u8 m_unk30[8]; ///< 0x30
    s64 m_pBuffer; ///< 0x38
    s64 m_name; ///< 0x40

    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_UpdateMatchmakeSessionParam const&a1);
    ~_DDL_UpdateMatchmakeSessionParam();
    s64 Destroy();
};
} }
SIZE_ASSERT(nn::nex::_DDL_UpdateMatchmakeSessionParam, 72);
OFFSET_ASSERT(nn::nex::_DDL_UpdateMatchmakeSessionParam, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::_DDL_UpdateMatchmakeSessionParam, m_mode, 8);
OFFSET_ASSERT(nn::nex::_DDL_UpdateMatchmakeSessionParam, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_UpdateMatchmakeSessionParam, m_pIds, 24);
OFFSET_ASSERT(nn::nex::_DDL_UpdateMatchmakeSessionParam, m_pIdsEnd, 32);
OFFSET_ASSERT(nn::nex::_DDL_UpdateMatchmakeSessionParam, m_comment, 40);
OFFSET_ASSERT(nn::nex::_DDL_UpdateMatchmakeSessionParam, m_unk30, 48);
OFFSET_ASSERT(nn::nex::_DDL_UpdateMatchmakeSessionParam, m_pBuffer, 56);
OFFSET_ASSERT(nn::nex::_DDL_UpdateMatchmakeSessionParam, m_name, 64);

namespace nn { namespace nex { u64 *AssignDwordVector(char *a0, char *a1); } }
