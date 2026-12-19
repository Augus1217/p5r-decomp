#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/pead/MessageQueue.h"

namespace pead { 
/// Size 0x8.
struct CoreIdMask
{
    s32 m_mask; ///< 0x0
    u8 m_unk4[4]; ///< 0x4
};
}
SIZE_ASSERT(pead::CoreIdMask, 8);
OFFSET_ASSERT(pead::CoreIdMask, m_mask, 0);
OFFSET_ASSERT(pead::CoreIdMask, m_unk4, 4);

namespace pead { 
/// Size 0xF0.
class Thread
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_unk8[24]; ///< 0x8
    s64 m_lock; ///< 0x20
    s64 m_name; ///< 0x28
    pead::MessageQueue m_messageQueue; ///< 0x30
    s32 m_stackSize; ///< 0x80
    u8 m_unk84[4]; ///< 0x84
    s64 m_node; ///< 0x88
    s64 m_pWaiter; ///< 0x90
    s64 m_pSelf; ///< 0x98
    s64 m_pList; ///< 0xA0
    s64 m_pPending; ///< 0xA8
    u8 m_unkb0[8]; ///< 0xB0
    s32 m_blockType; ///< 0xB8
    u8 m_unkbc[4]; ///< 0xBC
    s64 m_pWaitObject; ///< 0xC0
    s64 m_state; ///< 0xC8
    nn::os::ThreadType *m_pNativeThread; ///< 0xD0
    s64 m_pStack; ///< 0xD8
    s64 m_pOwner; ///< 0xE0
    s32 m_priority; ///< 0xE8
    u8 m_unkec[4]; ///< 0xEC

    Thread(pead::SafeStringBase<char> const&a0, pead::Heap *a1, s32 a2, pead::MessageQueue::BlockType a3, s64 a4, s32 a5, s32 a6);
    s64 ninThreadFunc_(void *a0);
    ~Thread();
    void waitDone();
    static void SleepTick(nn::os::Tick tick);
    void yield();
    s64 start();
    s64 getStackCheckStartAddress_() const;
    void setPriority(s32 a0);
    s64 getPriority() const;
    s64 setAffinity(pead::CoreIdMask const&a0);
    void CreateMainThread(pead::Heap *a0);
    s64 destroy();
    s64 getMessageQueue() const;
    s64 quitAndDestroySingleThread(bool a0);
    s64 getBlockType() const;
    s64 getStackSize() const;
    s64 DispatchMessages();
    s64 calcStackUsedSizePeak() const;
    s64 sendMessage(s64 a0, pead::MessageQueue::BlockType a1);
    s64 recvMessage(pead::MessageQueue::BlockType a0);
    void quit(bool a0);
    void Quit(bool wait);
    void Destroy();
};
}
SIZE_ASSERT(pead::Thread, 240);
OFFSET_ASSERT(pead::Thread, m_vtable, 0);
OFFSET_ASSERT(pead::Thread, m_unk8, 8);
OFFSET_ASSERT(pead::Thread, m_lock, 32);
OFFSET_ASSERT(pead::Thread, m_name, 40);
OFFSET_ASSERT(pead::Thread, m_messageQueue, 48);
OFFSET_ASSERT(pead::Thread, m_stackSize, 128);
OFFSET_ASSERT(pead::Thread, m_unk84, 132);
OFFSET_ASSERT(pead::Thread, m_node, 136);
OFFSET_ASSERT(pead::Thread, m_pWaiter, 144);
OFFSET_ASSERT(pead::Thread, m_pSelf, 152);
OFFSET_ASSERT(pead::Thread, m_pList, 160);
OFFSET_ASSERT(pead::Thread, m_pPending, 168);
OFFSET_ASSERT(pead::Thread, m_unkb0, 176);
OFFSET_ASSERT(pead::Thread, m_blockType, 184);
OFFSET_ASSERT(pead::Thread, m_unkbc, 188);
OFFSET_ASSERT(pead::Thread, m_pWaitObject, 192);
OFFSET_ASSERT(pead::Thread, m_state, 200);
OFFSET_ASSERT(pead::Thread, m_pNativeThread, 208);
OFFSET_ASSERT(pead::Thread, m_pStack, 216);
OFFSET_ASSERT(pead::Thread, m_pOwner, 224);
OFFSET_ASSERT(pead::Thread, m_priority, 232);
OFFSET_ASSERT(pead::Thread, m_unkec, 236);
