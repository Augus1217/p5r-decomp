#include "include_asm.h"
#include "app/device/nx/savedata/appSaveNpcQuestTableSub.h"

INCLUDE_ASM(_ZN23appSaveNpcQuestTableSub9SetBufferElm);
INCLUDE_ASM(_ZN23appSaveNpcQuestTableSub13GetRecordSizeEv);
INCLUDE_ASM(_ZN23appSaveNpcQuestTableSub5StoreEv);
INCLUDE_ASM(_ZN23appSaveNpcQuestTableSub4LoadEv);
bool appSaveNpcQuestTableSub::Process()
{
    return m_pBuffer != 0;
}
