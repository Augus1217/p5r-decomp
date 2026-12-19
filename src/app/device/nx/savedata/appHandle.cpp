#include "include_asm.h"
#include "app/device/nx/savedata/appHandle.h"

INCLUDE_ASM(_ZN9appHandle3SetEll);

s64 appHandle::IsReady()
{
    return 1;
}

s64 appHandle::IsEnabled()
{
    return 1;
}

s64 appHandle::IsDone()
{
    return 1;
}

INCLUDE_ASM(_ZN9appHandle5IsSetEv);
INCLUDE_ASM(appEntrySortCompare);
INCLUDE_ASM(appSaveBufferInit);
INCLUDE_ASM(_ZN9appDeviceC1El);
INCLUDE_ASM(appSaveDataNop);
INCLUDE_ASM(_ZN9appDeviceD0Ev);
INCLUDE_ASM(appObjectReset);
INCLUDE_ASM(appSaveDataCheckMagicBe);
INCLUDE_ASM(appSaveArchiveCalcSizeCompact);
