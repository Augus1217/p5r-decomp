#include "include_asm.h"
#include "app/device/nx/savedata/appSaveSoundAppBuffer.h"

INCLUDE_ASM(_ZN21appSaveSoundAppBuffer9SetBufferElm);
s64 appSaveSoundAppBuffer::GetSize()
{
    return 16;
}

INCLUDE_ASM(_ZN21appSaveSoundAppBuffer5StoreEv);
INCLUDE_ASM(_ZN21appSaveSoundAppBuffer4LoadEv);
INCLUDE_ASM(_ZN21appSaveSoundAppBuffer10SwapEndianEv);
