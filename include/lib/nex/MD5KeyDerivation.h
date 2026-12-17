#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
struct ReturnBuffer24
{
    u8 m_unk0[24]; ///< 0x0
};
SIZE_ASSERT(ReturnBuffer24, 24);
OFFSET_ASSERT(ReturnBuffer24, m_unk0, 0);

namespace nn { namespace nex { 
/// Size 0x10.
class MD5KeyDerivation
{
public:
    s64 m_pVtable; ///< 0x0
    s32 m_iterations; ///< 0x8
    s32 m_keyLength; ///< 0xC

    ~MD5KeyDerivation();
    ReturnBuffer24 CreateKey(unsigned long a0, char const*a1);
    ReturnBuffer24 InitializeKey(char const*a0);
    ReturnBuffer24 FinalizeKey(unsigned long a0, nn::nex::Key const&a1);
    s64 CreateKey(nn::nex::CallContext *a0, unsigned long a1, char const*a2, nn::nex::Key *a3);
    s64 InitializeKey(nn::nex::CallContext *a0, char const*a1, nn::nex::Key *a2);
    s64 FinalizeKey(nn::nex::CallContext *a0, unsigned long a1, nn::nex::Key const&a2, nn::nex::Key *a3);
};
} }
SIZE_ASSERT(nn::nex::MD5KeyDerivation, 16);
OFFSET_ASSERT(nn::nex::MD5KeyDerivation, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::MD5KeyDerivation, m_iterations, 8);
OFFSET_ASSERT(nn::nex::MD5KeyDerivation, m_keyLength, 12);
