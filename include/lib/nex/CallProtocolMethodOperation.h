#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x30.
class CallProtocolMethodOperation
{
public:
    u8 m_unk0[32]; ///< 0x0
    s64 m_refCount; ///< 0x20
    u8 m_isPending; ///< 0x28
    u8 m_unk29[7]; ///< 0x29

    ~CallProtocolMethodOperation();
    s64 InitializeForNewCallAttempt();
    s64 GetAttemptCount();
    s64 GetType() const;
    s64 GetClassNameString() const;
    s64 ForceImplOperationCommonMethodsMacro();
};
} }
SIZE_ASSERT(nn::nex::CallProtocolMethodOperation, 48);
OFFSET_ASSERT(nn::nex::CallProtocolMethodOperation, m_unk0, 0);
OFFSET_ASSERT(nn::nex::CallProtocolMethodOperation, m_refCount, 32);
OFFSET_ASSERT(nn::nex::CallProtocolMethodOperation, m_isPending, 40);
OFFSET_ASSERT(nn::nex::CallProtocolMethodOperation, m_unk29, 41);
