#pragma once

#include "types.h"
#include "forward.h"

namespace pead { 
struct ThreadMgr
{
    struct SingletonDisposer_;
    typedef SingletonDisposer_ pead_ThreadMgr_SingletonDisposer_;
    struct SingletonDisposer_
    {
        s64 m_unk0;
        ~SingletonDisposer_();
    };
    s64 m_unk0;
    u8 m_unk8[40];
    s64 m_unk30;
    u8 m_unk38[72];
    s64 m_unk80;
    s32 m_unk88;
    u8 m_unk8c[4];
    ~ThreadMgr();
    void DestroyInstance();
    static pead_ThreadMgr *Create(pead_Heap*heap);
    static void Destroy();
    ThreadMgr();
    s64 destroy();
    static s64 Initialize();
};
}
typedef pead::ThreadMgr::SingletonDisposer_ pead_ThreadMgr_SingletonDisposer_;
SIZE_ASSERT(pead_ThreadMgr, 144);
OFFSET_ASSERT(pead_ThreadMgr, m_unk0, 0);
OFFSET_ASSERT(pead_ThreadMgr, m_unk8, 8);
OFFSET_ASSERT(pead_ThreadMgr, m_unk30, 48);
OFFSET_ASSERT(pead_ThreadMgr, m_unk38, 56);
OFFSET_ASSERT(pead_ThreadMgr, m_unk80, 128);
OFFSET_ASSERT(pead_ThreadMgr, m_unk88, 136);
OFFSET_ASSERT(pead_ThreadMgr, m_unk8c, 140);
SIZE_ASSERT(pead_ThreadMgr_SingletonDisposer_, 8);
OFFSET_ASSERT(pead_ThreadMgr_SingletonDisposer_, m_unk0, 0);

extern "C" {
void j_pead_11D7924(s64 a0, pead_Heap *a1);
}
