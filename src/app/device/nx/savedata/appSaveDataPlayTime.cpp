#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataPlayTime.h"

s64 appSaveDataPlayTime::SetBuffer(void* a0, unsigned long a1)
{
    void *buffer = a0;

    if (a1 < 4 || buffer == nullptr)
    {
        buffer = nullptr;
    }
    m_pBuffer = (s64)buffer;
    return (s64)this;
}

u64 appSaveDataPlayTime::GetSize() {
    return 4;
}

INCLUDE_ASM(_ZN19appSaveDataPlayTime5StoreEv);
INCLUDE_ASM(_ZN19appSaveDataPlayTime4LoadEv);
INCLUDE_ASM(_ZN19appSaveDataPlayTime10SwapEndianEv);
