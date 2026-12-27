#include "include_asm.h"
#include "app/field/debug/fldPrimitive.h"
#include "app/camp/cmpDraw.h"
#include "app/battle/btlAction_types.h"
#include "app/community/cmmCommunity.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdTexture.h"

INCLUDE_ASM(fldPrimDrawQuad);
INCLUDE_ASM(fldPrimDrawTexQuad);
void fldNetCaptureStart(fldNetCapture *pNetCapture, f32 width, f32 height)
{
    gfdTexture *pTexture = (gfdTexture *)pNetCapture->pTexture;

    if (pTexture == NULL)
    {
        pTexture = gfdTextureCreateBlank((u32)width, (u32)height, 4, 0);
        pNetCapture->pTexture = (s64)pTexture;
        gfdTextureSetWrap(pTexture, 2, 2);
        pTexture = (gfdTexture *)pNetCapture->pTexture;
    }
    gfdRenderCaptureEx(51, pTexture, 0);
    pNetCapture->mode = 1;
    pNetCapture->scale = 0x3F800000;
}

void fldTextureRelease(gfdName ** ppTexture)
{
    if (*ppTexture) {
        gfdTextureReleaseInside(*ppTexture);
        *ppTexture = NULL;
    }
}

INCLUDE_ASM(fldNetCaptureUpdate);
void fldNetCaptureStartOut(fldNetCaptureOut *pNetCaptureOut)
{
    pNetCaptureOut->state = 2;
    pNetCaptureOut->flags |= 1;
    pNetCaptureOut->offset = 0xC2340000C2760000LL;
}

bool fldNetCaptureCheckEnd(fldNetCaptureCheck *pNetCaptureCheck)
{
    return pNetCaptureCheck->captureCount > 3;
}

INCLUDE_ASM(fldPrimDrawGlow);
INCLUDE_ASM(fldSpdUpdateObject);
INCLUDE_ASM(fldSpdInitKeyFrame);
INCLUDE_ASM(fldSpdSetObjectAnim);
INCLUDE_ASM(fldObjDrawByType);
INCLUDE_ASM(fldSpriteSetup);
INCLUDE_ASM(fldPrimDrawMesh);
INCLUDE_ASM(shdConvertItemId);
INCLUDE_ASM(shdPersonaEffectInit);
INCLUDE_ASM(shdParticleUpdate);
INCLUDE_ASM(shdSpriteEntryGet);
void shdSpriteQuadDraw(shdSpriteQuadDrawParam0 *pSprite, shdSpriteQuadDrawParam1 *pOffset, u8 red, u8 green, u8 blue, u8 alpha, f32 x, f32 y, f32 depth, f32 scale, f32 rotate)
{
    gfdCommonVec2 vec[4];

    vec[0].x = pOffset->posX + pSprite->posX;
    vec[0].y = pOffset->posY + pSprite->posY;
    vec[1].x = pOffset->width + pSprite->sizeX;
    vec[1].y = pOffset->height + pSprite->sizeY;
    vec[2].x = pOffset->scaleX + pSprite->uvX;
    vec[2].y = pOffset->scaleY + pSprite->uvY;
    vec[3].x = pOffset->offsetX + pSprite->clipX;
    vec[3].y = pOffset->offsetY + pSprite->clipY;
    cmpDrawPolyRenderVecOffsetEx_Inner(x, y, depth, vec, red, green, blue, alpha, scale, rotate);
}
