#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/pead/IDisposer.h"

namespace pead { 
/// Size 0x90.
class ThreadMgr
{
public:
    class SingletonDisposer_;
    /// Size 0x8.
    class SingletonDisposer_
    {
    public:
        s64 m_vtable; ///< 0x0

        ~SingletonDisposer_();
    };
    s64 m_vtable; ///< 0x0
    u8 m_unk8[32]; ///< 0x8
    s64 m_pSentinel; ///< 0x28
    s64 m_pHead; ///< 0x30
    s32 m_threadNum; ///< 0x38
    u8 m_unk3c[4]; ///< 0x3C
    pead::IDisposer m_criticalSection; ///< 0x40
    u8 m_unk60[32]; ///< 0x60
    s64 m_pDisposer; ///< 0x80
    s32 m_tlsSlot; ///< 0x88
    u8 m_unk8c[4]; ///< 0x8C

    static pead::ThreadMgr *Create(pead::Heap *heap);
    static void Destroy();
    ThreadMgr();
    s64 destroy();
    ~ThreadMgr();
    void DestroyInstance();
    static s64 Initialize();
};
}
SIZE_ASSERT(pead::ThreadMgr, 144);
OFFSET_ASSERT(pead::ThreadMgr, m_vtable, 0);
OFFSET_ASSERT(pead::ThreadMgr, m_unk8, 8);
OFFSET_ASSERT(pead::ThreadMgr, m_pSentinel, 40);
OFFSET_ASSERT(pead::ThreadMgr, m_pHead, 48);
OFFSET_ASSERT(pead::ThreadMgr, m_threadNum, 56);
OFFSET_ASSERT(pead::ThreadMgr, m_unk3c, 60);
OFFSET_ASSERT(pead::ThreadMgr, m_criticalSection, 64);
OFFSET_ASSERT(pead::ThreadMgr, m_unk60, 96);
OFFSET_ASSERT(pead::ThreadMgr, m_pDisposer, 128);
OFFSET_ASSERT(pead::ThreadMgr, m_tlsSlot, 136);
OFFSET_ASSERT(pead::ThreadMgr, m_unk8c, 140);
SIZE_ASSERT(pead::ThreadMgr::SingletonDisposer_, 8);
OFFSET_ASSERT(pead::ThreadMgr::SingletonDisposer_, m_vtable, 0);

extern "C" {
void j__ZN4pead6Thread16CreateMainThreadEPNS_4HeapE(s64 a0, pead::Heap *a1);
}
