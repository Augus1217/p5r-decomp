#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct utlColorTableEntry_tag
{
    s32 color[2]; ///< 0x0
    s64 unk8; ///< 0x8
} utlColorTableEntry;
SIZE_ASSERT(utlColorTableEntry, 16);
OFFSET_ASSERT(utlColorTableEntry, color, 0);
OFFSET_ASSERT(utlColorTableEntry, unk8, 8);

/// Size 0x20.
typedef struct utlSpriteQuad_tag
{
    s32 x0; ///< 0x0
    s32 y0; ///< 0x4
    s32 x1; ///< 0x8
    s32 y1; ///< 0xC
    s32 x2; ///< 0x10
    s32 y2; ///< 0x14
    s32 x3; ///< 0x18
    s32 y3; ///< 0x1C
} utlSpriteQuad;
SIZE_ASSERT(utlSpriteQuad, 32);
OFFSET_ASSERT(utlSpriteQuad, x0, 0);
OFFSET_ASSERT(utlSpriteQuad, y0, 4);
OFFSET_ASSERT(utlSpriteQuad, x1, 8);
OFFSET_ASSERT(utlSpriteQuad, y1, 12);
OFFSET_ASSERT(utlSpriteQuad, x2, 16);
OFFSET_ASSERT(utlSpriteQuad, y2, 20);
OFFSET_ASSERT(utlSpriteQuad, x3, 24);
OFFSET_ASSERT(utlSpriteQuad, y3, 28);

#ifdef __cplusplus
extern "C" {
#endif
s64 utlScreenDrawPrimitive(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
s64 utlScreenDrawIndexedPrimitive(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7);
s64 utlScreenDrawIndexedPrimitiveTex(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8);
s64 utlScreenDrawTriangle(s64 a1, s64 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
s64 utlScreenDrawRectCenter(s64 a1, s64 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
void utlScreenDrawQuad(utlSpriteQuad *a0, s32 a1, s32 a2, f32 a3);
void utlScreenDrawQuadPoints(s32 a0, s32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void utlScreenDrawQuadAntialias(utlSpriteQuad *a0, s32 a1, s32 a2, f32 a3);
void utlScreenDrawQuadAntialiasPoints(s32 a0, s32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
void utlScreenDrawQuadOutline(s32 a0, s32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
s64 utlScreenDrawPolyline(s64 a1, void *a2, s64 a3, s64 a4, s64 a5, f32 a6);
void utlRectDrawFullScreen(s64 a0, long double a1);
void utlScreenDrawPrimRect(s64 a1, u32 a2, u32 a3, u32 a4, s32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13);
extern utlColorTableEntry needleObjectPoolDesc HIDDEN;
#ifdef __cplusplus
}
#endif
