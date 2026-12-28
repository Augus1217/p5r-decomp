#include "include_asm.h"
#include "app/device/nx/savedata/appSaveShopPlayer.h"

s64 appSaveShopPlayer::SetBuffer(void* a0, unsigned long a1)
{
    if (a1 < 0x8FFF || a0 == nullptr)
    {
        a0 = nullptr;
    }
    m_pBuffer = (s64)a0;
    return (s64)this;
}

INCLUDE_ASM(_ZN17appSaveShopPlayer7GetSizeEv);
INCLUDE_ASM(_ZN17appSaveShopPlayer4SaveEv);
INCLUDE_ASM(_ZN17appSaveShopPlayer4LoadEv);
bool appSaveShopPlayer::IsBuffered()
{
    return m_pBuffer != 0;
}
