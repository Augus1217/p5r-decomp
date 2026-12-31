#include "include_asm.h"
#include "app/field/fldMDT.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "lib/nn/gfx/detail.h"

void fldMdtGetFileName(char *filename, s32 major, s32 minor)
{
    j_sprintf_got(filename, "field/data/f%03d_%03d.MDT", major, minor);
}


void *fldMdtClone(fldMmtMapPosition *pArg)
{
    u32 size;
    void *pClone;

    size = (pArg ? pArg->count * 176 + 16 : 16) + (pArg ? pArg->flags << 7 : 0);
    pClone = gfdMemAllocCore(size);
    gfdDevMemCopy(pClone, pArg, size);
    return pClone;
}


INCLUDE_ASM(fldTableLoad);
INCLUDE_ASM(fldTableFind);
INCLUDE_ASM(fldTableFindValue);
