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
bool fldFadeIsIdle(fldFade *pFade)
{
    return (pFade->flags & 2) == 0;
}

INCLUDE_ASM(fldResultDraw);
INCLUDE_ASM(fldPanelTransitionUpdate);
void fldOverlayFreeTexture(fldOverlayTexture *pOverlay)
{
    if (pOverlay->pTexture) {
        gfdTextureReleaseInside((gfdName *)pOverlay->pTexture);
        pOverlay->pTexture = 0;
    }
}

bool fldResultIsIdle(u32 *pFlags)
{
    if (*pFlags & 0x200) {
        return (*pFlags >> 8) & 1;
    }
    return (*pFlags & 2) == 0;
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

gfdTexture *fldCaptureTargetCreate(fldCaptureTargetTexture *pTarget, long double a1)
{
    u32 width = j_gfdDeviceGetWidthA();
    u32 height = j_gfdDeviceGetHeight();
    gfdTexture *pTexture = gfdTextureCreateBlank(width, height, 4, 16);
    s16 flags = pTarget->flags | 8;
    pTarget->pTexture = pTexture;
    pTarget->flags = flags;
    return pTexture;
}

INCLUDE_ASM(fldLockSlotTestAndSet);
fldClearColor *fldClearColorInit(fldClearColor * pColor)
{
    pColor->color = 0xFF000000;
    return (s64)pColor;
}

void fldCaptureRun(fldCaptureRunWork *pWork)
{
    pWork->state = 1;
    pWork->flags |= 2;
    pWork->elapsed = 0;
    gfdCamera *pDst = gfdRenderGetSceneCamera(1);
    gfdCameraCopy(pDst, gfdRenderGetSceneCamera(0));
    gfdRenderCaptureEx((pWork->flags & 8) ? 87 : 52, (gfdTexture *)pWork->pTexture, 0);
}
