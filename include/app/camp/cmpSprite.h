#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpSpriteHandleTaskUpdate(gfdTask *a1) HIDDEN;
f32 cmpSpriteScreenX(sprWork_s *pSpr, s32 spriteId);
f32 cmpSpriteSelectGetPosY(sprWork_s *pSpr, s32 spriteId);
void cmpSprDrawScaled(sprWork_s *pSpr, s32 a1, s32 red, u8 green, u8 blue, u8 alpha, f32 posX, f32 posY, f32 posZ, f32 a9, f32 a10, f32 width, f32 height, f32 a13);
void cmpDrawScreenSprite(sprWork_s *result, s32 a1, s32 red, u8 green, u8 blue, u8 alpha, f32 centerX, f32 centerY, f32 posZ, f32 a10, f32 a11, f32 a12);
void cmpSpriteDrawCentered(void *result, s32 a1, s32 red, u8 green, u8 blue, u8 alpha, f32 centerX, f32 centerY, f32 posZ, f32 a10, f32 a11, f32 halfWidth, f32 halfHeight, f32 a14);
void cmpDrawSprRotateRender(void *a1, s32 a2, char a3, char a4, char a5, char a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14);
void cmpSpriteDrawQuad(s64 a0, s32 a1, cmpQuadCoords *a2, s32 a3, u8 a4, u8 a5, u8 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void cmpSpriteEntryDraw(void *pSpr, s32 spriteId, s32 rgba, f32 x, f32 y, f32 z, f32 width, f32 height, f32 scaleX, f32 scaleY, f32 angle);
s64 cmpSpriteDrawQuadMirror(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
s64 cmpSpriteDrawIndexed(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
#ifdef __cplusplus
}
#endif
