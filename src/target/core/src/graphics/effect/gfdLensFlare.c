#include "include_asm.h"
#include "target/core/src/graphics/effect/gfdLensFlare.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/utility/gfdItemArray.h"

INCLUDE_ASM(gfdLensFlareCreate);
void gfdLensFlareRelease(gfdLensFlare *lensFlare)
{
    s32 delayFrame = gfdDelayedProcGetDelayForceFrame();
    if (delayFrame != 0)
    {
        gfdDelayedProcQueue(lensFlare, (void (*)(void *))gfdLensFlareRelease_0, delayFrame);
    }
    else
    {
        if (lensFlare->pRenderFloat != 0)
        {
            j_gfdMemFree_22(lensFlare->pRenderFloat);
        }
        gfdItemArray *pItemList = (gfdItemArray *)lensFlare->pItemList;
        if (pItemList != NULL)
        {
            gfdItemArrayRelease(pItemList);
        }
        gfdMemFree(lensFlare);
    }
}

void gfdLensFlareRelease_0(gfdLensFlareReleaseWork *flare)
{
    gfdLensFlare *lensFlare = (gfdLensFlare *)flare;
    if (lensFlare->pRenderFloat != 0)
    {
        j_gfdMemFree_22(lensFlare->pRenderFloat);
    }
    gfdItemArray *pItemList = (gfdItemArray *)lensFlare->pItemList;
    if (pItemList != NULL)
    {
        gfdItemArrayRelease(pItemList);
    }
    gfdMemFree(lensFlare);
}

INCLUDE_ASM(gfdLensFlareRender);
INCLUDE_ASM(gfdLensFlareReadDepth);
INCLUDE_ASM(gfdLensFlareRenderGlowCircle);
void gfdLensFlareSetLightPosition(gfdLensFlare *pLensFlare, _VmathPoint3 *pPos)
{
    const f32 *pos = &pPos->x;

    pLensFlare->posX = pos[0];
    pLensFlare->posY = pos[1];
    pLensFlare->posZ = pos[2];
}

void gfdLensFlareSetLightColor(gfdLensFlare *pLensFlare, gfdRGBA *pColor)
{
    pLensFlare->color = pColor->r | (pColor->g << 8) | (pColor->b << 16) | ((s32)pColor->a << 24);
}

void gfdLensFlareGetColor(gfdLensFlareLight *pLight, u32 *pColor)
{
    *pColor = pLight->flags;
}

void gfdLensFlareSetBrightness(gfdLensFlareState *pState, f32 brightness)
{
    pState->alpha = brightness;
}

void gfdLensFlareSetParam(gfdLensFlareCreateWork *a0, s32 paramValue)
{
    a0->param = paramValue;
}

void gfdLensFlarePartsSetEnable(gfdLensFlareParts * pLight, char enable)
{
    pLight->flags = (pLight->flags & ~1) | (enable & 1);
}

INCLUDE_ASM(gfdLensFlarePartsSetBit1);
INCLUDE_ASM(gfdLensFlarePartsSetBit2);
void gfdLensFlarePartsRenderSetActive(gfdLensFlarePartsRender *pRender, bool bActive)
{
    if (bActive)
    {
        if (pRender->pBuffer == 0)
        {
            pRender->pBuffer = gfdDeviceRenderAllocZeroWord();
        }
        pRender->flags |= 8;
    }
    else
    {
        pRender->scale = 0x3F800000;
        pRender->flags &= ~8;
    }
}
