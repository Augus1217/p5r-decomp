#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x18.
class ErrorDescriptionTable
{
public:
    s64 m_vtable; ///< 0x0
    s32 m_length; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    s64 m_pTable; ///< 0x10

    ~ErrorDescriptionTable();
};
} }
SIZE_ASSERT(nn::nex::ErrorDescriptionTable, 24);
OFFSET_ASSERT(nn::nex::ErrorDescriptionTable, m_vtable, 0);
OFFSET_ASSERT(nn::nex::ErrorDescriptionTable, m_length, 8);
OFFSET_ASSERT(nn::nex::ErrorDescriptionTable, m_unkc, 12);
OFFSET_ASSERT(nn::nex::ErrorDescriptionTable, m_pTable, 16);
