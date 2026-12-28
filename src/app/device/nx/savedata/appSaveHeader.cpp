#include "include_asm.h"
#include "app/device/nx/savedata/appSaveHeader.h"

s64 gameDeviceOptionSet::SetBuffer(long a0, unsigned long a1)
{
    if (a1 < 64 || a0 == 0)
        m_pBuffer = 0;
    else
        m_pBuffer = a0;
    return (s64)this;
}

INCLUDE_ASM(_ZN19gameDeviceOptionSet7GetSizeEv);
INCLUDE_ASM(_ZN19gameDeviceOptionSet8ValidateEv);
INCLUDE_ASM(_ZN13appSaveHeader9LoadBlockEv);
INCLUDE_ASM(_ZN13appSaveHeader6FinishEv);
