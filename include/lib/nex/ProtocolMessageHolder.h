#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct ProtocolMessageHolder
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    ~ProtocolMessageHolder();
    ProtocolMessageHolder();
};
} }
SIZE_ASSERT(nn_nex_ProtocolMessageHolder, 24);
OFFSET_ASSERT(nn_nex_ProtocolMessageHolder, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ProtocolMessageHolder, m_unk8, 8);
OFFSET_ASSERT(nn_nex_ProtocolMessageHolder, m_unk10, 16);
