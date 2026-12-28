#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataWordPairHeader.h"

INCLUDE_ASM(_ZN25appSaveDataWordPairHeader7SetDataElm);
s64 appSaveDataWordPairHeader::GetSize()
{
    return 16;
}

INCLUDE_ASM(_ZN25appSaveDataWordPairHeader4SaveEv);
INCLUDE_ASM(_ZN25appSaveDataWordPairHeader4LoadEv);
INCLUDE_ASM(_ZN25appSaveDataWordPairHeader10SwapEndianEv);
