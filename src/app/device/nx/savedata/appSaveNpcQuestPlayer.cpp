#include "include_asm.h"
#include "app/device/nx/savedata/appSaveNpcQuestPlayer.h"

INCLUDE_ASM(_ZN21appSaveNpcQuestPlayer5SetupElm);
INCLUDE_ASM(_ZN21appSaveNpcQuestPlayer7GetSizeEv);
INCLUDE_ASM(_ZN21appSaveNpcQuestPlayer4SaveEv);
INCLUDE_ASM(_ZN21appSaveNpcQuestPlayer4LoadEv);
bool appSaveNpcQuestPlayer::ConvertEndian()
{
    return m_pData != 0;
}
