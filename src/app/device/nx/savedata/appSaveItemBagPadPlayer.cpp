#include "include_asm.h"
#include "app/device/nx/savedata/appSaveItemBagPadPlayer.h"

s64 appSaveItemBagPadPlayer::SetBuffer(void* a0, unsigned long a1)
{
    void *buffer = a0;

    if (a1 < 4 || buffer == nullptr)
    {
        buffer = nullptr;
    }
    m_pBuffer = (s64)buffer;
    return (s64)this;
}

u64 appSaveItemBagPadPlayer::GetSize()
{
    return 4;
}

INCLUDE_ASM(_ZN23appSaveItemBagPadPlayer4SaveEv);
INCLUDE_ASM(_ZN23appSaveItemBagPadPlayer4LoadEv);
INCLUDE_ASM(_ZN23appSaveItemBagPadPlayer10SwapEndianEv);
