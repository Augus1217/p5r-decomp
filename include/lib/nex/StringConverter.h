#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct StringConverter
{
    s64 m_unk0;
    s64 m_unk8;
    StringConverter(unsigned long a0);
    ~StringConverter();
    s64 Encode(char const*a0, bool a1);
    s64 Decode(char*a0, unsigned short a1, bool a2);
    s64 GetBuffer();
    s64 GetBufferSize();
};
} }
SIZE_ASSERT(nn_nex_StringConverter, 16);
OFFSET_ASSERT(nn_nex_StringConverter, m_unk0, 0);
OFFSET_ASSERT(nn_nex_StringConverter, m_unk8, 8);
