#include "include_asm.h"
#include "app/camp/cmpSprite.h"
#include "app/camp/cmpDraw.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/system/shared/shdPrimitive.h"

INCLUDE_ASM(cmpSpriteHandleTaskUpdate);
#ifdef NON_MATCHING
// 1/22 words differ
f32 cmpSpriteScreenX(s64 a1, s64 a2)
{
    f32 x;

    if (sprGetSpriteID((sprWork_s *)a1) != (u32)(s32)a2) {
        sprMainSelectSpriteReset((sprWork_s *)a1, (s32)a2);
    }
    x = sprGetScrPosX((sprMainSpriteInstance *)a1);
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
f32 cmpSpriteSelectGetPosY(s64 a1, s64 a2)
{
    f32 x;

    if (sprGetSpriteID((sprWork_s *)a1) != (u32)(s32)a2) {
        sprMainSelectSpriteReset((sprWork_s *)a1, (s32)a2);
    }
    x = sprGetScrPosY((sprMainSpriteInstance *)a1);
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
void cmpSprDrawScaled(sprWork_s *a0, s32 a1, s32 a2, u8 a3, u8 a4, u8 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13)
{
    f32 w;
    f32 h;
    f32 x;
    f32 y;
    s32 color;
    u32 prio;

    if (a9 != 0.0f || a10 != 0.0f) {
        if (shdScreenScaleMode == 1) {
            w = a11;
        } else {
            a6 = a6 * 1.5f;
            a7 = a7 * 1.5f;
            w = a11 * 1.5f;
        }
        if (shdScreenScaleMode == 1) {
            h = a12;
        } else {
            h = a12 * 1.5f;
        }
        color = (a2 << 24) | (a3 << 16) | (a4 << 8) | a5;
        x = a6 + w;
        y = a7 + h;
        prio = shdPrimCurrentRenderPrio();
        j_sprMainSetSpriteParams(a0, a1, color, prio, x, y, a8, w, h, a13, a9, a10);
    }
}
#else
INCLUDE_ASM(cmpSprDrawScaled);
#endif

#ifdef NON_MATCHING
// 96/111 words differ
void cmpDrawScreenSprite(sprWork_s *result, s32 a1, s32 a3, u8 a4, u8 a5, u8 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12)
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
        x = a7 - halfW;
        halfH = posY * 0.5f;
        y = a8 - halfH;
        if (shdScreenScaleMode != 1) {
            x = x * 1.5f;
            y = y * 1.5f;
        }
        color = (a3 << 24) | (a4 << 16);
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
        j_sprMainSetSpriteParams(result, a1, color | (a5 << 8) | a6, shdPrimCurrentRenderPrio(), x + w, h + y, a9, w, h, a12, a10, a11);
    }
}
#else
INCLUDE_ASM(cmpDrawScreenSprite);
#endif

#ifdef NON_MATCHING
// 16/69 words differ
void cmpSpriteDrawCentered(void *result, s32 a1, s32 a3, u8 a4, u8 a5, u8 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14)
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
        x = a7 - a12;
        y = a8 - a13;
        if (shdScreenScaleMode == 1) {
            w = a12;
        } else {
            x = x * 1.5f;
            y = y * 1.5f;
            w = a12 * 1.5f;
        }
        if (shdScreenScaleMode == 1) {
            h = a13;
        } else {
            h = a13 * 1.5f;
        }
        color = (a3 << 24) | (a4 << 16) | (a5 << 8) | a6;
        x2 = x + w;
        y2 = y + h;
        prio = shdPrimCurrentRenderPrio();
        j_sprMainSetSpriteParams(result, a1, color, prio, x2, y2, a9, w, h, a14, a10, a11);
    }
}
#else
INCLUDE_ASM(cmpSpriteDrawCentered);
#endif

INCLUDE_ASM(cmpDrawSprRotateRender);
INCLUDE_ASM(cmpSpriteDrawQuad);
#ifdef NON_MATCHING
// 6/54 words differ
void cmpSpriteEntryDraw(void *a1, s32 a2, s32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11)
{
    gfdTexture *pTexture = NULL;
    u64 pRect = 0;
    u64 pEntry = 0;
    u32 length;
    s32 index;

    length = sprMainGetHandleStretchLength((sprMainSpriteInstance *)a1);
    index = sprGetSpriteIndexFromID((sprSpriteList *)a1, a2);
    if (sprMainGetSpriteEntry(&pEntry, &pRect, (u64 *)&pTexture, length, index) & 1) {
        fclDrawTextureRenderRotated(a3, pTexture, a4, a5, a6, a7, a8, a9, a10, a11);
    }
}
#else
INCLUDE_ASM(cmpSpriteEntryDraw);
#endif

INCLUDE_ASM(cmpSpriteDrawQuadMirror);
INCLUDE_ASM(cmpSpriteDrawIndexed);
