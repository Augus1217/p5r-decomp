#include "include_asm.h"
#include "app/device/nx/savedata/appSaveHeroNamePlayer.h"

INCLUDE_ASM(_ZN21appSaveHeroNamePlayer9SetBufferEPvm);
INCLUDE_ASM(_ZN21appSaveHeroNamePlayer7GetSizeEv);
INCLUDE_ASM(_ZN21appSaveHeroNamePlayer4SaveEv);
INCLUDE_ASM(_ZN21appSaveHeroNamePlayer4LoadEv);
bool appSaveHeroNamePlayer::IsBuffered()
{
    return m_pBuffer != 0;
}
