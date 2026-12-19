#pragma once

#include "types.h"
#include "forward.h"

class CriManaSound
{
public:
    // layout unknown: no IDB struct
    s64 Initialize();
    u64 Finalize();
    s64 Create(_criheap_struct *a0, void *a1);
    ~CriManaSound();
};

extern "C" {
s32 criManaSound_CalculateWorkSize(s32 a0, u32 a1);
s32 criManaSound_CalculateAtomExWorkSize(void);
}
