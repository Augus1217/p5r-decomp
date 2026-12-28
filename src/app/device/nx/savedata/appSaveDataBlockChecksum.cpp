#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataBlockChecksum.h"

INCLUDE_ASM(_ZN24appSaveDataBlockChecksum9SetBufferElm);
s64 appSaveDataBlockChecksum::GetSize()
{
    return 320;
}

INCLUDE_ASM(_ZN24appSaveDataBlockChecksum7IsValidEv);
INCLUDE_ASM(_ZN24appSaveDataBlockChecksum15IsValidChecksumEv);
INCLUDE_ASM(_ZN24appSaveDataBlockChecksum10SwapEndianEv);
INCLUDE_ASM(appDeviceCompareNodeKey);
