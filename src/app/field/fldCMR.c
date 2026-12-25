#include "include_asm.h"
#include "app/field/fldCMR.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 2/6 words differ
void fldCMRGetFileName(char *pFileName, u16 major, u16 minor)
{
    j_sprintf_got(pFileName, "field/data/f%03d_%03d.CMR", major, minor);
}

#else
#ifdef NON_MATCHING
// 2/6 words differ
void fldCMRGetFileName(char *pFileName, u16 major, u16 minor)
{
    j_sprintf_got(pFileName, "field/data/f%03d_%03d.CMR", major, minor);
}
#else
INCLUDE_ASM(fldCMRGetFileName);
#endif

#endif

INCLUDE_ASM(fldCMRHandleCreate);
INCLUDE_ASM(j_gfdMemFree_6);
void **fldCMRHandleClone(void **pSrc)
{
    void **pHandle = gfdMemCalloc(1, 120);
    pHandle[0] = pHandle + 3;
    gfdDevMemCopy(pHandle + 3, pSrc[0], 96);
    return pHandle;
}
