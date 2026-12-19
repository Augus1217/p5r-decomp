#include "include_asm.h"
#include "app/graphics/polygon/polygon.h"

INCLUDE_ASM(plgHandleDestroy);
INCLUDE_ASM(plgPrimDataDrawInternal);
INCLUDE_ASM(plgPrimSearchByName);
INCLUDE_ASM(polygonGetPrimCount);
INCLUDE_ASM(polygonGetRect);
INCLUDE_ASM(polygonGetRectWidth);
INCLUDE_ASM(polygonGetRectHeight);
INCLUDE_ASM(plgPrimCreate);
char *polygonResolveOffset(u32 *offset)
{
    return (char *)offset + *offset;
}

INCLUDE_ASM(j_gfdMemFree_19);
INCLUDE_ASM(plgPrimDataDraw);
