#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/pead/MessageQueue.h"

namespace pead { 
struct CoreIdMask
{
    s32 m_unk0;
    u8 m_unk4[4];
};
}
SIZE_ASSERT(pead_CoreIdMask, 8);
OFFSET_ASSERT(pead_CoreIdMask, m_unk0, 0);
OFFSET_ASSERT(pead_CoreIdMask, m_unk4, 4);

namespace pead { 
struct Thread
{
    s64 m_unk0;
    u8 m_unk8[24];
    s64 m_unk20;
    s64 m_unk28;
    u8 m_unk30[80];
    s32 m_unk80;
    u8 m_unk84[4];
    s64 m_unk88;
    s64 m_unk90;
    s64 m_unk98;
    s64 m_unka0;
    s64 m_unka8;
    u8 m_unkb0[8];
    s32 m_unkb8;
    u8 m_unkbc[4];
    s64 m_unkc0;
    s64 m_unkc8;
    s64 m_unkd0;
    s64 m_unkd8;
    s64 m_unke0;
    s32 m_unke8;
    u8 m_unkec[4];
    ~Thread();
    s64 destroy();
    s64 sendMessage(long a0, pead_MessageQueue_BlockType a1);
    s64 recvMessage(pead_MessageQueue_BlockType a0);
    s64 getMessageQueue() const;
    s64 start();
    void quit(bool a0);
    void waitDone();
    s64 quitAndDestroySingleThread(bool a0);
    void Quit(bool wait);
    void setPriority(int a0);
    s64 getPriority() const;
    s64 getBlockType() const;
    s64 getStackSize() const;
    s64 calcStackUsedSizePeak() const;
    s64 getStackCheckStartAddress_() const;
    Thread(pead::SafeStringBase<char> const&a0, pead_Heap*a1, int a2, pead_MessageQueue_BlockType a3, long a4, int a5, int a6);
    s64 ninThreadFunc_(void*a0);
    static void SleepTick(nn_os_Tick tick);
    void yield();
    s64 setAffinity(pead_CoreIdMask const&a0);
    void CreateMainThread(pead_Heap*a0);
    s64 DispatchMessages();
    void Destroy();
};
}
SIZE_ASSERT(pead_Thread, 240);
OFFSET_ASSERT(pead_Thread, m_unk0, 0);
OFFSET_ASSERT(pead_Thread, m_unk8, 8);
OFFSET_ASSERT(pead_Thread, m_unk20, 32);
OFFSET_ASSERT(pead_Thread, m_unk28, 40);
OFFSET_ASSERT(pead_Thread, m_unk30, 48);
OFFSET_ASSERT(pead_Thread, m_unk80, 128);
OFFSET_ASSERT(pead_Thread, m_unk84, 132);
OFFSET_ASSERT(pead_Thread, m_unk88, 136);
OFFSET_ASSERT(pead_Thread, m_unk90, 144);
OFFSET_ASSERT(pead_Thread, m_unk98, 152);
OFFSET_ASSERT(pead_Thread, m_unka0, 160);
OFFSET_ASSERT(pead_Thread, m_unka8, 168);
OFFSET_ASSERT(pead_Thread, m_unkb0, 176);
OFFSET_ASSERT(pead_Thread, m_unkb8, 184);
OFFSET_ASSERT(pead_Thread, m_unkbc, 188);
OFFSET_ASSERT(pead_Thread, m_unkc0, 192);
OFFSET_ASSERT(pead_Thread, m_unkc8, 200);
OFFSET_ASSERT(pead_Thread, m_unkd0, 208);
OFFSET_ASSERT(pead_Thread, m_unkd8, 216);
OFFSET_ASSERT(pead_Thread, m_unke0, 224);
OFFSET_ASSERT(pead_Thread, m_unke8, 232);
OFFSET_ASSERT(pead_Thread, m_unkec, 236);
