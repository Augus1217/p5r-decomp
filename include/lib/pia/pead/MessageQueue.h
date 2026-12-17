#pragma once

#include "types.h"
#include "forward.h"

namespace pead { 
struct MessageQueue
{
    enum BlockType : u32
    {
    };
    typedef BlockType pead_MessageQueue_BlockType;
    u8 m_unk0[72];
    s64 m_unk48;
    MessageQueue();
    ~MessageQueue();
    void allocate(int a0, pead_Heap*a1);
    u64 free();
    static void Send(nn_os_MessageQueueType*a0, unsigned long a1, int a2);
    s64 pop(pead_MessageQueue_BlockType a0);
    static void Jam(nn_os_MessageQueueType*a0, unsigned long a1, int a2);
};
}
typedef pead::MessageQueue::BlockType pead_MessageQueue_BlockType;
SIZE_ASSERT(pead_MessageQueue, 80);
OFFSET_ASSERT(pead_MessageQueue, m_unk0, 0);
OFFSET_ASSERT(pead_MessageQueue, m_unk48, 72);
