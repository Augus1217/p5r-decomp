#include "include_asm.h"
#include "app/device/nx/savedata/appSaveNpcQuestTableExtra.h"

INCLUDE_ASM(_ZN25appSaveNpcQuestTableExtra9SetBufferElm);
INCLUDE_ASM(_ZN25appSaveNpcQuestTableExtra7GetSizeEv);
INCLUDE_ASM(_ZN25appSaveNpcQuestTableExtra5StoreEv);
INCLUDE_ASM(_ZN25appSaveNpcQuestTableExtra4LoadEv);
bool appSaveNpcQuestTableExtra::Process()
{
    return m_pBuffer != 0;
}
