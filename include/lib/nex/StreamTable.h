#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x18.
class StreamTable
{
public:
    s64 m_pVtable; ///< 0x0
    nn::nex::StreamTable *m_pNext; ///< 0x8
    s64 m_pTable; ///< 0x10

    ~StreamTable();
    s64 FindStream(char const*a0);
};
} }
SIZE_ASSERT(nn::nex::StreamTable, 24);
OFFSET_ASSERT(nn::nex::StreamTable, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::StreamTable, m_pNext, 8);
OFFSET_ASSERT(nn::nex::StreamTable, m_pTable, 16);
