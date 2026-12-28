#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataFldLocalPlayer.h"

INCLUDE_ASM(_ZN25appSaveDataFldLocalPlayer9SetBufferEPvm);
s64 appSaveDataFldLocalPlayer::GetSize()
{
    return 64;
}

INCLUDE_ASM(_ZN25appSaveDataFldLocalPlayer5StoreEv);
INCLUDE_ASM(_ZN25appSaveDataFldLocalPlayer4LoadEv);
INCLUDE_ASM(_ZN25appSaveDataFldLocalPlayer10SwapEndianEv);
