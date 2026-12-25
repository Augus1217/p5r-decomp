#include "include_asm.h"
#include "app/device/nx/savedata/appSaveSchedulerAlt.h"

INCLUDE_ASM(_ZN19appSaveSchedulerAlt9SetBufferEPvm);
INCLUDE_ASM(_ZN19appSaveSchedulerAlt7GetSizeEv);
INCLUDE_ASM(_ZN19appSaveSchedulerAlt5StoreEv);
INCLUDE_ASM(_ZN19appSaveSchedulerAlt4LoadEv);
bool appSaveSchedulerAlt::Swap()
{
    return m_pData != 0;
}
