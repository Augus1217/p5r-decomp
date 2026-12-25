#include "include_asm.h"
#include "app/device/nx/savedata/appSaveBlockMain.h"

INCLUDE_ASM(_ZN16appSaveBlockMainC1Ev);
INCLUDE_ASM(_ZN21appSaveBlockTableMainD0Ev);
INCLUDE_ASM(_ZN21appSaveBlockTableMain5ResetEv);
INCLUDE_ASM(_ZN21appSaveBlockTableMain8GetCountEv);
INCLUDE_ASM(_ZN21appSaveBlockTableMain8GetEntryEl);
INCLUDE_ASM(_ZN21appSaveBlockTableMain9FindEntryEl);
INCLUDE_ASM(_ZN16appSaveBlockMain9SetBufferEPvm);
u64 appSaveBlockMain::GetSize()
{
    return 672;
}

INCLUDE_ASM(_ZN16appSaveBlockMain5StoreEv);
INCLUDE_ASM(_ZN16appSaveBlockMain4LoadEv);
INCLUDE_ASM(_ZN16appSaveBlockMain13SwapByteOrderEv);
INCLUDE_ASM(_ZN20appDevicePartyVerify9SetBufferElm);
INCLUDE_ASM(_ZN20appDevicePartyVerify13GetRecordSizeEv);
INCLUDE_ASM(_ZN20appDevicePartyVerify5StoreEv);
INCLUDE_ASM(_ZN12appSaveParty4LoadEv);
INCLUDE_ASM(_ZN12appSaveParty8ByteSwapEv);
