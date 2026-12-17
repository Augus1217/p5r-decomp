#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x18.
class NexSessionInfoList
{
public:
    u8 m_unk8[16]; ///< 0x8

    virtual ~NexSessionInfoList();
    static s64 Create(nn::pia::common::HeapManager *a0, unsigned int a1);
    void *Destroy(void *a0);
    NexSessionInfoList(unsigned short a0);
};
} } }
SIZE_ASSERT(nn::pia::nex::NexSessionInfoList, 24);
OFFSET_ASSERT(nn::pia::nex::NexSessionInfoList, m_unk8, 8);
