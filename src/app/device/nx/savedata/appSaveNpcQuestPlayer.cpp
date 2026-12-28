#include "include_asm.h"
#include "app/device/nx/savedata/appSaveNpcQuestPlayer.h"

INCLUDE_ASM(_ZN21appSaveNpcQuestPlayer5SetupElm);
s64 appSaveNpcQuestPlayer::GetSize()
{
    return 80;
}

INCLUDE_ASM(_ZN21appSaveNpcQuestPlayer4SaveEv);
INCLUDE_ASM(_ZN21appSaveNpcQuestPlayer4LoadEv);
bool appSaveNpcQuestPlayer::ConvertEndian()
{
    return m_pData != 0;
}
