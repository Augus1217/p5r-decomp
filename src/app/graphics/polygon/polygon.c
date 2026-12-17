#include "include_asm.h"
#include "app/graphics/polygon/polygon.h"

INCLUDE_ASM(plgHandleDestroy); // void plgHandleDestroy(plgHandle_t *handle)
INCLUDE_ASM(plgPrimDataDrawInternal); // __int64 plgPrimDataDrawInternal(polygonRectColor *, __int64 a2, __int64 a3, __int64 a4, float a5, float a6, float a7, float a8, float a9, float a10, float a11, float a12)
INCLUDE_ASM(plgPrimSearchByName); // int plgPrimSearchByName(plgHandle_t *handle, char *pName)
INCLUDE_ASM(polygonGetPrimCount); // int polygonGetPrimCount(polygonPrimSet *)
INCLUDE_ASM(polygonGetRect); // polygonRectBounds *polygonGetRect(polygonRectColor *, unsigned int)
INCLUDE_ASM(polygonGetRectWidth); // float polygonGetRectWidth(polygonRectColor *, unsigned int)
INCLUDE_ASM(polygonGetRectHeight); // float polygonGetRectHeight(polygonRectColor *, unsigned int)
INCLUDE_ASM(plgPrimCreate); // plgPrim_t *plgPrimCreate(plgHandle_t *handle, unsigned int no)
INCLUDE_ASM(polygonResolveOffset); // char *polygonResolveOffset(unsigned int *offset)
INCLUDE_ASM(j_gfdMemFree_19); // __int64 j_gfdMemFree_19(__int64 a1)
INCLUDE_ASM(plgPrimDataDraw); // void plgPrimDataDraw(plgPrim_t *pPrim, float x, float y, float z, unsigned int col, float sclX, float sclY, float mX, float mY, float rot, unsigned int prio)
