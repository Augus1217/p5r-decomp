#include "include_asm.h"
#include "app/device/nx/savedata/appSaveItemBagPadPlayer.h"

INCLUDE_ASM(_ZN23appSaveItemBagPadPlayer9SetBufferEPvm);
u64 appSaveItemBagPadPlayer::GetSize()
{
    return 4;
}

INCLUDE_ASM(_ZN23appSaveItemBagPadPlayer4SaveEv);
INCLUDE_ASM(_ZN23appSaveItemBagPadPlayer4LoadEv);
INCLUDE_ASM(_ZN23appSaveItemBagPadPlayer10SwapEndianEv);
