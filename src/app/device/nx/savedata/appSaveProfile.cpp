#include "include_asm.h"
#include "app/device/nx/savedata/appSaveProfile.h"

INCLUDE_ASM(_ZN14appSaveProfile9SetBufferElm);
s64 appSaveProfile::GetSize()
{
    return 80;
}

INCLUDE_ASM(_ZN14appSaveProfile9ReadBlockEv);
INCLUDE_ASM(_ZN14appSaveProfile9LoadBlockEv);
INCLUDE_ASM(_ZN14appSaveProfile6FinishEv);
