#include "include_asm.h"
#include "app/device/nx/savedata/appSaveFldLocalTableExtra.h"

s64 appSaveFldLocalTableExtra::SetBuffer(long a0, unsigned long a1)
{
    if (a1 < 64 || a0 == 0)
        m_pBuffer = 0;
    else
        m_pBuffer = a0;
    return (s64)this;
}

s64 appSaveFldLocalTableExtra::GetSize()
{
    return 64;
}

INCLUDE_ASM(_ZN25appSaveFldLocalTableExtra5StoreEv);
INCLUDE_ASM(_ZN25appSaveFldLocalTableExtra4LoadEv);
INCLUDE_ASM(_ZN25appSaveFldLocalTableExtra7ProcessEv);
