#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct ThreadVariableList
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    ~ThreadVariableList();
};
} }
SIZE_ASSERT(nn_nex_ThreadVariableList, 64);
OFFSET_ASSERT(nn_nex_ThreadVariableList, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ThreadVariableList, m_unk8, 8);
OFFSET_ASSERT(nn_nex_ThreadVariableList, m_unk10, 16);
OFFSET_ASSERT(nn_nex_ThreadVariableList, m_unk18, 24);
OFFSET_ASSERT(nn_nex_ThreadVariableList, m_unk20, 32);
OFFSET_ASSERT(nn_nex_ThreadVariableList, m_unk28, 40);
OFFSET_ASSERT(nn_nex_ThreadVariableList, m_unk30, 48);
OFFSET_ASSERT(nn_nex_ThreadVariableList, m_unk38, 56);
