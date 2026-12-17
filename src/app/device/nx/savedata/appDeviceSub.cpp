#include "include_asm.h"
#include "app/device/nx/savedata/appDeviceSub.h"

INCLUDE_ASM(_ZN12appDeviceSubD1Ev); // void appDeviceSub::~appDeviceSub(appDeviceSub *this)
INCLUDE_ASM(_ZN12appDeviceSubD0Ev); // void appDeviceSub::~appDeviceSub(appDeviceSub *this)
INCLUDE_ASM(_ZN12appDeviceSub5CloneEv); // _QWORD *appDeviceSub::Clone(appDeviceSub *this)
INCLUDE_ASM(_ZN12appDeviceSub6ExportEP18appDeviceParam_tag); // __int64 appDeviceSub::Export(appDeviceSub *, appDeviceParam_tag *)
INCLUDE_ASM(_ZN12appDeviceSub7OnResetEv); // void appDeviceSub::OnReset(appDeviceSub *this)
INCLUDE_ASM(_ZN12appDeviceSub7DestroyEv); // __int64 appDeviceSub::Destroy(appDeviceSub *this)
INCLUDE_ASM(_ZN12appDeviceSub8DispatchEPl); // __int64 appDeviceSub::Dispatch(appDeviceSub *this, _QWORD *)
INCLUDE_ASM(_ZN14appDeviceSlotBC1El); // void appDeviceSlotB::appDeviceSlotB(appDeviceSlotB *this, __int64)
INCLUDE_ASM(_ZN14appDeviceSlotBD1Ev); // __int64 appDeviceSlotB::~appDeviceSlotB(appDeviceSlotB *this)
INCLUDE_ASM(_ZN14appDeviceSlotBD0Ev); // __int64 appDeviceSlotB::~appDeviceSlotB(appDeviceSlotB *this)
INCLUDE_ASM(appSaveDataReadV48); // __int64 appSaveDataReadV48(__int64, appSaveReadState_tag *)
INCLUDE_ASM(appDeviceReadGlobalName); // _DWORD *appDeviceReadGlobalName(appGlobalNameReader_tag *, _DWORD *)
INCLUDE_ASM(appSaveDataReadV49); // __int64 appSaveDataReadV49(__int64, appSaveReadState_tag *)
INCLUDE_ASM(appDeviceReadRecordById); // __int64 appDeviceReadRecordById(appRecordIdReader_tag *, unsigned int *)
