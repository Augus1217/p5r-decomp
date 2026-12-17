#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct ArgConverter
{
    u8 m_unk0[8];
    s64 m_unk8;
    s64 m_unk10;
};
} }
SIZE_ASSERT(nn_nex_ArgConverter, 24);
OFFSET_ASSERT(nn_nex_ArgConverter, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ArgConverter, m_unk8, 8);
OFFSET_ASSERT(nn_nex_ArgConverter, m_unk10, 16);

namespace nn { namespace nex { 
struct RefCountedObject
{
    s64 m_unk0;
    ~RefCountedObject();
};
} }
SIZE_ASSERT(nn_nex_RefCountedObject, 8);
OFFSET_ASSERT(nn_nex_RefCountedObject, m_unk0, 0);

namespace std { namespace __1 { 
template <class T0>
struct __tree_node_base
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    u8 m_unk18;
    u8 m_unk19[7];
};
} }
SIZE_ASSERT(std___1___tree_node_base, 32);
OFFSET_ASSERT(std___1___tree_node_base, m_unk0, 0);
OFFSET_ASSERT(std___1___tree_node_base, m_unk8, 8);
OFFSET_ASSERT(std___1___tree_node_base, m_unk10, 16);
OFFSET_ASSERT(std___1___tree_node_base, m_unk18, 24);
OFFSET_ASSERT(std___1___tree_node_base, m_unk19, 25);
