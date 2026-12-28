#include "include_asm.h"
#include "app/device/nx/savedata/appSaveNpcQuestMain.h"

INCLUDE_ASM(_ZN19appSaveNpcQuestMain9SetBufferEPvm);
s64 appSaveNpcQuestMain::GetSize()
{
    return 80;
}

INCLUDE_ASM(_ZN19appSaveNpcQuestMain5StoreEv);
INCLUDE_ASM(_ZN19appSaveNpcQuestMain4LoadEv);
bool appSaveNpcQuestMain::OnLoaded()
{
    return m_pData != 0;
}
