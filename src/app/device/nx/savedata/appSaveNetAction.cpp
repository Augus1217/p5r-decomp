#include "include_asm.h"
#include "app/device/nx/savedata/appSaveNetAction.h"

INCLUDE_ASM(_ZN16appSaveNetAction9SetBufferEPvm);
u64 appSaveNetAction::GetSize() {
    return 730;
}

INCLUDE_ASM(_ZN16appSaveNetAction4LoadEv);
INCLUDE_ASM(_ZN16appSaveNetAction4SaveEv);
INCLUDE_ASM(_ZN16appSaveNetAction13SwapByteOrderEv);
