#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct StreamTable
{
    u8 m_unk0[16];
    s64 m_unk10;
    ~StreamTable();
    s64 FindStream(char const*a0);
};
} }
SIZE_ASSERT(nn_nex_StreamTable, 24);
OFFSET_ASSERT(nn_nex_StreamTable, m_unk0, 0);
OFFSET_ASSERT(nn_nex_StreamTable, m_unk10, 16);
