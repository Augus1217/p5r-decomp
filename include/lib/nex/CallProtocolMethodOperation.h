#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct CallProtocolMethodOperation
{
    u8 m_unk0[32];
    s64 m_unk20;
    u8 m_unk28;
    u8 m_unk29[7];
    ~CallProtocolMethodOperation();
    s64 GetType() const;
    s64 GetClassNameString() const;
    s64 ForceImplOperationCommonMethodsMacro();
    s64 InitializeForNewCallAttempt();
    s64 GetAttemptCount();
};
} }
SIZE_ASSERT(nn_nex_CallProtocolMethodOperation, 48);
OFFSET_ASSERT(nn_nex_CallProtocolMethodOperation, m_unk0, 0);
OFFSET_ASSERT(nn_nex_CallProtocolMethodOperation, m_unk20, 32);
OFFSET_ASSERT(nn_nex_CallProtocolMethodOperation, m_unk28, 40);
OFFSET_ASSERT(nn_nex_CallProtocolMethodOperation, m_unk29, 41);
