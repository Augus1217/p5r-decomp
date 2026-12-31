#include "include_asm.h"
#include "app/graphics/polygon/polygon.h"

INCLUDE_ASM(plgHandleDestroy);
INCLUDE_ASM(plgPrimDataDrawInternal);
INCLUDE_ASM(plgPrimSearchByName);
s32 polygonGetPrimCount(polygonPrimSet *pSet)
{
    return pSet->primNum;
}

polygonRectBounds *polygonGetRect(polygonRectColor *pRects, u32 index)
{
    return &pRects->pRects[index];
}


f32 polygonGetRectWidth(polygonRectColor *pRects, u32 index)
{
    polygonRectBounds *pRect = &pRects->pRects[index];
    return pRect->boundMax - pRect->boundMin;
}


f32 polygonGetRectHeight(polygonRectColor *pRects, u32 index)
{
    polygonRectBounds *pRect = &pRects->pRects[index];
    return pRect->extentMax - pRect->extentMin;
}

INCLUDE_ASM(plgPrimCreate);
char *polygonResolveOffset(u32 *offset)
{
    return (char *)offset + *offset;
}

INCLUDE_ASM(j_gfdMemFree_19);
INCLUDE_ASM(plgPrimDataDraw);
