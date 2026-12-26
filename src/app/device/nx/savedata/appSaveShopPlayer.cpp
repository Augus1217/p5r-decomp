#include "include_asm.h"
#include "app/device/nx/savedata/appSaveShopPlayer.h"

INCLUDE_ASM(_ZN17appSaveShopPlayer9SetBufferEPvm);
INCLUDE_ASM(_ZN17appSaveShopPlayer7GetSizeEv);
INCLUDE_ASM(_ZN17appSaveShopPlayer4SaveEv);
INCLUDE_ASM(_ZN17appSaveShopPlayer4LoadEv);
bool appSaveShopPlayer::IsBuffered()
{
    return m_pBuffer != 0;
}
