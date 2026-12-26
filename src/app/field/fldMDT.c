#include "include_asm.h"
#include "app/field/fldMDT.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "lib/nn/gfx/detail.h"

#ifdef NON_MATCHING
// 2/5 words differ
void fldMdtGetFileName(char *filename, s32 major, s32 minor)
{
    j_sprintf_got(filename, "field/data/f%03d_%03d.MDT", major, minor);
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void fldMdtGetFileName(char *filename, s32 major, s32 minor)
{
    j_sprintf_got(filename, "field/data/f%03d_%03d.MDT", major, minor);
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void fldMdtGetFileName(char *filename, s32 major, s32 minor)
{
    j_sprintf_got(filename, "field/data/f%03d_%03d.MDT", major, minor);
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void fldMdtGetFileName(char *pFileName, s32 major, s32 minor)
{
    j_sprintf_got(pFileName, "field/data/f%03d_%03d.MDT", major, minor);
}
#else
INCLUDE_ASM(fldMdtGetFileName);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 19/28 words differ
void *fldMdtClone(fldMmtMapPosition *pArg)
{
    s32 base;
    s32 extra;
    u32 size;
    void *pClone;

    if (pArg)
    {
        base = pArg->count * 176 + 16;
        extra = pArg->flags << 7;
    }
    else
    {
        extra = 0;
        base = 16;
    }
    size = extra + base;
    pClone = gfdMemAllocCore(size);
    gfdDevMemCopy(pClone, pArg, size);
    return pClone;
}

#else
#ifdef NON_MATCHING
// 1/28 words differ
void *fldMdtClone(fldMmtMapPosition *pArg)
{
    s32 base;
    s32 extra;
    u32 size;
    void *pClone;

    if (pArg)
    {
        base = pArg->count * 176 + 16;
        extra = pArg->flags << 7;
    }
    else
    {
        extra = 0;
        base = 16;
    }
    size = base + extra;
    pClone = gfdMemAllocCore(size);
    gfdDevMemCopy(pClone, pArg, size);
    return pClone;
}

#else
void *fldMdtClone(fldMmtMapPosition *pArg)
{
    u32 size;
    void *pClone;

    size = (pArg ? pArg->count * 176 + 16 : 16) + (pArg ? pArg->flags << 7 : 0);
    pClone = gfdMemAllocCore(size);
    gfdDevMemCopy(pClone, pArg, size);
    return pClone;
}

#endif

#endif

INCLUDE_ASM(fldTableLoad);
INCLUDE_ASM(fldTableFind);
INCLUDE_ASM(fldTableFindValue);
