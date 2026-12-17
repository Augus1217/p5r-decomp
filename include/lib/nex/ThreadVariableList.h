#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x40.
class ThreadVariableList
{
public:
    s64 m_pVtable; ///< 0x0
    s64 m_pNodeVtable; ///< 0x8
    s64 m_pBeginNode; ///< 0x10
    s64 m_pCacheNode; ///< 0x18
    s64 m_pEndNode; ///< 0x20
    s64 m_pFreeNode; ///< 0x28
    s64 m_pHandler; ///< 0x30
    s64 m_pRoot; ///< 0x38

    ~ThreadVariableList();
};
} }
SIZE_ASSERT(nn::nex::ThreadVariableList, 64);
OFFSET_ASSERT(nn::nex::ThreadVariableList, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::ThreadVariableList, m_pNodeVtable, 8);
OFFSET_ASSERT(nn::nex::ThreadVariableList, m_pBeginNode, 16);
OFFSET_ASSERT(nn::nex::ThreadVariableList, m_pCacheNode, 24);
OFFSET_ASSERT(nn::nex::ThreadVariableList, m_pEndNode, 32);
OFFSET_ASSERT(nn::nex::ThreadVariableList, m_pFreeNode, 40);
OFFSET_ASSERT(nn::nex::ThreadVariableList, m_pHandler, 48);
OFFSET_ASSERT(nn::nex::ThreadVariableList, m_pRoot, 56);
