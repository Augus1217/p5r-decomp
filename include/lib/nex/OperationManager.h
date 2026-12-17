#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct OperationManager
{
    u8 m_unk0[16];
    s64 m_unk10;
    u8 m_unk18[8];
    s64 m_unk20;
    u8 m_unk28[8];
    s64 m_unk30;
    ~OperationManager();
    OperationManager();
    s64 GetCurrentOperation() const;
    s64 OperationBegins(nn_nex_Operation*a0);
    s64 OperationEnds(nn_nex_Operation*a0);
};
} }
SIZE_ASSERT(nn_nex_OperationManager, 56);
OFFSET_ASSERT(nn_nex_OperationManager, m_unk0, 0);
OFFSET_ASSERT(nn_nex_OperationManager, m_unk10, 16);
OFFSET_ASSERT(nn_nex_OperationManager, m_unk18, 24);
OFFSET_ASSERT(nn_nex_OperationManager, m_unk20, 32);
OFFSET_ASSERT(nn_nex_OperationManager, m_unk28, 40);
OFFSET_ASSERT(nn_nex_OperationManager, m_unk30, 48);
