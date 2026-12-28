#include "include_asm.h"
#include "app/field/fldFEL.h"
#include "lib/nn/gfx/detail.h"

void fldFELGetFileName(char *pFileName, u16 major, u16 minor)
{
    if (pFileName != NULL)
    {
        j_sprintf_got(pFileName, "field/enemy/f%03d_%03d.FEL", major, minor);
    }
}

INCLUDE_ASM(fldFELHandleCreate);
