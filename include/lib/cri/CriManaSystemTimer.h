#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x30.
class CriManaSystemTimer
{
public:
    s64 vtable; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    s64 heap; ///< 0x10
    u8 m_unk18[16]; ///< 0x18
    s64 work_buffer; ///< 0x28

    u64 CalculateHandleWorkSize();
    static u64 *Create(_criheap_struct *a0);
    s64 Destroy();
    void Initialize();
    void Finalize();
    void SetPaused(int paused);
    void GetTime(unsigned long *time, long *unit);
};
SIZE_ASSERT(CriManaSystemTimer, 48);
OFFSET_ASSERT(CriManaSystemTimer, vtable, 0);
OFFSET_ASSERT(CriManaSystemTimer, m_unk8, 8);
OFFSET_ASSERT(CriManaSystemTimer, heap, 16);
OFFSET_ASSERT(CriManaSystemTimer, m_unk18, 24);
OFFSET_ASSERT(CriManaSystemTimer, work_buffer, 40);
