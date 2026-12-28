#include "include_asm.h"
#include "app/device/nx/savedata/appSaveCasinoPlayer.h"

INCLUDE_ASM(_ZN19appSaveCasinoPlayer9SetBufferElm);
s64 appSaveCasinoPlayer::GetSize()
{
    return 80;
}

INCLUDE_ASM(_ZN19appSaveCasinoPlayer5StoreEv);
INCLUDE_ASM(_ZN19appSaveCasinoPlayer4LoadEv);
INCLUDE_ASM(_ZN19appSaveCasinoPlayer13SwapByteOrderEv);
