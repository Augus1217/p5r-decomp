#include "include_asm.h"
#include "app/device/nx/savedata/appSaveNpcQuestTableExtra.h"

INCLUDE_ASM(_ZN25appSaveNpcQuestTableExtra9SetBufferElm);
s64 appSaveNpcQuestTableExtra::GetSize()
{
    return 80;
}

INCLUDE_ASM(_ZN25appSaveNpcQuestTableExtra5StoreEv);
INCLUDE_ASM(_ZN25appSaveNpcQuestTableExtra4LoadEv);
bool appSaveNpcQuestTableExtra::Process()
{
    return m_pBuffer != 0;
}
