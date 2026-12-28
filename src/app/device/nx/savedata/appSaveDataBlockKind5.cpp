#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataBlockKind5.h"

INCLUDE_ASM(_ZN21appSaveDataBlockKind59SetBufferEPvm);
s64 appSaveDataBlockKind5::GetSize()
{
    return 320;
}

INCLUDE_ASM(_ZN21appSaveDataBlockKind56VerifyEv);
INCLUDE_ASM(_ZN21appSaveDataBlockKind512VerifyDigestEv);
INCLUDE_ASM(_ZN21appSaveDataBlockKind58FinalizeEv);
