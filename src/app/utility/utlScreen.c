#include "include_asm.h"
#include "app/utility/utlScreen.h"

INCLUDE_ASM(utlScreenDrawPrimitive); // __int64 utlScreenDrawPrimitive(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
INCLUDE_ASM(utlScreenDrawIndexedPrimitive); // __int64 utlScreenDrawIndexedPrimitive(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
INCLUDE_ASM(utlScreenDrawIndexedPrimitiveTex); // __int64 utlScreenDrawIndexedPrimitiveTex(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7, __int64 a8)
INCLUDE_ASM(utlScreenDrawTriangle); // __int64 utlScreenDrawTriangle(__int64 a1, __int64 a2, float a3, float a4, float a5, float a6, float a7, float a8, float a9)
INCLUDE_ASM(utlScreenDrawRectCenter); // __int64 utlScreenDrawRectCenter(__int64 a1, __int64 a2, float a3, float a4, float a5, float a6, float a7)
INCLUDE_ASM(utlScreenDrawQuad); // void utlScreenDrawQuad(utlSpriteQuad_tag *, int, int, float)
INCLUDE_ASM(utlScreenDrawQuadPoints); // void utlScreenDrawQuadPoints(int, int, float, float, float, float, float, float, float, float)
INCLUDE_ASM(utlScreenDrawQuadAntialias); // void utlScreenDrawQuadAntialias(utlSpriteQuad_tag *, int, int, float)
INCLUDE_ASM(utlScreenDrawQuadAntialiasPoints); // void utlScreenDrawQuadAntialiasPoints(int, int, float, float, float, float, float, float, float, float, float)
INCLUDE_ASM(utlScreenDrawQuadOutline); // void utlScreenDrawQuadOutline(int, int, float, float, float, float, float, float, float, float, __int64, __int64, __int64, __int64, __int64, __int64)
INCLUDE_ASM(utlScreenDrawPolyline); // __int64 utlScreenDrawPolyline(__int64 a1, void *a2, __int64 a3, __int64 a4, __int64 a5, float a6)
INCLUDE_ASM(utlRectDrawFullScreen); // void utlRectDrawFullScreen(__int64, long double)
INCLUDE_ASM(utlScreenDrawPrimRect); // void utlScreenDrawPrimRect(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4, int a5, float a6, float a7, float a8, float a9, float a10, float a11, float a12, float a13)
