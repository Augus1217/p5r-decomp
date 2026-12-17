#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct KeyedChecksumAlgorithm
{
    s64 m_unk0;
    u8 m_unk8[56];
    s64 m_unk40;
    s64 m_unk48;
    ~KeyedChecksumAlgorithm();
    s64 IsReady() const;
    s64 KeyHasChanged();
    s64 SetKey(nn_nex_Key const&a0);
    static s64 IsKeyChanged();
};
} }
SIZE_ASSERT(nn_nex_KeyedChecksumAlgorithm, 80);
OFFSET_ASSERT(nn_nex_KeyedChecksumAlgorithm, m_unk0, 0);
OFFSET_ASSERT(nn_nex_KeyedChecksumAlgorithm, m_unk8, 8);
OFFSET_ASSERT(nn_nex_KeyedChecksumAlgorithm, m_unk40, 64);
OFFSET_ASSERT(nn_nex_KeyedChecksumAlgorithm, m_unk48, 72);
