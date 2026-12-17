#pragma once

#include "types.h"
#include "forward.h"

struct CriManaSystemTimer
{
    s64 m_unk0;
    u8 m_unk8[8];
    s64 m_unk10;
    u8 m_unk18[16];
    s64 m_unk28;
    u64 CalculateHandleWorkSize();
    static u64 *Create(_criheap_struct*a0);
    s64 Destroy();
    void Initialize();
    void Finalize();
    void SetPaused(int paused);
    void GetTime(unsigned long*time, long*unit);
};
SIZE_ASSERT(CriManaSystemTimer, 48);
OFFSET_ASSERT(CriManaSystemTimer, m_unk0, 0);
OFFSET_ASSERT(CriManaSystemTimer, m_unk8, 8);
OFFSET_ASSERT(CriManaSystemTimer, m_unk10, 16);
OFFSET_ASSERT(CriManaSystemTimer, m_unk18, 24);
OFFSET_ASSERT(CriManaSystemTimer, m_unk28, 40);
