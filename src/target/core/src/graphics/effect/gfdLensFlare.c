#include "include_asm.h"
#include "target/core/src/graphics/effect/gfdLensFlare.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/core/src/graphics/gfdIm2D.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/system/shared/shdPrimitive.h"
#include "lib/nn/gfx/detail.h"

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
#ifdef NON_MATCHING
// 89/124 words differ
void gfdLensFlareRenderGlowCircle(u32 prio, gfdCommonVec2 *pPosition, f32 scale, u32 color, f32 radius, f32 splitRate, f32 splitAlpha)
{
    gfdIm2DVertexG4 *pVerts;
    gfdIm2DVertexG4 *pVtx;
    u32 baseColor;
    u32 splitColor;
    f32 outer;
    f32 inner;
    f32 centerX;
    f32 centerY;
    f32 innerX;
    f32 innerY;
    f32 outerX;
    f32 outerY;
    f32 angle;
    f32 cs;
    f32 sn;
    s32 count;

    pVerts = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 4320);
    baseColor = color & 0xFFFFFF00;
    outerY = pPosition->y;
    outer = scale * radius;
    centerX = pPosition->x;
    inner = outer * splitRate;
    outerX = outer + pPosition->x;
    innerX = inner + pPosition->x;
    innerY = outerY;
    pVtx = pVerts;
    splitColor = baseColor | (u32)((f32)(u8)color * splitAlpha);
    centerY = outerY;
    angle = 0.0f;
    count = 30;
    do
    {
        angle += 0.20944f;
        cs = j_cosf_got(angle);
        sn = j_sinf_got(angle);
        pVtx[0].x = centerX;
        pVtx[0].y = centerY;
        pVtx[0].z = 0.0f;
        pVtx[0].rgba = color;
        pVtx[2].x = innerX;
        pVtx[2].y = innerY;
        innerY = centerY + inner * sn;
        innerX = centerX + inner * cs;
        pVtx[2].z = 0.0f;
        pVtx[2].rgba = splitColor;
        pVtx[1].x = innerX;
        pVtx[1].y = innerY;
        pVtx[1].z = 0.0f;
        pVtx[1].rgba = splitColor;
        gfdDevMemCopy(&pVtx[3], &pVtx[2], 16);
        gfdDevMemCopy(&pVtx[4], &pVtx[1], 16);
        pVtx[5].x = outerX;
        pVtx[5].y = outerY;
        pVtx[5].z = 0.0f;
        pVtx[5].rgba = baseColor;
        gfdDevMemCopy(&pVtx[6], &pVtx[1], 16);
        gfdDevMemCopy(&pVtx[8], &pVtx[5], 16);
        count--;
        pVtx[7].z = 0.0f;
        pVtx[7].rgba = baseColor;
        outerX = centerX + outer * cs;
        outerY = centerY + outer * sn;
        pVtx[7].x = outerX;
        pVtx[7].y = outerY;
        pVtx += 9;
    } while (count != 0);
    gfdIm2DRenderPrimitiveG4(prio, 3, pVerts, 270, 1);
}
#else
INCLUDE_ASM(gfdLensFlareRenderGlowCircle);
#endif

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

void gfdLensFlarePartsSetEnable(gfdLensFlareParts * pLight, s32 enable)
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
