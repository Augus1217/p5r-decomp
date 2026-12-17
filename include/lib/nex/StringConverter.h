#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x10.
class StringConverter
{
public:
    s64 m_pBuffer; ///< 0x0
    s64 m_bufferSize; ///< 0x8

    StringConverter(unsigned long a0);
    ~StringConverter();
    s64 Encode(char const*a0, bool a1);
    s64 Decode(char *a0, unsigned short a1, bool a2);
    s64 GetBuffer();
    s64 GetBufferSize();
};
} }
SIZE_ASSERT(nn::nex::StringConverter, 16);
OFFSET_ASSERT(nn::nex::StringConverter, m_pBuffer, 0);
OFFSET_ASSERT(nn::nex::StringConverter, m_bufferSize, 8);
