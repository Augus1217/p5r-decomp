#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct RVClientCore
{
    s64 m_unk0;
    u8 m_unk8[8];
    s64 m_unk10;
    u8 m_unk18[32];
    s64 m_unk38;
    u8 m_unk40[8];
    s64 m_unk48;
    ~RVClientCore();
    s64 AcquireInstance();
    s64 ReleaseInstance();
    s64 GetServerProtocol(unsigned short a0);
    s64 Initialize();
};
} }
SIZE_ASSERT(nn_nex_RVClientCore, 80);
OFFSET_ASSERT(nn_nex_RVClientCore, m_unk0, 0);
OFFSET_ASSERT(nn_nex_RVClientCore, m_unk8, 8);
OFFSET_ASSERT(nn_nex_RVClientCore, m_unk10, 16);
OFFSET_ASSERT(nn_nex_RVClientCore, m_unk18, 24);
OFFSET_ASSERT(nn_nex_RVClientCore, m_unk38, 56);
OFFSET_ASSERT(nn_nex_RVClientCore, m_unk40, 64);
OFFSET_ASSERT(nn_nex_RVClientCore, m_unk48, 72);
