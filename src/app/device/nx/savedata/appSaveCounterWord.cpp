#include "include_asm.h"
#include "app/device/nx/savedata/appSaveCounterWord.h"

s64 appSaveCounterWord::SetBuffer(void* a0, unsigned long a1)
{
    void *buffer = a0;

    if (a1 < 4 || buffer == nullptr)
    {
        buffer = nullptr;
    }
    m_pBuffer = (s64)buffer;
    return (s64)this;
}

s64 appSaveCounterWord::GetSize()
{
    return 4;
}

INCLUDE_ASM(_ZN18appSaveCounterWord4LoadEv);
INCLUDE_ASM(_ZN18appSaveCounterWord5StoreEv);
INCLUDE_ASM(_ZN18appSaveCounterWord8FinalizeEv);
