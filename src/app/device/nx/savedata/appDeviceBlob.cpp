#include "include_asm.h"
#include "app/device/nx/savedata/appDeviceBlob.h"

INCLUDE_ASM(_ZN13appDeviceBlobD1Ev); // void appDeviceBlob::~appDeviceBlob()
INCLUDE_ASM(appDeviceCheckMagic); // __int64 appDeviceCheckMagic(__int64 a1, __int64 a2, __int64 a3)
INCLUDE_ASM(appSerialListGetSize); // __int64 appSerialListGetSize(appSaveArchiveSystem_tag *)
INCLUDE_ASM(_ZN13appDeviceBlob4LoadEP14appBlobBuf_tag); // __int64 appDeviceBlob::Load(appDeviceBlob *this, appBlobBuf_tag *)
INCLUDE_ASM(_ZN13appDeviceBlob7MatchIdElm); // bool appDeviceBlob::MatchId(appDeviceBlob *, __int64, unsigned __int64)
INCLUDE_ASM(_ZN13appDeviceBlob7GetSizeEv); // __int64 appDeviceBlob::GetSize(appDeviceBlob *)
INCLUDE_ASM(_ZN13appDeviceBlob5VisitEv); // __int64 appDeviceBlob::Visit(appDeviceBlob *this)
INCLUDE_ASM(appSerialNodeCommitIfReady); // __int64 appSerialNodeCommitIfReady(appSerialNodeRef_tag *)
INCLUDE_ASM(appSerialListWrite); // __int64 appSerialListWrite(appDeviceBlob *, appBlobCallback_tag *)
INCLUDE_ASM(_ZN13appDeviceBlob4PackEv); // __int64 appDeviceBlob::Pack(appDeviceBlob *this)
INCLUDE_ASM(_ZN13appDeviceBlob6UnpackEv); // __int64 appDeviceBlob::Unpack(appDeviceBlob *this)
INCLUDE_ASM(_ZN13appDeviceBlobC1El); // void appDeviceBlob::appDeviceBlob(appDeviceBlob *this, __int64)
INCLUDE_ASM(_ZN13appDeviceBlobD0Ev); // __int64 appDeviceBlob::~appDeviceBlob(appDeviceBlob *this)
