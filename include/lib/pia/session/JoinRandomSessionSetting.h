#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
/// Size 0x8.
class JoinRandomSessionSetting
{
public:
    s64 m_pVtbl; ///< 0x0

    u8 GetMatchFlag();
    u8 GetJoinFlag();
    u8 GetSearchFlag();
};
} } }
SIZE_ASSERT(nn::pia::session::JoinRandomSessionSetting, 8);
OFFSET_ASSERT(nn::pia::session::JoinRandomSessionSetting, m_pVtbl, 0);
