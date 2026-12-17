#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct PseudoSingleton
{
    s64 m_unk0;
    s32 m_unk8;
    s32 m_unkc;
    s64 m_unk10;
    u8 m_unk18;
    u8 m_unk19[7];
    ~PseudoSingleton();
    PseudoSingleton(unsigned int a0);
    s64 SetContextIfRequired(unsigned int a0);
};
} }
SIZE_ASSERT(nn_nex_PseudoSingleton, 32);
OFFSET_ASSERT(nn_nex_PseudoSingleton, m_unk0, 0);
OFFSET_ASSERT(nn_nex_PseudoSingleton, m_unk8, 8);
OFFSET_ASSERT(nn_nex_PseudoSingleton, m_unkc, 12);
OFFSET_ASSERT(nn_nex_PseudoSingleton, m_unk10, 16);
OFFSET_ASSERT(nn_nex_PseudoSingleton, m_unk18, 24);
OFFSET_ASSERT(nn_nex_PseudoSingleton, m_unk19, 25);
