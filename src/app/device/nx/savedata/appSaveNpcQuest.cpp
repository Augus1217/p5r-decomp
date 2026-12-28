#include "include_asm.h"
#include "app/device/nx/savedata/appSaveNpcQuest.h"

INCLUDE_ASM(_ZN15appSaveNpcQuest9SetBufferElm);
s64 appSaveNpcQuest::GetRecordSize()
{
    return 80;
}

INCLUDE_ASM(_ZN15appSaveNpcQuest5StoreEv);
INCLUDE_ASM(_ZN15appSaveNpcQuest4LoadEv);
bool appSaveNpcQuest::HasBuffer()
{
    return m_pBuffer != 0;
}
