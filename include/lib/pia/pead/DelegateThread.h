#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/pead/MessageQueue.h"

namespace pead { 
/// Size 0xF8.
class DelegateThread
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_unk8[232]; ///< 0x8
    s64 m_pHandler; ///< 0xF0

    DelegateThread(pead::SafeStringBase<char> const&a0, pead::IDelegate2<pead::Thread *, s64>*a1, pead::Heap *a2, s32 a3, pead::MessageQueue::BlockType a4, s64 a5, s32 a6, s32 a7);
    s64 calc_(s64 a0);
};
}
SIZE_ASSERT(pead::DelegateThread, 248);
OFFSET_ASSERT(pead::DelegateThread, m_vtable, 0);
OFFSET_ASSERT(pead::DelegateThread, m_unk8, 8);
OFFSET_ASSERT(pead::DelegateThread, m_pHandler, 240);

extern "C" {
void j__ZN4pead6ThreadD1Ev(pead::Thread *a0);
}
