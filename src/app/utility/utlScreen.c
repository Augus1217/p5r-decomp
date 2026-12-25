#include "include_asm.h"
#include "app/utility/utlScreen.h"

INCLUDE_ASM(utlScreenDrawPrimitive);
INCLUDE_ASM(utlScreenDrawIndexedPrimitive);
INCLUDE_ASM(utlScreenDrawIndexedPrimitiveTex);
INCLUDE_ASM(utlScreenDrawTriangle);
INCLUDE_ASM(utlScreenDrawRectCenter);
INCLUDE_ASM(utlScreenDrawQuad);
INCLUDE_ASM(utlScreenDrawQuadPoints);
INCLUDE_ASM(utlScreenDrawQuadAntialias);
void utlScreenDrawQuadAntialiasPoints(s32 a0, s32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10)
{
    utlSpriteQuad quad;

    *(f32 *)&quad.x0 = a2;
    *(f32 *)&quad.y0 = a3;
    *(f32 *)&quad.x1 = a4;
    *(f32 *)&quad.y1 = a5;
    *(f32 *)&quad.x2 = a6;
    *(f32 *)&quad.y2 = a7;
    *(f32 *)&quad.x3 = a8;
    *(f32 *)&quad.y3 = a9;
    utlScreenDrawQuadAntialias(&quad, a0, a1, a10);
}

INCLUDE_ASM(utlScreenDrawQuadOutline);
INCLUDE_ASM(utlScreenDrawPolyline);
INCLUDE_ASM(utlRectDrawFullScreen);
INCLUDE_ASM(utlScreenDrawPrimRect);
