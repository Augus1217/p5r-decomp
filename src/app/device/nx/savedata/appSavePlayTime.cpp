#include "include_asm.h"
#include "app/device/nx/savedata/appSavePlayTime.h"

s64 appSavePlayTime::SetBuffer(void* a0, unsigned long a1)
{
    void *buffer = a0;

    if (a1 < 4 || buffer == nullptr)
    {
        buffer = nullptr;
    }
    m_pBuffer = (s64)buffer;
    return (s64)this;
}

s64 appSavePlayTime::GetMaxSize()
{
    return 4;
}

INCLUDE_ASM(_ZN15appSavePlayTime4SaveEv);
INCLUDE_ASM(_ZN15appSavePlayTime4LoadEv);
INCLUDE_ASM(_ZN15appSavePlayTime11SwapRecordsEv);
