#include "include_asm.h"
#include "app/field/debug/fldPrimitive.h"
#include "app/camp/cmpDraw.h"
#include "app/battle/btlAction_types.h"
#include "app/community/cmmCommunity.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdTexture.h"

INCLUDE_ASM(fldPrimDrawQuad);
INCLUDE_ASM(fldPrimDrawTexQuad);
void fldNetCaptureStart(fldNetCapture *a0, f32 a1, f32 a2)
{
    gfdTexture *pTexture = (gfdTexture *)a0->pTexture;

    if (pTexture == NULL)
    {
        pTexture = gfdTextureCreateBlank((u32)a1, (u32)a2, 4, 0);
        a0->pTexture = (s64)pTexture;
        gfdTextureSetWrap(pTexture, 2, 2);
        pTexture = (gfdTexture *)a0->pTexture;
    }
    gfdRenderCaptureEx(51, pTexture, 0);
    a0->mode = 1;
    a0->scale = 0x3F800000;
}

void fldTextureRelease(gfdName ** a1)
{
    if (*a1) {
        gfdTextureReleaseInside(*a1);
        *a1 = NULL;
    }
}

INCLUDE_ASM(fldNetCaptureUpdate);
void fldNetCaptureStartOut(fldNetCaptureOut *a0)
{
    a0->state = 2;
    a0->flags |= 1;
    a0->offset = 0xC2340000C2760000LL;
}

bool fldNetCaptureCheckEnd(fldNetCaptureCheck *a0)
{
    return a0->captureCount > 3;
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
INCLUDE_ASM(shdSpriteQuadDraw);
