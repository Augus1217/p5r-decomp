#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLParts.h"
#include "target/core/src/utility/gfdStream.h"

void gfdEPLPartsNopRelease(s64 arg)
{
}

INCLUDE_ASM(gfdEPLPartsNopCreate);

void gfdEPLPartsNopUpdate(s64 arg)
{
}

void gfdEPLPartsNopRender(s64 arg)
{
}

void nop_visible(void * arg, char)
{
}

INCLUDE_ASM(gfdEPLPartsRelease);
INCLUDE_ASM(gfdEPLPartsClone);
INCLUDE_ASM(gfdEPLPartsUpdate);
INCLUDE_ASM(gfdEPLPartsRender);
INCLUDE_ASM(gfdEPLPartsSetTransform);
INCLUDE_ASM(gfdEPLPartsSetScale);
INCLUDE_ASM(gfdEPLPartsSetColor);
INCLUDE_ASM(gfdEPLPartsReset);
INCLUDE_ASM(gfdEPLPartsSetDirty);
INCLUDE_ASM(gfdEPLPartsSetVisible);
INCLUDE_ASM(gfdEPLPartsStreamRead);
INCLUDE_ASM(gfdEPLPartsStreamWrite);
INCLUDE_ASM(gfdEPLPartsApplyKey);

void gfdEPLPartsNopReset(s64 arg)
{
}

INCLUDE_ASM(gfdEPLPartsNopGetTypeMax);
void gfdEPLPartsStreamReadFloat(gfdStream *a1, gfdEPLPartsStreamRead_t *a2)
{
    a2->value = gfdStreamReadFloat(a1);
}

INCLUDE_ASM(gfdEPLPartsStreamWriteFloat);
