#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x20.
class PseudoSingleton
{
public:
    s64 m_vptr; ///< 0x0
    s32 m_id; ///< 0x8
    s32 m_mode; ///< 0xC
    s64 m_pInstance; ///< 0x10
    u8 m_isInitialized; ///< 0x18
    u8 m_unk19[7]; ///< 0x19

    ~PseudoSingleton();
    PseudoSingleton(unsigned int a0);
    s64 SetContextIfRequired(unsigned int a0);
};
} }
SIZE_ASSERT(nn::nex::PseudoSingleton, 32);
OFFSET_ASSERT(nn::nex::PseudoSingleton, m_vptr, 0);
OFFSET_ASSERT(nn::nex::PseudoSingleton, m_id, 8);
OFFSET_ASSERT(nn::nex::PseudoSingleton, m_mode, 12);
OFFSET_ASSERT(nn::nex::PseudoSingleton, m_pInstance, 16);
OFFSET_ASSERT(nn::nex::PseudoSingleton, m_isInitialized, 24);
OFFSET_ASSERT(nn::nex::PseudoSingleton, m_unk19, 25);
