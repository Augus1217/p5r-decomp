#include "include_asm.h"
#include "app/device/nx/savedata/appHandle.h"

INCLUDE_ASM(_ZN9appHandle3SetEll); // __int64 appHandle::Set(appHandle *this, __int64, __int64)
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
INCLUDE_ASM(_ZN9appHandle5IsSetEv); // bool appHandle::IsSet(appHandle *this)
INCLUDE_ASM(appEntrySortCompare); // __int64 appEntrySortCompare(appEntrySortLhs *, appEntrySortRhs *)
INCLUDE_ASM(appSaveBufferInit); // void appSaveBufferInit(appBlobBuf *)
INCLUDE_ASM(_ZN9appDeviceC1El); // void appDevice::appDevice(appDevice *, __int64)
INCLUDE_ASM(appSaveDataNop); // void appSaveDataNop()
INCLUDE_ASM(_ZN9appDeviceD0Ev); // __int64 appDevice::~appDevice(appDevice *this)
INCLUDE_ASM(appObjectReset); // __int64 appObjectReset(appDeviceObj *)
INCLUDE_ASM(appSaveDataCheckMagicBe); // __int64 appSaveDataCheckMagicBe(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(appSaveArchiveCalcSizeCompact); // __int64 appSaveArchiveCalcSizeCompact(appSaveArchiveCompact *)
