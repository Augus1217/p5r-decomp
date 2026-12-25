#include "include_asm.h"
#include "app/device/nx/savedata/appSaveNpcQuest.h"

INCLUDE_ASM(_ZN15appSaveNpcQuest9SetBufferElm);
INCLUDE_ASM(_ZN15appSaveNpcQuest13GetRecordSizeEv);
INCLUDE_ASM(_ZN15appSaveNpcQuest5StoreEv);
INCLUDE_ASM(_ZN15appSaveNpcQuest4LoadEv);
bool appSaveNpcQuest::HasBuffer()
{
    return m_pBuffer != 0;
}
