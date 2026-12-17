#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct JobLogin
{
    s64 m_unk0;
    u8 m_unk8[392];
    s64 m_unk190;
    s64 m_unk198;
    ~JobLogin();
    void Complete(nn_nex_qResult const&a0);
};
} }
SIZE_ASSERT(nn_nex_JobLogin, 416);
OFFSET_ASSERT(nn_nex_JobLogin, m_unk0, 0);
OFFSET_ASSERT(nn_nex_JobLogin, m_unk8, 8);
OFFSET_ASSERT(nn_nex_JobLogin, m_unk190, 400);
OFFSET_ASSERT(nn_nex_JobLogin, m_unk198, 408);
