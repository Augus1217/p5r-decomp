#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataSchedulerAlt.h"

INCLUDE_ASM(_ZN23appSaveDataSchedulerAlt9SetBufferElm);
INCLUDE_ASM(_ZN23appSaveDataSchedulerAlt7GetSizeEv);
INCLUDE_ASM(_ZN23appSaveDataSchedulerAlt5StoreEv);
INCLUDE_ASM(_ZN23appSaveDataSchedulerAlt4LoadEv);
bool appSaveDataSchedulerAlt::HasBuffer()
{
    return m_pBuffer != 0;
}
