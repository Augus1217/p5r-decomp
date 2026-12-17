#pragma once

#include "types.h"
#include "forward.h"

namespace pead { 
/// Size 0x50.
class MessageQueue
{
public:
    enum BlockType : u32
    {
    };
    u8 m_unk0[72]; ///< 0x0
    s64 m_pBuffer; ///< 0x48

    MessageQueue();
    ~MessageQueue();
    void allocate(int a0, pead::Heap *a1);
    u64 free();
    static void Send(nn::os::MessageQueueType *a0, unsigned long a1, int a2);
    s64 pop(pead::MessageQueue::BlockType a0);
    static void Jam(nn::os::MessageQueueType *a0, unsigned long a1, int a2);
};
}
SIZE_ASSERT(pead::MessageQueue, 80);
OFFSET_ASSERT(pead::MessageQueue, m_unk0, 0);
OFFSET_ASSERT(pead::MessageQueue, m_pBuffer, 72);
