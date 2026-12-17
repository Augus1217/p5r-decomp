#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x18.
class NexCommunityInfoList
{
public:
    s64 m_vptr; ///< 0x0
    s32 m_count; ///< 0x8
    s32 m_capacity; ///< 0xC
    s64 m_pItems; ///< 0x10

    static s64 Create(nn::pia::common::HeapManager *a0, unsigned int a1);
    ~NexCommunityInfoList();
    void Destroy();
    s64 GetArray();
    s64 GetData();
    s64 GetArrayEnd();
    s64 GetEnd();
    s64 GetCount();
    s64 GetAllocCount();
    static s64 Reset(unsigned long a0);
    s64 GetElement(int index);
    NexCommunityInfoList(unsigned char count);
    s64 Begin() const;
    s64 Begin();
    s64 End() const;
    s64 End();
    s64 GetSize() const;
    s64 GetMaxSize() const;
    s64 Clear();
};
} } }
SIZE_ASSERT(nn::pia::nex::NexCommunityInfoList, 24);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfoList, m_vptr, 0);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfoList, m_count, 8);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfoList, m_capacity, 12);
OFFSET_ASSERT(nn::pia::nex::NexCommunityInfoList, m_pItems, 16);
