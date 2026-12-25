#include "include_asm.h"
#include "app/device/nx/savedata/appSaveSchedulerMain.h"

INCLUDE_ASM(_ZN20appSaveSchedulerMain9SetBufferEPhm);
INCLUDE_ASM(_ZN20appSaveSchedulerMain13GetRecordSizeEv);
INCLUDE_ASM(_ZN20appSaveSchedulerMain5StoreEv);
INCLUDE_ASM(_ZN20appSaveSchedulerMain4LoadEv);
bool appSaveSchedulerMain::Prepare()
{
    return m_pBuffer != 0;
}
