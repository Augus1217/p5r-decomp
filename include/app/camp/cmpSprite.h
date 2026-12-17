#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpSpriteHandleTaskUpdate(gfdTask_tag *a1);
f32 cmpSpriteScreenX(s64 a1, s64 a1_);
f32 cmpSpriteSelectGetPosY(s64 a1, s64 a1_);
void cmpSprDrawScaled(sprWork_s *a0, s32 a1, s32 a2, u8 a3, u8 a4, u8 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13);
void cmpDrawScreenSprite(sprWork_s *result, s32 a1, s32 a3, u8 a4, u8 a5, u8 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
void cmpSpriteDrawCentered(void *result, s32 a1, s32 a3, u8 a4, u8 a5, u8 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14);
void cmpDrawSprRotateRender(void *a1, s32 a1_, char a3, char a4, char a5, char a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14);
void cmpSpriteDrawQuad(s64 a0, s32 a1, cmpQuadCoords_tag *a2, s32 a3, u8 a4, u8 a5, u8 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void cmpSpriteEntryDraw(void *a1, s32 a1_, s32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
s64 cmpSpriteDrawQuadMirror(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
s64 cmpSpriteDrawIndexed(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
#ifdef __cplusplus
}
#endif
