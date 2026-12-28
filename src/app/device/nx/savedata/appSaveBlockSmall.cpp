#include "include_asm.h"
#include "app/device/nx/savedata/appSaveBlockSmall.h"

INCLUDE_ASM(_ZN17appSaveBlockSmall9SetBufferEPvm);
s64 appSaveBlockSmall::GetSize()
{
    return 80;
}

INCLUDE_ASM(_ZN17appSaveBlockSmall4LoadEv);
INCLUDE_ASM(_ZN17appSaveBlockSmall4SaveEv);
INCLUDE_ASM(_ZN17appSaveBlockSmall8FinalizeEv);
