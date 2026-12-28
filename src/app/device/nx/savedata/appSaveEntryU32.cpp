#include "include_asm.h"
#include "app/device/nx/savedata/appSaveEntryU32.h"

s64 appSaveEntryU32::SetBuffer(void* a0, unsigned long a1)
{
    void *buffer = a0;

    if (a1 < 4 || buffer == nullptr)
    {
        buffer = nullptr;
    }
    m_pBuffer = (s64)buffer;
    return (s64)this;
}

u64 appSaveEntryU32::GetSize()
{
    return 4;
}

INCLUDE_ASM(_ZN15appSaveEntryU329CheckReadEv);
INCLUDE_ASM(_ZN15appSaveEntryU3210CheckWriteEv);
INCLUDE_ASM(_ZN15appSaveEntryU327ConvertEv);
