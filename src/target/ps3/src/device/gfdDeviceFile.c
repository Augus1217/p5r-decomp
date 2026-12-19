#include "include_asm.h"
#include "target/ps3/src/device/gfdDeviceFile.h"
#include "app/kernel/fldInput_2.h"

INCLUDE_ASM(gfdDevFileDefaultReleaseAll);
INCLUDE_ASM(gfdDevFileNop);
INCLUDE_ASM(gfdDevFileSetFunc);
INCLUDE_ASM(gfdDevFileReadAsyncCore);
INCLUDE_ASM(gfdDevFileCheckEnd);
INCLUDE_ASM(gfdDevFileRelease);
INCLUDE_ASM(gfdDevFileGetData);
INCLUDE_ASM(gfdDevFileSync);
INCLUDE_ASM(gfdDevFileCancel);
INCLUDE_ASM(gfdDevFileExist);
INCLUDE_ASM(gfdDevFileUpdate);
INCLUDE_ASM(gfdFiberSchedulerInitialize);
INCLUDE_ASM(gfdDevFileSystemRelease);
INCLUDE_ASM(gfdDevFileDefaultRelease);
INCLUDE_ASM(gfdDevFileReleaseDefault);
s64 gfdDevFileGetDataDefault(gfdOptionalRef *a0, s32 *a1)
{
    if (a1) {
        *a1 = a0->hasValue;
    }
    return a0->pValue;
}

INCLUDE_ASM(gfdDevFileDefaultSync);
