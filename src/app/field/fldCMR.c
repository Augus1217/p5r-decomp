#include "include_asm.h"
#include "app/field/fldCMR.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(fldCMRGetFileName);
INCLUDE_ASM(fldCMRHandleCreate);
INCLUDE_ASM(j_gfdMemFree_6);
u64 *fldCMRHandleClone(s64 *a1)
{
    sub_FB7E00_ret_t *pHandle = gfdMemCalloc(1, 120);
    pHandle->pCmrData = (appResrcCmrData *)&pHandle->pCacheInfo;
    gfdDevMemCopy((s64)&pHandle->pCacheInfo, *a1, 96);
    return (u64 *)&pHandle->pCmrData;
}
