#include "include_asm.h"
#include "app/field/panel/fldPanelCapture.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/camp/cmpPress.h"

INCLUDE_ASM(fldPanelTransitionInit);
INCLUDE_ASM(fldPanelHide);
INCLUDE_ASM(fldPanelShow);
INCLUDE_ASM(fldFadeInit);
bool fldFadeIsIdle(fldFade *a1)
{
    return (a1->flags & 2) == 0;
}

INCLUDE_ASM(fldResultDraw);
INCLUDE_ASM(fldPanelTransitionUpdate);
void fldOverlayFreeTexture(fldOverlayTexture *a0)
{
    if (a0->pTexture) {
        gfdTextureReleaseInside((gfdName *)a0->pTexture);
        a0->pTexture = 0;
    }
}

bool fldResultIsIdle(u32 *a1)
{
    if (*a1 & 0x200) {
        return (*a1 >> 8) & 1;
    }
    return (*a1 & 2) == 0;
}

INCLUDE_ASM(fldCaptureTargetSize);
gfdTexture *fldWipeTextureCreate(gfdTexture **ppTexture, long double arg)
{
    u32 width = j_gfdDeviceGetWidthA();
    u32 height = j_gfdDeviceGetHeight();
    gfdTexture *pTexture = gfdTextureCreateBlank(width, height, 4, 16);
    *ppTexture = pTexture;
    return pTexture;
}

gfdTexture *fldCaptureTargetCreate(fldCaptureTargetTexture *a0, long double a1)
{
    u32 width = j_gfdDeviceGetWidthA();
    u32 height = j_gfdDeviceGetHeight();
    gfdTexture *pTexture = gfdTextureCreateBlank(width, height, 4, 16);
    s16 flags = a0->flags | 8;
    a0->pTexture = pTexture;
    a0->flags = flags;
    return pTexture;
}

INCLUDE_ASM(fldLockSlotTestAndSet);
fldClearColor *fldClearColorInit(fldClearColor * a0)
{
    a0->color = 0xFF000000;
    return (s64)a0;
}

void fldCaptureRun(fldCaptureRunWork *a0)
{
    a0->state = 1;
    a0->flags |= 2;
    a0->elapsed = 0;
    gfdCamera *pDst = gfdRenderGetSceneCamera(1);
    gfdCameraCopy(pDst, gfdRenderGetSceneCamera(0));
    gfdRenderCaptureEx((a0->flags & 8) ? 87 : 52, (gfdTexture *)a0->pTexture, 0);
}
