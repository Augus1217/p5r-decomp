#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct Credentials
{
    u8 m_unk0[120];
    s64 m_unk78;
    u8 m_unk80[8];
    s64 m_unk88;
    ~Credentials();
    s64 GetConnection(unsigned short a0) const;
};
} }
SIZE_ASSERT(nn_nex_Credentials, 144);
OFFSET_ASSERT(nn_nex_Credentials, m_unk0, 0);
OFFSET_ASSERT(nn_nex_Credentials, m_unk78, 120);
OFFSET_ASSERT(nn_nex_Credentials, m_unk80, 128);
OFFSET_ASSERT(nn_nex_Credentials, m_unk88, 136);
