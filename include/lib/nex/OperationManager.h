#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x38.
class OperationManager
{
public:
    s64 m_pVtbl; ///< 0x0
    nn::nex::OperationManager *m_pNext; ///< 0x8
    s64 m_operationBegin; ///< 0x10
    s64 m_isBusy; ///< 0x18
    s64 m_operationEnd; ///< 0x20
    nn::nex::OperationManager *m_pTail; ///< 0x28
    s64 m_operationCount; ///< 0x30

    OperationManager();
    ~OperationManager();
    s64 GetCurrentOperation() const;
    s64 OperationBegins(nn::nex::Operation *a0);
    s64 OperationEnds(nn::nex::Operation *a0);
};
} }
SIZE_ASSERT(nn::nex::OperationManager, 56);
OFFSET_ASSERT(nn::nex::OperationManager, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::OperationManager, m_pNext, 8);
OFFSET_ASSERT(nn::nex::OperationManager, m_operationBegin, 16);
OFFSET_ASSERT(nn::nex::OperationManager, m_isBusy, 24);
OFFSET_ASSERT(nn::nex::OperationManager, m_operationEnd, 32);
OFFSET_ASSERT(nn::nex::OperationManager, m_pTail, 40);
OFFSET_ASSERT(nn::nex::OperationManager, m_operationCount, 48);
