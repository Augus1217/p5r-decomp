#include "include_asm.h"
#include "target/ps3/src/device/gfdDevice_3.h"

INCLUDE_ASM(gfdDeviceGetFirstField); // __int64 gfdDeviceGetFirstField(gfdDeviceFieldList *)
INCLUDE_ASM(gfdDeviceUserInitialize); // __int64 gfdDeviceUserInitialize(gfdDeviceUserConfig *)
INCLUDE_ASM(gfdDeviceUserRelease); // __int64 gfdDeviceUserRelease()
INCLUDE_ASM(gfdDeviceUserUpdate); // __int64 gfdDeviceUserUpdate()
INCLUDE_ASM(gfdDeviceUserGetSelected); // bool gfdDeviceUserGetSelected(gfdEPLPolygonRender *)
INCLUDE_ASM(gfdDeviceUserGetInfo); // __int64 gfdDeviceUserGetInfo(int, gfdDeviceUserInfo *)
INCLUDE_ASM(nxAccountInitialize); // __int64 nxAccountInitialize(gfdDeviceUserList *)
INCLUDE_ASM(gfdDevAbortStub); // __int64 gfdDevAbortStub(__int64 a1)
INCLUDE_ASM(gfdDeviceUserListIntrosort); // __int64 gfdDeviceUserListIntrosort(void *, char *)
INCLUDE_ASM(gfdDeviceUserListSort4); // __int64 gfdDeviceUserListSort4(gfdDeviceUserSortList *, gfdDeviceUserSortValue *, gfdDeviceUserSortValue *, gfdDeviceUserSortValue *)
INCLUDE_ASM(gfdDeviceUserListInsertionSortIncomplete); // bool gfdDeviceUserListInsertionSortIncomplete(gfdDeviceUserSortList *, __int64 *)
