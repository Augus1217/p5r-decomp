#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x50.
class KeyedChecksumAlgorithm
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[32]; ///< 0x8
    s64 m_pBegin; ///< 0x28
    s64 m_pEnd; ///< 0x30
    u8 m_unk38[8]; ///< 0x38
    s64 m_minLength; ///< 0x40
    s64 m_maxLength; ///< 0x48

    ~KeyedChecksumAlgorithm();
    s32 SetKey(nn::nex::Key const&a0);
    s64 IsReady() const;
    s64 KeyHasChanged();
    static s64 IsKeyChanged();
};
} }
SIZE_ASSERT(nn::nex::KeyedChecksumAlgorithm, 80);
OFFSET_ASSERT(nn::nex::KeyedChecksumAlgorithm, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::KeyedChecksumAlgorithm, m_unk8, 8);
OFFSET_ASSERT(nn::nex::KeyedChecksumAlgorithm, m_pBegin, 40);
OFFSET_ASSERT(nn::nex::KeyedChecksumAlgorithm, m_pEnd, 48);
OFFSET_ASSERT(nn::nex::KeyedChecksumAlgorithm, m_unk38, 56);
OFFSET_ASSERT(nn::nex::KeyedChecksumAlgorithm, m_minLength, 64);
OFFSET_ASSERT(nn::nex::KeyedChecksumAlgorithm, m_maxLength, 72);
