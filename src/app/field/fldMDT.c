#include "include_asm.h"
#include "app/field/fldMDT.h"

#ifdef NON_MATCHING
// 2/5 words differ
void fldMdtGetFileName(char *filename, s32 major, s32 minor)
{
    j_sprintf_got(filename, "field/data/f%03d_%03d.MDT", major, minor);
}

#else
INCLUDE_ASM(fldMdtGetFileName);
#endif

INCLUDE_ASM(fldMdtClone);
INCLUDE_ASM(fldTableLoad);
INCLUDE_ASM(fldTableFind);
INCLUDE_ASM(fldTableFindValue);
