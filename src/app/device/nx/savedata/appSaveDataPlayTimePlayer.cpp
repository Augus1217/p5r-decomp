#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataPlayTimePlayer.h"

s64 appSaveDataPlayTimePlayer::SetBuffer(void* a0, unsigned long a1)
{
    void *buffer = a0;

    if (a1 < 4 || buffer == nullptr)
    {
        buffer = nullptr;
    }
    m_pBuffer = (s64)buffer;
    return (s64)this;
}

s64 appSaveDataPlayTimePlayer::GetSize()
{
    return 4;
}

INCLUDE_ASM(_ZN25appSaveDataPlayTimePlayer5StoreEv);
INCLUDE_ASM(_ZN25appSaveDataPlayTimePlayer4LoadEv);
INCLUDE_ASM(_ZN25appSaveDataPlayTimePlayer10SwapEndianEv);
