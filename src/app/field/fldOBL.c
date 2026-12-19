#include "include_asm.h"
#include "app/field/fldOBL.h"
#include "app/field/fldCollis.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(fldOBLGetFileName);
INCLUDE_ASM(fldOBLHandleCreate);
s64 *fldOBLHandleClone(appResrcOblSrc *pSrc)
{
    s64 count = (u16)pSrc->count;
    appResrcOblSrc *pHandle = (appResrcOblSrc *)gfdMemAllocCore(12 * count + 16);
    pHandle->count = count;
    pHandle->pEntries = (s64)(pHandle + 1);
    gfdDevMemCopy((s64)(pHandle + 1), pSrc->pEntries, 12 * count);
    return (s64 *)&pHandle->count;
}

INCLUDE_ASM(j_gfdMemFree_10);
