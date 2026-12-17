#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x228.
class GlobalVariables
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[4]; ///< 0x8
    u8 m_isInitialized; ///< 0xC
    u8 m_unkd[3]; ///< 0xD
    s64 m_string; ///< 0x10
    u8 m_isLinked; ///< 0x18
    u8 m_unk19[15]; ///< 0x19
    s64 m_pNext; ///< 0x28
    s64 m_capacity; ///< 0x30
    u8 m_unk38[416]; ///< 0x38
    u8 m_allocator; ///< 0x1D8
    u8 m_unk1d9[71]; ///< 0x1D9
    s64 m_pInstance; ///< 0x220

    GlobalVariables();
    ~GlobalVariables();
    s64 AcquireInstance();
    s64 ReleaseInstance();
    s64 ClearCache();
};
} }
SIZE_ASSERT(nn::nex::GlobalVariables, 552);
OFFSET_ASSERT(nn::nex::GlobalVariables, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::GlobalVariables, m_unk8, 8);
OFFSET_ASSERT(nn::nex::GlobalVariables, m_isInitialized, 12);
OFFSET_ASSERT(nn::nex::GlobalVariables, m_unkd, 13);
OFFSET_ASSERT(nn::nex::GlobalVariables, m_string, 16);
OFFSET_ASSERT(nn::nex::GlobalVariables, m_isLinked, 24);
OFFSET_ASSERT(nn::nex::GlobalVariables, m_unk19, 25);
OFFSET_ASSERT(nn::nex::GlobalVariables, m_pNext, 40);
OFFSET_ASSERT(nn::nex::GlobalVariables, m_capacity, 48);
OFFSET_ASSERT(nn::nex::GlobalVariables, m_unk38, 56);
OFFSET_ASSERT(nn::nex::GlobalVariables, m_allocator, 472);
OFFSET_ASSERT(nn::nex::GlobalVariables, m_unk1d9, 473);
OFFSET_ASSERT(nn::nex::GlobalVariables, m_pInstance, 544);
