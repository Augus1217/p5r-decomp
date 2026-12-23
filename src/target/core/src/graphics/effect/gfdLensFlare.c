#include "include_asm.h"
#include "target/core/src/graphics/effect/gfdLensFlare.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/utility/gfdItemArray.h"

INCLUDE_ASM(gfdLensFlareCreate);
#ifdef NON_MATCHING
// 5/23 words differ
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
#else
INCLUDE_ASM(gfdLensFlareRelease);
#endif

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
    pLensFlare->posX = *(f32 *)&pPos->vec128[0];
    pLensFlare->posY = *(f32 *)&pPos->vec128[4];
    pLensFlare->posZ = *(f32 *)&pPos->vec128[8];
}

void gfdLensFlareSetLightColor(gfdLensFlare *pLensFlare, gfdRGBA *pColor)
{
    pLensFlare->color = pColor->r | (pColor->g << 8) | (pColor->b << 16) | ((s32)pColor->a << 24);
}

void gfdLensFlareGetColor(gfdLensFlareLight *a0, u32 *a1)
{
    *a1 = a0->flags;
}

void gfdLensFlareSetBrightness(gfdLensFlareState *a0, f32 a1)
{
    a0->alpha = a1;
}

void gfdLensFlareSetParam(gfdLensFlareCreateWork *a0, s32 a1)
{
    a0->param = a1;
}

void gfdLensFlarePartsSetEnable(gfdLensFlareParts * pLight, char enable)
{
    pLight->flags = (pLight->flags & ~1) | (enable & 1);
}

INCLUDE_ASM(gfdLensFlarePartsSetBit1);
INCLUDE_ASM(gfdLensFlarePartsSetBit2);
void gfdLensFlarePartsRenderSetActive(gfdLensFlarePartsRender *a1, bool a2)
{
    if (a2)
    {
        if (a1->pBuffer == 0)
        {
            a1->pBuffer = gfdDeviceRenderAllocZeroWord();
        }
        a1->flags |= 8;
    }
    else
    {
        a1->scale = 0x3F800000;
        a1->flags &= ~8;
    }
}
