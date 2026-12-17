#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct ThreadVariable
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
    s64 m_unk30;
    u8 m_unk38[24];
    s64 m_unk50;
    u8 m_unk58;
    u8 m_unk59[3];
    u8 pad_5c[4];
    s64 m_unk5c;
    s32 m_unk64;
    u8 pad_6c[4];
    s64 m_unk68;
    s64 m_unk70;
    s64 m_unk78;
    s64 m_unk80;
    s64 m_unk88;
    void EraseNode(void*a0);
    void DestroyNodes(unsigned long*a0);
    void DestroyRootNodes(unsigned long*a0);
};
} }
SIZE_ASSERT(nn_nex_ThreadVariable, 152);
OFFSET_ASSERT(nn_nex_ThreadVariable, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ThreadVariable, m_unk8, 8);
OFFSET_ASSERT(nn_nex_ThreadVariable, m_unk10, 16);
OFFSET_ASSERT(nn_nex_ThreadVariable, m_unk18, 24);
OFFSET_ASSERT(nn_nex_ThreadVariable, m_unk20, 32);
OFFSET_ASSERT(nn_nex_ThreadVariable, m_unk28, 40);
OFFSET_ASSERT(nn_nex_ThreadVariable, m_unk30, 48);
OFFSET_ASSERT(nn_nex_ThreadVariable, m_unk38, 56);
OFFSET_ASSERT(nn_nex_ThreadVariable, m_unk50, 80);
OFFSET_ASSERT(nn_nex_ThreadVariable, m_unk58, 88);
OFFSET_ASSERT(nn_nex_ThreadVariable, m_unk59, 89);
OFFSET_ASSERT(nn_nex_ThreadVariable, m_unk5c, 96);
OFFSET_ASSERT(nn_nex_ThreadVariable, m_unk64, 104);
OFFSET_ASSERT(nn_nex_ThreadVariable, m_unk68, 112);
OFFSET_ASSERT(nn_nex_ThreadVariable, m_unk70, 120);
OFFSET_ASSERT(nn_nex_ThreadVariable, m_unk78, 128);
OFFSET_ASSERT(nn_nex_ThreadVariable, m_unk80, 136);
OFFSET_ASSERT(nn_nex_ThreadVariable, m_unk88, 144);
