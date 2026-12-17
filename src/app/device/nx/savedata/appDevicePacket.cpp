#include "include_asm.h"
#include "app/device/nx/savedata/appDevicePacket.h"

INCLUDE_ASM(_ZN15appDevicePacket4ReadEP14appBlobBuf_tag); // __int64 appDevicePacket::Read(appDevicePacket *this, appBlobBuf_tag *)
INCLUDE_ASM(_ZN15appDevicePacket7IsMatchElm); // bool appDevicePacket::IsMatch(appDevicePacket *this, __int64, unsigned __int64)
INCLUDE_ASM(_ZN15appDevicePacket7GetSizeEv); // __int64 appDevicePacket::GetSize(appDevicePacket *this)
INCLUDE_ASM(_ZN15appDevicePacket8DispatchEv); // __int64 appDevicePacket::Dispatch(appDevicePacket *this)
INCLUDE_ASM(appDeviceUpdateIfReady); // __int64 appDeviceUpdateIfReady(appDeviceObject_tag *)
INCLUDE_ASM(appDevicePackBuffer); // __int64 appDevicePackBuffer(appDevicePacket *, appDeviceCallWriter_tag *)
INCLUDE_ASM(_ZN15appDevicePacket4SealEv); // __int64 appDevicePacket::Seal(appDevicePacket *this)
INCLUDE_ASM(_ZN15appDevicePacket6UnsealEv); // __int64 appDevicePacket::Unseal(appDevicePacket *this)
INCLUDE_ASM(_ZN15appDevicePacketC1El); // void appDevicePacket::appDevicePacket(appDevicePacket *, __int64)
INCLUDE_ASM(_ZN15appDevicePacketD0Ev); // __int64 appDevicePacket::~appDevicePacket(appDevicePacket *this)
INCLUDE_ASM(appSaveDataReadV45); // __int64 appSaveDataReadV45(__int64, appSaveReadState_tag *)
INCLUDE_ASM(appDeviceExportRecord); // __int64 appDeviceExportRecord(appExportRecordWriter_tag *, _DWORD *)
