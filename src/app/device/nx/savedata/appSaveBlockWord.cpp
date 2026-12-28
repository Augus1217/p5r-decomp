#include "include_asm.h"
#include "app/device/nx/savedata/appSaveBlockWord.h"

s64 appSaveBlockWord::SetBuffer(void* a0, unsigned long a1)
{
    void *buffer = a0;

    if (a1 < 4 || buffer == nullptr)
    {
        buffer = nullptr;
    }
    m_pBuffer = (s64)buffer;
    return (s64)this;
}

s64 appSaveBlockWord::GetSize()
{
    return 4;
}

INCLUDE_ASM(_ZN16appSaveBlockWord4LoadEv);
INCLUDE_ASM(_ZN16appSaveBlockWord4SaveEv);
INCLUDE_ASM(_ZN16appSaveBlockWord8FinalizeEv);
