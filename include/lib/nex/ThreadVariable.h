#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x98.
class ThreadVariable
{
public:
    s64 m_pVtable; ///< 0x0
    s64 m_pLeft; ///< 0x8
    s64 m_pRight; ///< 0x10
    s64 m_threadId; ///< 0x18
    s64 m_pHandler; ///< 0x20
    s64 m_pOwner; ///< 0x28
    s64 m_mutex; ///< 0x30
    u8 m_unk38[24]; ///< 0x38
    s64 m_pNodeVtable; ///< 0x50
    u8 m_isDetached; ///< 0x58
    u8 m_unk59[3]; ///< 0x59
    u8 pad_5c[4]; ///< 0x5C
    s64 m_lockCount; ///< 0x60
    s32 m_pBeginNode; ///< 0x68
    u8 pad_6c[4]; ///< 0x6C
    s64 m_pRootNode; ///< 0x70
    s64 m_nodeCount; ///< 0x78
    s64 m_pThreadRoot; ///< 0x80
    s64 m_threadCount; ///< 0x88
    s64 m_unk88; ///< 0x90

    void EraseNode(void *a0);
    void DestroyNodes(unsigned long *a0);
    void DestroyRootNodes(unsigned long *a0);
};
} }
SIZE_ASSERT(nn::nex::ThreadVariable, 152);
OFFSET_ASSERT(nn::nex::ThreadVariable, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::ThreadVariable, m_pLeft, 8);
OFFSET_ASSERT(nn::nex::ThreadVariable, m_pRight, 16);
OFFSET_ASSERT(nn::nex::ThreadVariable, m_threadId, 24);
OFFSET_ASSERT(nn::nex::ThreadVariable, m_pHandler, 32);
OFFSET_ASSERT(nn::nex::ThreadVariable, m_pOwner, 40);
OFFSET_ASSERT(nn::nex::ThreadVariable, m_mutex, 48);
OFFSET_ASSERT(nn::nex::ThreadVariable, m_unk38, 56);
OFFSET_ASSERT(nn::nex::ThreadVariable, m_pNodeVtable, 80);
OFFSET_ASSERT(nn::nex::ThreadVariable, m_isDetached, 88);
OFFSET_ASSERT(nn::nex::ThreadVariable, m_unk59, 89);
OFFSET_ASSERT(nn::nex::ThreadVariable, m_lockCount, 96);
OFFSET_ASSERT(nn::nex::ThreadVariable, m_pBeginNode, 104);
OFFSET_ASSERT(nn::nex::ThreadVariable, m_pRootNode, 112);
OFFSET_ASSERT(nn::nex::ThreadVariable, m_nodeCount, 120);
OFFSET_ASSERT(nn::nex::ThreadVariable, m_pThreadRoot, 128);
OFFSET_ASSERT(nn::nex::ThreadVariable, m_threadCount, 136);
OFFSET_ASSERT(nn::nex::ThreadVariable, m_unk88, 144);
