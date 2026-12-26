#include "include_asm.h"
#include "app/device/nx/savedata/appSaveSchedulerStamp.h"

INCLUDE_ASM(_ZN21appSaveSchedulerStamp9SetBufferElm);
INCLUDE_ASM(_ZN21appSaveSchedulerStamp7GetSizeEv);
INCLUDE_ASM(_ZN21appSaveSchedulerStamp5StoreEv);
INCLUDE_ASM(_ZN21appSaveSchedulerStamp4LoadEv);
bool appSaveSchedulerStamp::Prepare()
{
    return m_pData != 0;
}
