#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x30.
class CriManaSystemTimer
{
public:
    s64 vtable; ///< 0x0
    s64 timer_count; ///< 0x8
    s64 heap; ///< 0x10
    u32 *p_timer; ///< 0x18
    s64 period_us; ///< 0x20
    s64 work_buffer; ///< 0x28

    u64 CalculateHandleWorkSize();
    static u64 *Create(_criheap_struct *a0);
    s64 Destroy();
    void Initialize();
    void Finalize();
    void SetPaused(s32 paused);
    void GetTime(u64 *time, s64 *unit);
};
SIZE_ASSERT(CriManaSystemTimer, 48);
OFFSET_ASSERT(CriManaSystemTimer, vtable, 0);
OFFSET_ASSERT(CriManaSystemTimer, timer_count, 8);
OFFSET_ASSERT(CriManaSystemTimer, heap, 16);
OFFSET_ASSERT(CriManaSystemTimer, p_timer, 24);
OFFSET_ASSERT(CriManaSystemTimer, period_us, 32);
OFFSET_ASSERT(CriManaSystemTimer, work_buffer, 40);
