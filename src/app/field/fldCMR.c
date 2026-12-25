#include "include_asm.h"
#include "app/field/fldCMR.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(fldCMRGetFileName);
INCLUDE_ASM(fldCMRHandleCreate);
INCLUDE_ASM(j_gfdMemFree_6);
void **fldCMRHandleClone(void **pSrc)
{
    void **pHandle = gfdMemCalloc(1, 120);
    pHandle[0] = pHandle + 3;
    gfdDevMemCopy(pHandle + 3, pSrc[0], 96);
    return pHandle;
}
