#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NexCommunityInfoList
{
    s64 m_unk0;
    s32 m_unk8;
    s32 m_unkc;
    s64 m_unk10;
    ~NexCommunityInfoList();
    s64 Begin() const;
    s64 Begin();
    s64 End() const;
    s64 End();
    s64 GetSize() const;
    s64 GetMaxSize() const;
    s64 Clear();
    static s64 Create(nn_pia_common_HeapManager*a0, unsigned int a1);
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
};
} } }
SIZE_ASSERT(nn_pia_nex_NexCommunityInfoList, 24);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfoList, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfoList, m_unk8, 8);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfoList, m_unkc, 12);
OFFSET_ASSERT(nn_pia_nex_NexCommunityInfoList, m_unk10, 16);
