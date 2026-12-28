#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataWord.h"

INCLUDE_ASM(_ZN15appSaveDataWord7SetDataElm);
s64 appSaveDataWord::GetSize()
{
    return 16;
}

INCLUDE_ASM(_ZN15appSaveDataWord4SaveEv);
INCLUDE_ASM(_ZN15appSaveDataWord4LoadEv);
INCLUDE_ASM(_ZN15appSaveDataWord10SwapEndianEv);
