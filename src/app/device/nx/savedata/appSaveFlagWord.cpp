#include "include_asm.h"
#include "app/device/nx/savedata/appSaveFlagWord.h"

INCLUDE_ASM(_ZN15appSaveFlagWord9SetBufferElm);
s64 appSaveFlagWord::GetSize()
{
    return 4;
}

INCLUDE_ASM(_ZN15appSaveFlagWord9ReadBlockEv);
INCLUDE_ASM(_ZN15appSaveFlagWord9LoadBlockEv);
INCLUDE_ASM(_ZN15appSaveFlagWord6FinishEv);
