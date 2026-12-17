#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/pead/MessageQueue.h"

namespace pead { 
struct DelegateThread
{
    s64 m_unk0;
    u8 m_unk8[232];
    s64 m_unkf0;
    s64 calc_(long a0);
    DelegateThread(pead::SafeStringBase<char> const&a0, pead::IDelegate2<pead_Thread*, long>*a1, pead_Heap*a2, int a3, pead_MessageQueue_BlockType a4, long a5, int a6, int a7);
};
}
SIZE_ASSERT(pead_DelegateThread, 248);
OFFSET_ASSERT(pead_DelegateThread, m_unk0, 0);
OFFSET_ASSERT(pead_DelegateThread, m_unk8, 8);
OFFSET_ASSERT(pead_DelegateThread, m_unkf0, 240);

extern "C" {
void j__ZN4pead6ThreadD1Ev(pead_Thread *a0);
}
