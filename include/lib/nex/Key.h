#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct Key
{
    s64 m_unk0;
    u8 m_unk8[4];
    u8 m_unkc;
    u8 m_unkd[3];
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    ~Key();
    s64 GetContentPtr();
    s64 GetLength() const;
    void operator=(nn_nex_Key const&a0);
    Key();
    s64 GetContentPtr() const;
    s64 PrepareContentPtr(unsigned long a0);
};
} }
SIZE_ASSERT(nn_nex_Key, 40);
OFFSET_ASSERT(nn_nex_Key, m_unk0, 0);
OFFSET_ASSERT(nn_nex_Key, m_unk8, 8);
OFFSET_ASSERT(nn_nex_Key, m_unkc, 12);
OFFSET_ASSERT(nn_nex_Key, m_unkd, 13);
OFFSET_ASSERT(nn_nex_Key, m_unk10, 16);
OFFSET_ASSERT(nn_nex_Key, m_unk18, 24);
OFFSET_ASSERT(nn_nex_Key, m_unk20, 32);
