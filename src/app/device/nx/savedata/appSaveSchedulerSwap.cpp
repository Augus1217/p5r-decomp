#include "include_asm.h"
#include "app/device/nx/savedata/appSaveSchedulerSwap.h"

INCLUDE_ASM(_ZN20appSaveSchedulerSwap9SetBufferEPhm);
u64 appSaveSchedulerSwap::GetRecordSize()
{
    return 412;
}

INCLUDE_ASM(_ZN20appSaveSchedulerSwap5StoreEv);
INCLUDE_ASM(_ZN20appSaveSchedulerSwap4LoadEv);
INCLUDE_ASM(_ZN20appSaveSchedulerSwap7PrepareEv);
