#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct InstanceControl
{
    s64 m_unk0;
    s32 m_unk8;
    s32 m_unkc;
    s64 m_unk10;
    u8 m_unk18;
    u8 m_unk19[7];
    ~InstanceControl();
    s64 SetDelegatorInstance(void*a0);
};
} }
SIZE_ASSERT(nn_nex_InstanceControl, 32);
OFFSET_ASSERT(nn_nex_InstanceControl, m_unk0, 0);
OFFSET_ASSERT(nn_nex_InstanceControl, m_unk8, 8);
OFFSET_ASSERT(nn_nex_InstanceControl, m_unkc, 12);
OFFSET_ASSERT(nn_nex_InstanceControl, m_unk10, 16);
OFFSET_ASSERT(nn_nex_InstanceControl, m_unk18, 24);
OFFSET_ASSERT(nn_nex_InstanceControl, m_unk19, 25);

namespace nn { namespace nex { 
struct InstanceTable
{
    // layout unknown: no IDB struct
    s64 AddInstance(nn_nex_InstanceControl*a0, unsigned int a1, unsigned int a2);
    ~InstanceTable();
};
} }
