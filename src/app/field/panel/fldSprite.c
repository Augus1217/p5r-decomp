#include "include_asm.h"
#include "app/field/panel/fldSprite.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/system/shared/shdPrimitive.h"

#ifdef NON_MATCHING
// 1/108 words differ
void fldSpriteRenderEx(sprWork_s *pSprite, u32 frameNo, gfdRGBA *pColorA, gfdRGBA *pColorB, gfdRGBA *pColorC, gfdRGBA *pColorD, f32 x, f32 y, f32 z, f32 scaleX, f32 scaleY, f32 pivotX, f32 pivotY, f32 pivotZ, f32 rotX, f32 rotY, f32 rotZ)
{
    if (pColorA->a == 0 && pColorB->a == 0 && pColorC->a == 0 && pColorD->a == 0) {
        return;
    }
    if (scaleX == 0.0f && scaleY == 0.0f) {
        return;
    }
    if (sprGetSpriteID(pSprite) != frameNo) {
        sprMainSelectSpriteReset(pSprite, frameNo);
    }
    sprSetPos(pSprite, x, y, z);
    sprSetVertexColor(pSprite, 0, pColorA);
    sprSetVertexColor(pSprite, 2, pColorB);
    sprSetVertexColor(pSprite, 3, pColorC);
    sprSetVertexColor(pSprite, 1, pColorD);
    sprSetScaleRatio(pSprite, scaleX, scaleY);
    sprMainSetRotBasePos(pSprite, pivotX, pivotY, pivotZ);
    sprSetRotDeg(pSprite, rotX, rotY, rotZ);
    sprSetRenderEnvFlag(pSprite, 0);
    sprSetRenderPrio(pSprite, shdPrimCurrentRenderPrio(), 0);
    sprInitSprite(pSprite);
}

#else
INCLUDE_ASM(fldSpriteRenderEx);
#endif

INCLUDE_ASM(fldSpriteRenderCenteringEx);
f32 fldSpriteGetWidth(sprWork_s *hSprite, u32 sprNo)
{
    if (sprGetSpriteID(hSprite) != sprNo)
        sprMainSelectSpriteReset(hSprite, sprNo);
    return sprGetTexWidth(hSprite);
}

f32 fldSpriteGetHeight(sprWork_s *hSprite, u32 sprNo)
{
    if (sprGetSpriteID(hSprite) != sprNo)
        sprMainSelectSpriteReset(hSprite, sprNo);
    return sprGetTexHeight(hSprite);
}

INCLUDE_ASM(Init);
