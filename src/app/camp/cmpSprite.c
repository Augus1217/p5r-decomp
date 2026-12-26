#include "include_asm.h"
#include "app/camp/cmpSprite.h"
#include "app/camp/cmpDraw.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/system/shared/shdPrimitive.h"

INCLUDE_ASM(cmpSpriteHandleTaskUpdate);
#ifdef NON_MATCHING
// 1/22 words differ
f32 cmpSpriteScreenX(s64 pSpr, s64 spriteId)
{
    f32 x;

    if (sprGetSpriteID((sprWork_s *)pSpr) != (u32)(s32)spriteId) {
        sprMainSelectSpriteReset((sprWork_s *)pSpr, (s32)spriteId);
    }
    x = sprGetScrPosX((sprMainSpriteInstance *)pSpr);
    if (shdScreenScaleMode != 1) {
        return x / 1.5f;
    }
    return x;
}
#else
INCLUDE_ASM(cmpSpriteScreenX);
#endif

#ifdef NON_MATCHING
// 1/22 words differ
f32 cmpSpriteSelectGetPosY(s64 pSpr, s64 spriteId)
{
    f32 x;

    if (sprGetSpriteID((sprWork_s *)pSpr) != (u32)(s32)spriteId) {
        sprMainSelectSpriteReset((sprWork_s *)pSpr, (s32)spriteId);
    }
    x = sprGetScrPosY((sprMainSpriteInstance *)pSpr);
    if (shdScreenScaleMode != 1) {
        return x / 1.5f;
    }
    return x;
}
#else
INCLUDE_ASM(cmpSpriteSelectGetPosY);
#endif

#ifdef NON_MATCHING
// 10/67 words differ
void cmpSprDrawScaled(sprWork_s *pSpr, s32 a1, s32 red, u8 green, u8 blue, u8 alpha, f32 posX, f32 posY, f32 posZ, f32 a9, f32 a10, f32 width, f32 height, f32 a13)
{
    f32 w;
    f32 h;
    f32 x;
    f32 y;
    s32 color;
    u32 prio;

    if (a9 != 0.0f || a10 != 0.0f) {
        if (shdScreenScaleMode == 1) {
            w = width;
        } else {
            posX = posX * 1.5f;
            posY = posY * 1.5f;
            w = width * 1.5f;
        }
        if (shdScreenScaleMode == 1) {
            h = height;
        } else {
            h = height * 1.5f;
        }
        color = (red << 24) | (green << 16) | (blue << 8) | alpha;
        x = posX + w;
        y = posY + h;
        prio = shdPrimCurrentRenderPrio();
        j_sprMainSetSpriteParams(pSpr, a1, color, prio, x, y, posZ, w, h, a13, a9, a10);
    }
}
#else
INCLUDE_ASM(cmpSprDrawScaled);
#endif

#ifdef NON_MATCHING
// 96/111 words differ
void cmpDrawScreenSprite(sprWork_s *result, s32 a1, s32 red, u8 green, u8 blue, u8 alpha, f32 centerX, f32 centerY, f32 posZ, f32 a10, f32 a11, f32 a12)
{
    f32 posX;
    f32 posY;
    f32 halfW;
    f32 halfH;
    f32 x;
    f32 y;
    f32 w;
    f32 h;
    s32 color;

    if (a10 != 0.0f || a11 != 0.0f) {
        if (sprGetSpriteID(result) != a1) {
            sprMainSelectSpriteReset(result, a1);
        }
        if (sprGetSpriteID(result) != a1) {
            sprMainSelectSpriteReset(result, a1);
        }
        posX = sprGetScrPosX((sprMainSpriteInstance *)result);
        if (shdScreenScaleMode != 1) {
            posX = posX / 1.5f;
        }
        halfW = posX * 0.5f;
        if (sprGetSpriteID(result) != a1) {
            sprMainSelectSpriteReset(result, a1);
        }
        posY = sprGetScrPosY((sprMainSpriteInstance *)result);
        if (shdScreenScaleMode != 1) {
            posY = posY / 1.5f;
        }
        x = centerX - halfW;
        halfH = posY * 0.5f;
        y = centerY - halfH;
        if (shdScreenScaleMode != 1) {
            x = x * 1.5f;
            y = y * 1.5f;
        }
        color = (red << 24) | (green << 16);
        if (shdScreenScaleMode == 1) {
            w = halfW;
        } else {
            w = halfW * 1.5f;
        }
        if (shdScreenScaleMode == 1) {
            h = halfH;
        } else {
            h = halfH * 1.5f;
        }
        j_sprMainSetSpriteParams(result, a1, color | (blue << 8) | alpha, shdPrimCurrentRenderPrio(), x + w, h + y, posZ, w, h, a12, a10, a11);
    }
}
#else
INCLUDE_ASM(cmpDrawScreenSprite);
#endif

#ifdef NON_MATCHING
// 16/69 words differ
void cmpSpriteDrawCentered(void *result, s32 a1, s32 red, u8 green, u8 blue, u8 alpha, f32 centerX, f32 centerY, f32 posZ, f32 a10, f32 a11, f32 halfWidth, f32 halfHeight, f32 a14)
{
    f32 x;
    f32 y;
    f32 w;
    f32 h;
    s32 color;
    f32 x2;
    f32 y2;
    u32 prio;

    if (a10 != 0.0f || a11 != 0.0f) {
        x = centerX - halfWidth;
        y = centerY - halfHeight;
        if (shdScreenScaleMode == 1) {
            w = halfWidth;
        } else {
            x = x * 1.5f;
            y = y * 1.5f;
            w = halfWidth * 1.5f;
        }
        if (shdScreenScaleMode == 1) {
            h = halfHeight;
        } else {
            h = halfHeight * 1.5f;
        }
        color = (red << 24) | (green << 16) | (blue << 8) | alpha;
        x2 = x + w;
        y2 = y + h;
        prio = shdPrimCurrentRenderPrio();
        j_sprMainSetSpriteParams(result, a1, color, prio, x2, y2, posZ, w, h, a14, a10, a11);
    }
}
#else
INCLUDE_ASM(cmpSpriteDrawCentered);
#endif

INCLUDE_ASM(cmpDrawSprRotateRender);
INCLUDE_ASM(cmpSpriteDrawQuad);
#ifdef NON_MATCHING
// 6/54 words differ
void cmpSpriteEntryDraw(void *pSpr, s32 spriteId, s32 rgba, f32 x, f32 y, f32 z, f32 width, f32 height, f32 scaleX, f32 scaleY, f32 angle)
{
    gfdTexture *pTexture = NULL;
    u64 pRect = 0;
    u64 pEntry = 0;
    u32 length;
    s32 index;

    length = sprMainGetHandleStretchLength((sprMainSpriteInstance *)pSpr);
    index = sprGetSpriteIndexFromID((sprSpriteList *)pSpr, spriteId);
    if (sprMainGetSpriteEntry(&pEntry, &pRect, (u64 *)&pTexture, length, index) & 1) {
        fclDrawTextureRenderRotated(rgba, pTexture, x, y, z, width, height, scaleX, scaleY, angle);
    }
}
#else
INCLUDE_ASM(cmpSpriteEntryDraw);
#endif

INCLUDE_ASM(cmpSpriteDrawQuadMirror);
INCLUDE_ASM(cmpSpriteDrawIndexed);
