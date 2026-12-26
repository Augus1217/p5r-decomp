#include "include_asm.h"
#include "app/device/nx/savedata/appSaveNetNewsPaperPlayer.h"

INCLUDE_ASM(_ZN25appSaveNetNewsPaperPlayer5SetupElm);
INCLUDE_ASM(_ZN25appSaveNetNewsPaperPlayer7GetSizeEv);
INCLUDE_ASM(_ZN25appSaveNetNewsPaperPlayer4SaveEv);
INCLUDE_ASM(_ZN25appSaveNetNewsPaperPlayer4LoadEv);
bool appSaveNetNewsPaperPlayer::ConvertEndian()
{
    return m_pData != 0;
}
