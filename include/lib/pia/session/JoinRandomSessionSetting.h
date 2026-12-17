#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace session { 
struct JoinRandomSessionSetting
{
    s64 m_unk0;
    u8 GetMatchFlag();
    u8 GetJoinFlag();
    u8 GetSearchFlag();
};
} } }
SIZE_ASSERT(nn_pia_session_JoinRandomSessionSetting, 8);
OFFSET_ASSERT(nn_pia_session_JoinRandomSessionSetting, m_unk0, 0);
