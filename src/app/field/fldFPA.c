#include "include_asm.h"
#include "app/field/fldFPA.h"

INCLUDE_ASM(fldFPAGetFileName);
INCLUDE_ASM(fldFPAHandleCreate);
void fldFPAHandleDestroy(fldFPAHandle_t * a1)
{
    gfdMemFree((void *)a1);
}

INCLUDE_ASM(fldFPAHandleClone);
