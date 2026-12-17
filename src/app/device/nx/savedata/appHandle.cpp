#include "include_asm.h"
#include "app/device/nx/savedata/appHandle.h"

INCLUDE_ASM(_ZN9appHandle3SetEll); // __int64 appHandle::Set(appHandle *this, __int64, __int64)
INCLUDE_ASM(_ZN9appHandle7IsReadyEv); // __int64 appHandle::IsReady(appHandle *this)
INCLUDE_ASM(_ZN9appHandle9IsEnabledEv); // __int64 appHandle::IsEnabled(appHandle *this)
INCLUDE_ASM(_ZN9appHandle6IsDoneEv); // __int64 appHandle::IsDone(appHandle *this)
INCLUDE_ASM(_ZN9appHandle5IsSetEv); // bool appHandle::IsSet(appHandle *this)
INCLUDE_ASM(appEntrySortCompare); // __int64 appEntrySortCompare(appEntrySortLhs_tag *, appEntrySortRhs_tag *)
INCLUDE_ASM(appSaveBufferInit); // void appSaveBufferInit(appBlobBuf_tag *)
INCLUDE_ASM(_ZN9appDeviceC1El); // void appDevice::appDevice(appDevice *, __int64)
INCLUDE_ASM(appSaveDataNop); // void appSaveDataNop()
INCLUDE_ASM(_ZN9appDeviceD0Ev); // __int64 appDevice::~appDevice(appDevice *this)
INCLUDE_ASM(appObjectReset); // __int64 appObjectReset(appDeviceObj_tag *)
INCLUDE_ASM(appSaveDataCheckMagicBe); // __int64 appSaveDataCheckMagicBe(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(appSaveArchiveCalcSizeCompact); // __int64 appSaveArchiveCalcSizeCompact(appSaveArchiveCompact_tag *)
