#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x28.
class _DDL_MatchmakeParam
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_mode; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_pAttributes; ///< 0x10
    void *m_pAttributesBegin; ///< 0x18
    s64 m_flags; ///< 0x20

    void operator=(nn::nex::_DDL_MatchmakeParam const&a0);
    static s64 Add(nn::nex::Message *a0, nn::nex::_DDL_MatchmakeParam const&a1);
    static s64 Extract(nn::nex::Message *a0, nn::nex::_DDL_MatchmakeParam *a1);
    ~_DDL_MatchmakeParam();
};
} }
SIZE_ASSERT(nn::nex::_DDL_MatchmakeParam, 40);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeParam, m_vtable, 0);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeParam, m_mode, 8);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeParam, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeParam, m_pAttributes, 16);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeParam, m_pAttributesBegin, 24);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeParam, m_flags, 32);
