#include "include_asm.h"
#include "app/field/fldWipe_3.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/field/scn/fldScnChangeDungeon.h"
#include "app/camp/cmpPress.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdRender.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/device/pakFile.h"
#include "app/graphics/sprite/sprMain.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/camp/cmpDrawRate.h"
#include "app/camp/cmpDraw.h"
#include "app/field/fldMisc.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(fldWipeGetWorkSize);
void fldWipeTrainRequest(void)
{
    if (fldWipeTrainData == NULL)
    {
        fldWipeTrainData_t *pData = (fldWipeTrainData_t *)gfdMemCalloc(1, 48);

        fldWipeTrainData = pData;
        *(PAK_FILE **)&pData->flags[8] = readReqPakFile("field/panel/wipe/train/subway_resident.pac", 1);
    }
}

INCLUDE_ASM(fldWipeTrainLoadUpdate);
INCLUDE_ASM(fldWipeCreate);
s64 fldWipeCheckReady()
{
    return 1;
}

INCLUDE_ASM(fldWipeInit);
INCLUDE_ASM(fldWipeStateSetup);
INCLUDE_ASM(fldScnChangeResetEffect);
bool fldWipeCheckDone(fldWipeDone *pDone)
{
    fldWipeData_t *pWipe = pDone->pOwner;
    if (pWipe != NULL && !(pWipe->flags & 2))
    {
        return false;
    }
    return !(pDone->flags & 2);
}

INCLUDE_ASM(fldWipeDraw_0);
void fldWipeScreenFillDraw(void)
{
    gfdRect rect;
    gfdRGBA color;

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 6, 7);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
    rect.x = 0.0f;
    rect.y = 0.0f;
    rect.w = (f32)gfdDeviceRenderGetScreenWidth() * 1.5f;
    rect.h = (f32)gfdDeviceRenderGetScreenHeight() * 1.5f;
    color.r = 0;
    color.g = 0;
    color.b = 0;
    color.a = 0;
    shdPrimRectangle2DCurrentPrio(&color, &rect, 0, 0.0f);
}

INCLUDE_ASM(fldWipeGradientDraw);
INCLUDE_ASM(fldWipeUpdateIn);
INCLUDE_ASM(fldAnimUpdate_0);
INCLUDE_ASM(fldShakeUpdate);
INCLUDE_ASM(fldWipeScrollUpdate);
INCLUDE_ASM(fldWipeSlotUpdate);
INCLUDE_ASM(fldFadeUpdate);
INCLUDE_ASM(fldWipeParticleUpdate);
INCLUDE_ASM(fldSlideUpdate_0);
#ifdef NON_MATCHING
// 67/76 words differ
void fldMiscBlinkUpdate(fldAnimState *pState)
{
    f32 *pTimer = (f32 *)&pState->sinT;
    f32 timer = *pTimer;
    f32 rate;

    if (pState->isActive & 1)
    {
        f32 next;

        rate = cmpDrawCalcRate2Sin(timer, 0.0f, pState->sinDur);
        pState->sinAmp = cmpDrawCalcBlend(pState->sinSign, 8.0f, rate);
        next = pState->curTime + *pTimer;
        *pTimer = next;
        if (!(next < pState->sinDur))
        {
            *pTimer = pState->sinDur;
        }
    }
    else
    {
        f32 sign;
        f32 next;

        rate = cmpDrawCalcRate2Sin(timer, 0.0f, 0.4f);
        sign = pState->sinSign;
        pState->sinAmp = sign * cmpDrawCalcBlend(0.0f, 1.0f, rate);
        next = pState->curTime + *pTimer;
        *pTimer = next;
        if (next >= 0.4f)
        {
            pState->sinSign = -pState->sinSign;
            *pTimer = 0.0f;
            pState->jitterX = fldMiscRandFloat(2.0f) + 2.0f;
            pState->jitterY = fldMiscRandFloat(2.0f) + 2.0f;
            pState->jitterZ = fldMiscRandFloat(2.0f) + 2.0f;
            pState->jitterW = fldMiscRandFloat(2.0f) + 2.0f;
        }
    }
}

#else
#ifdef NON_MATCHING
// 66/76 words differ
void fldMiscBlinkUpdate(fldAnimState *pState)
{
    f32 *pTimer = (f32 *)&pState->sinT;

    if (pState->isActive & 1)
    {
        f32 rate = cmpDrawCalcRate2Sin(*pTimer, 0.0f, pState->sinDur);
        f32 next;

        pState->sinAmp = cmpDrawCalcBlend(pState->sinSign, 8.0f, rate);
        next = pState->curTime + *pTimer;
        *pTimer = next;
        if (next >= pState->sinDur)
        {
            *pTimer = pState->sinDur;
        }
    }
    else
    {
        f32 rate = cmpDrawCalcRate2Sin(*pTimer, 0.0f, 0.4f);
        f32 sign = pState->sinSign;
        f32 next;

        pState->sinAmp = sign * cmpDrawCalcBlend(0.0f, 1.0f, rate);
        next = pState->curTime + *pTimer;
        *pTimer = next;
        if (next >= 0.4f)
        {
            pState->sinSign = -pState->sinSign;
            *pTimer = 0.0f;
            pState->jitterX = fldMiscRandFloat(2.0f) + 2.0f;
            pState->jitterY = fldMiscRandFloat(2.0f) + 2.0f;
            pState->jitterZ = fldMiscRandFloat(2.0f) + 2.0f;
            pState->jitterW = fldMiscRandFloat(2.0f) + 2.0f;
        }
    }
}
#else
INCLUDE_ASM(fldMiscBlinkUpdate);
#endif

#endif

#ifdef NON_MATCHING
// 75/96 words differ
void fldWipeUpdateIdle(fldAnimState *pState)
{
    s32 flags;

    if (pState->field_0 & 0x200)
    {
        gfdName *pName = (gfdName *)pState->pTexture;

        if (pName != NULL)
        {
            gfdTextureReleaseInside(pName);
            pState->pTexture = 0;
        }
    }
    fldAnimUpdate_0(pState);
    flags = pState->flags;
    if (flags & 1)
    {
        f32 timer = pState->curTime + pState->timer;
        f32 wave;

        pState->timer = timer;
        wave = timer / 13.333333f;
        wave = (j_sinf_got((wave - (f32)(s32)wave) * 6.2831855f - 1.5707964f) + 1.0f) * 0.5f * -300.0f;
        pState->dstX = pState->startX + wave;
        pState->dstY = pState->curX + wave * 0.0f;
    }
    else
    {
        f32 timer = pState->curTime + pState->timer;
        f32 startX;
        f32 curX;
        f32 t;
        f32 clamped;
        f32 inv;
        f32 offset;
        f32 newX;
        f32 newY;

        startX = pState->startX;
        curX = pState->curX;
        pState->timer = timer;
        t = timer * 0.25f;
        clamped = t > 1.0f ? 1.0f : t;
        if (t < 0.0f)
        {
            clamped = 0.0f;
        }
        inv = 1.0f - clamped;
        if (clamped < 0.0f)
        {
            inv = 1.0f;
        }
        offset = (1.0f - inv * inv) * -startX;
        newX = startX + offset;
        newY = curX + offset * 0.0f;
        pState->dstX = newX;
        pState->dstY = newY;
        if (clamped >= 1.0f)
        {
            pState->startX = newX;
            pState->curX = newY;
            pState->timer = 0.0f;
            pState->flags = flags | 1;
        }
    }
    fldShakeUpdate(pState);
    fldWipeScrollUpdate(pState);
    fldWipeSlotUpdate(pState);
    fldFadeUpdate(pState);
    fldWipeParticleUpdate(pState);
    fldSlideUpdate_0(pState);
    fldMiscBlinkUpdate(pState);
}

#else
#ifdef NON_MATCHING
// 10/96 words differ
void fldWipeUpdateIdle(fldAnimState *pState)
{
    s32 flags;

    if (pState->field_0 & 0x200)
    {
        gfdName *pName = (gfdName *)pState->pTexture;

        if (pName != NULL)
        {
            gfdTextureReleaseInside(pName);
            pState->pTexture = 0;
        }
    }
    fldAnimUpdate_0(pState);
    flags = pState->flags;
    if (!(flags & 1))
    {
        f32 startX = pState->startX;
        f32 curX = pState->curX;
        f32 negX = -startX;
        f32 t;
        f32 clamped;
        f32 inv;
        f32 offset;
        f32 newX;
        f32 newY;

        pState->timer = pState->curTime + pState->timer;
        t = pState->timer * 0.25f;
        clamped = 1.0f < t ? 1.0f : t;
        if (t < 0.0f)
        {
            clamped = 0.0f;
        }
        inv = 1.0f - clamped;
        if (clamped < 0.0f)
        {
            inv = 1.0f;
        }
        offset = (1.0f - inv * inv) * negX;
        newX = startX + offset;
        newY = curX + offset * 0.0f;
        pState->dstX = newX;
        pState->dstY = newY;
        if (clamped >= 1.0f)
        {
            pState->startX = newX;
            pState->curX = newY;
            pState->timer = 0.0f;
            pState->flags = flags | 1;
        }
    }
    else
    {
        f32 wave;

        pState->timer = pState->curTime + pState->timer;
        wave = pState->timer / 13.333333f;
        wave = (j_sinf_got((wave - (f32)(s32)wave) * 6.2831855f - 1.5707964f) + 1.0f) * 0.5f * -300.0f;
        pState->dstX = pState->startX + wave;
        pState->dstY = pState->curX + wave * 0.0f;
    }
    fldShakeUpdate(pState);
    fldWipeScrollUpdate(pState);
    fldWipeSlotUpdate(pState);
    fldFadeUpdate(pState);
    fldWipeParticleUpdate(pState);
    fldSlideUpdate_0(pState);
    fldMiscBlinkUpdate(pState);
}
#else
INCLUDE_ASM(fldWipeUpdateIdle);
#endif

#endif

#ifdef NON_MATCHING
// 46/68 words differ
void fldWipeUpdateOut(fldAnimState *pState, f32 dt)
{
    f32 time = pState->frameAcc + dt;
    f32 rate = 0.0f;
    f32 step = time + time;
    pState->frameAcc = time;
    if (step >= 0.0f)
    {
        if (step > 1.0f)
        {
            pState->field_0 &= ~2;
            rate = 1.0f;
        }
        else
        {
            if (step >= 1.0f)
            {
                pState->field_0 &= ~2;
            }
            rate = step;
        }
    }
    pState->fadeT = 1.0f - rate;
    pState->outAlpha = 1.0f - rate;
    f32 alpha = time / 0.4f;
    f32 clamped = 0.0f;
    if (alpha >= 0.0f)
    {
        clamped = 1.0f;
        if (alpha <= 1.0f)
        {
            clamped = alpha;
        }
    }
    pState->outAlpha = 1.0f - clamped;
    pState->dstX = pState->startX + rate * (1664.0f - pState->startX);
    fldAnimUpdate_0(pState);
    fldShakeUpdate(pState);
    fldWipeScrollUpdate(pState);
    fldWipeSlotUpdate(pState);
    fldFadeUpdate(pState);
    fldWipeParticleUpdate(pState);
    fldSlideUpdate_0(pState);
    fldMiscBlinkUpdate(pState);
}

#else
void fldWipeUpdateOut(fldAnimState *pState, f32 dt)
{
    f32 acc = pState->frameAcc + dt;
    f32 alpha = 0.0f;
    f32 t = 0.0f;
    f32 t2 = acc + acc;
    f32 rate;

    pState->frameAcc = acc;
    if (!(t2 < 0.0f))
    {
        if (t2 > 1.0f)
        {
            pState->field_0 &= ~2;
            t = 1.0f;
        }
        else
        {
            if (t2 >= 1.0f)
            {
                pState->field_0 &= ~2;
            }
            t = t2;
        }
    }
    pState->fadeT = 1.0f - t;
    pState->outAlpha = 1.0f - t;
    rate = acc / 0.4f;
    if (!(rate < 0.0f))
    {
        alpha = 1.0f;
        if (!(rate > 1.0f))
        {
            alpha = rate;
        }
    }
    pState->outAlpha = 1.0f - alpha;
    pState->dstX = pState->startX + t * (1664.0f - pState->startX);
    fldAnimUpdate_0(pState);
    fldShakeUpdate(pState);
    fldWipeScrollUpdate(pState);
    fldWipeSlotUpdate(pState);
    fldFadeUpdate(pState);
    fldWipeParticleUpdate(pState);
    fldSlideUpdate_0(pState);
    fldMiscBlinkUpdate(pState);
}

#endif

INCLUDE_ASM(fldFrameUpdate);
INCLUDE_ASM(fldWipeLoad_0);
INCLUDE_ASM(fldWipeRainColorInit);
void fldWipeRelease(fldWipeScene *pScene)
{
    fldWipeData_t *pWipe = pScene->pWipe;
    if (pWipe != NULL)
    {
        if (pWipe->flags & 2)
        {
            gfdTaskStartCore(NULL, "FLD_SCN_CHG_SBW_DATA_DEL", 14, 0, 0, 0, (s32(*)(gfdTask *, f32))fldWipeTask, NULL, NULL, pWipe, NULL);
        }
        else
        {
            fldWipeFree(pWipe);
        }
        pScene->pWipe = 0;
    }
    gfdName *pName = pScene->pName;
    if (pName != NULL)
    {
        gfdTextureReleaseInside(pName);
        pScene->pName = 0;
    }
}

INCLUDE_ASM(fldWipeTask);
void fldWipeFree(fldWipeData_t *pWipe)
{
    gfdTexture **ppTex = (gfdTexture **)pWipe;

    if (pWipe->pSprHandle != 0)
    {
        sprDestroyHandle__((sprWork_s *)pWipe->pSprHandle);
        pWipe->pSprHandle = 0;
    }
    if (ppTex[4] != NULL)
    {
        gfdTextureRelease(ppTex[4]);
        ppTex[4] = NULL;
    }
    if (ppTex[5] != NULL)
    {
        gfdTextureRelease(ppTex[5]);
        ppTex[5] = NULL;
    }
    if (ppTex[6] != NULL)
    {
        gfdTextureRelease(ppTex[6]);
        ppTex[6] = NULL;
    }
    if (ppTex[7] != NULL)
    {
        gfdTextureRelease(ppTex[7]);
        ppTex[7] = NULL;
    }
    if (ppTex[8] != NULL)
    {
        gfdTextureRelease(ppTex[8]);
        ppTex[8] = NULL;
    }
    if (ppTex[9] != NULL)
    {
        gfdTextureRelease(ppTex[9]);
        ppTex[9] = NULL;
    }
    if (ppTex[10] != NULL)
    {
        gfdTextureRelease(ppTex[10]);
        ppTex[10] = NULL;
    }
    if (ppTex[11] != NULL)
    {
        gfdTextureRelease(ppTex[11]);
        ppTex[11] = NULL;
    }
    if (ppTex[12] != NULL)
    {
        gfdTextureRelease(ppTex[12]);
        ppTex[12] = NULL;
    }
    if (ppTex[13] != NULL)
    {
        gfdTextureRelease(ppTex[13]);
        ppTex[13] = NULL;
    }
    if (ppTex[14] != NULL)
    {
        gfdTextureRelease(ppTex[14]);
        ppTex[14] = NULL;
    }
    if (ppTex[15] != NULL)
    {
        gfdTextureRelease(ppTex[15]);
        ppTex[15] = NULL;
    }
    if (ppTex[16] != NULL)
    {
        gfdTextureRelease(ppTex[16]);
        ppTex[16] = NULL;
    }
    if (ppTex[17] != NULL)
    {
        gfdTextureRelease(ppTex[17]);
        ppTex[17] = NULL;
    }
    gfdMemFree(pWipe);
}

bool fldWipeIsReady(fldWipeSceneState *pState)
{
    fldWipeData_t *pWipe = pState->pWipe;
    if (pWipe != NULL && !(pWipe->flags & 2))
    {
        return false;
    }
    if (pState->flags & 0x200)
    {
        return (pState->flags >> 8) & 1;
    }
    return !(pState->flags & 2);
}

#ifdef NON_MATCHING
// 21/180 words differ
u32 *fldSetKindFlags(u32 *flags, s32 kind, s32 sub)
{
    *flags &= ~0x6000;
    switch (kind)
    {
    case 5:
        *flags |= 0x4000;
        break;
    case 6:
        *flags |= 0x2000;
        break;
    case 7:
        *flags |= 0x2000;
        break;
    case 10:
        switch (sub)
        {
        case 4:
        case 8:
        case 11:
        case 12:
        case 13:
        case 15:
        case 17:
        case 21:
            *flags |= 0x2000;
            break;
        case 10:
        case 16:
            *flags |= 0x4000;
            break;
        }
        break;
    }
    return flags;
}

#else
#ifdef NON_MATCHING
// 25/28 words differ
u32 *fldSetKindFlags(u32 *pFlags, s32 kind, s32 sub)
{
    u32 flags = *pFlags & 0xFFFF9FFF;

    *pFlags = flags;
    switch (kind)
    {
    case 5:
        *pFlags = flags | 0x4000;
        break;
    case 6:
    case 7:
        *pFlags = flags | 0x2000;
        break;
    case 10:
        switch (sub)
        {
        case 4:
        case 8:
        case 11:
        case 12:
        case 13:
        case 15:
        case 17:
        case 21:
            *pFlags = flags | 0x2000;
            break;
        case 10:
        case 16:
            *pFlags = flags | 0x4000;
            break;
        default:
            return pFlags;
        }
        break;
    default:
        return pFlags;
    }
    return pFlags;
}

#else
#ifdef NON_MATCHING
// 25/28 words differ
u32 *fldSetKindFlags(u32 *flags, s32 kind, s32 sub)
{
    *flags &= 0xFFFF9FFF;
    switch (kind)
    {
        case 5:
            *flags |= 0x4000;
            break;
        case 6:
        case 7:
            *flags |= 0x2000;
            break;
        case 8:
        case 9:
            break;
        case 10:
            switch (sub)
            {
                case 4:
                case 8:
                case 11:
                case 12:
                case 13:
                case 15:
                case 17:
                case 21:
                    *flags |= 0x2000;
                    break;
                case 10:
                case 16:
                    *flags |= 0x4000;
                    break;
                default:
                    break;
            }
            break;
        default:
            break;
    }
    return flags;
}
#else
INCLUDE_ASM(fldSetKindFlags);
#endif

#endif

#endif

INCLUDE_ASM(fldWipeSpawnSlot);
INCLUDE_ASM(fldWipeStripDraw);
INCLUDE_ASM(fldWipeLayerDraw);
INCLUDE_ASM(fldWipeSpriteListDraw);
INCLUDE_ASM(fldWipeQuadDraw);
void fldWipeFadeDraw(u8 alpha, f32 z)
{
    gfdRect rect;
    gfdRGBA color;

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
    rect.x = 0.0f;
    rect.y = 0.0f;
    rect.w = (f32)gfdDeviceRenderGetScreenWidth() * 1.5f;
    rect.h = (f32)gfdDeviceRenderGetScreenHeight() * 1.5f;
    color.r = 0;
    color.g = 0;
    color.b = 0;
    color.a = alpha;
    shdPrimRectangle2DCurrentPrio(&color, &rect, 0, z);
}

INCLUDE_ASM(fldWipeTileDraw);
INCLUDE_ASM(fldWipeSpriteDraw);
INCLUDE_ASM(fldWipeMaskDraw_0);
#ifdef NON_MATCHING
// 2/48 words differ
void fldWipeColorFillDraw(s32 color, f32 z)
{
    s32 width = gfdDeviceRenderGetScreenWidth();
    s32 height = gfdDeviceRenderGetScreenHeight();
    if (width < 1)
    {
        return;
    }
    f32 w = (f32)width;
    f32 h = (f32)height;
    gfdIm2DVertexG4 *pVerts = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 64);
    gfdDevMemSetZero(pVerts, 64);
    pVerts[1].rgba = color;
    pVerts[2].rgba = color;
    pVerts[3].rgba = color;
    pVerts[0].z = z;
    pVerts[1].z = z;
    pVerts[2].z = z;
    pVerts[3].z = z;
    pVerts[0].x = 0.0f;
    pVerts[0].y = 0.0f;
    pVerts[0].rgba = color;
    pVerts[1].x = 0.0f;
    pVerts[1].y = h;
    pVerts[2].x = w;
    pVerts[2].y = 0.0f;
    pVerts[3].x = w;
    pVerts[3].y = h;
    shdIm2DRenderPrimitiveG4(4, pVerts, 4, 1);
}

#else
#ifdef NON_MATCHING
// 2/48 words differ
void fldWipeColorFillDraw(s32 color, f32 z)
{
    s32 width = gfdDeviceRenderGetScreenWidth();
    s32 height = gfdDeviceRenderGetScreenHeight();

    if (width >= 1)
    {
        f32 fWidth = (f32)width;
        f32 fHeight = (f32)height;
        gfdIm2DVertexG4 *pVerts = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 64);

        gfdDevMemSetZero(pVerts, 64);
        pVerts[1].rgba = color;
        pVerts[2].rgba = color;
        pVerts[3].rgba = color;
        pVerts[0].z = z;
        pVerts[1].z = z;
        pVerts[2].z = z;
        pVerts[3].z = z;
        pVerts[0].x = 0.0f;
        pVerts[0].y = 0.0f;
        pVerts[0].rgba = color;
        pVerts[1].x = 0.0f;
        pVerts[1].y = fHeight;
        pVerts[2].x = fWidth;
        pVerts[2].y = 0.0f;
        pVerts[3].x = fWidth;
        pVerts[3].y = fHeight;
        shdIm2DRenderPrimitiveG4(4, pVerts, 4, 1);
    }
}

#else
#ifdef NON_MATCHING
// 4/48 words differ
void fldWipeColorFillDraw(s32 color, f32 z)
{
    s32 width = gfdDeviceRenderGetScreenWidth();
    s32 height = gfdDeviceRenderGetScreenHeight();

    if (width >= 1)
    {
        f32 fWidth = (f32)width;
        f32 fHeight = (f32)height;
        gfdIm2DVertexG4 *pVtx = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 64);

        gfdDevMemSetZero(pVtx, 64);
        pVtx[0].rgba = color;
        pVtx[1].rgba = color;
        pVtx[2].rgba = color;
        pVtx[3].rgba = color;
        pVtx[0].z = z;
        pVtx[1].z = z;
        pVtx[2].z = z;
        pVtx[3].z = z;
        pVtx[0].x = 0.0f;
        pVtx[0].y = 0.0f;
        pVtx[1].x = 0.0f;
        pVtx[1].y = fHeight;
        pVtx[2].x = fWidth;
        pVtx[2].y = 0.0f;
        pVtx[3].x = fWidth;
        pVtx[3].y = fHeight;
        shdIm2DRenderPrimitiveG4(4, pVtx, 4, 1);
    }
}
#else
INCLUDE_ASM(fldWipeColorFillDraw);
#endif

#endif

#endif

INCLUDE_ASM(fldWipeSpriteScaleDraw);
s64 fldWipeGetBufferSize()
{
    return 80;
}

INCLUDE_ASM(fldWipeMeshLoad);
INCLUDE_ASM(fldWipeMeshPrepare);
#ifdef NON_MATCHING
// 2/52 words differ
void fldCaptureCreate(fldCaptureBuffers *pBuffers)
{
    if (pBuffers->pCaptureTexture == NULL)
    {
        pBuffers->pCaptureTexture = gfdTextureCreateBlank(j_gfdDeviceGetWidthA(), j_gfdDeviceGetHeight(), 4, 16);
    }
    if (pBuffers->pCaptureTextureAlt == NULL)
    {
        u32 width = (f32)(s32)j_gfdDeviceGetWidthA();
        u32 height = (f32)(s32)j_gfdDeviceGetHeight();
        pBuffers->pCaptureTextureAlt = gfdTextureCreateBlank(width, height, 4, 16);
    }
    if (!(pBuffers->bufFlags & 1))
    {
        gfdRenderCaptureEx(55, pBuffers->pCaptureTexture, 0);
        gfdRenderCaptureEx(55, pBuffers->pCaptureTextureAlt, 0);
        pBuffers->bufFlags |= 1;
    }
}

#else
#ifdef NON_MATCHING
// 2/52 words differ
void fldCaptureCreate(fldCaptureBuffers *pBuffers)
{
    if (pBuffers->pCaptureTexture == NULL)
    {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();

        pBuffers->pCaptureTexture = gfdTextureCreateBlank(width, height, 4, 16);
    }
    if (pBuffers->pCaptureTextureAlt == NULL)
    {
        u32 width = (u32)(f32)(s32)j_gfdDeviceGetWidthA();
        s32 height = (s32)j_gfdDeviceGetHeight();

        pBuffers->pCaptureTextureAlt = gfdTextureCreateBlank(width, (u32)(f32)height, 4, 16);
    }
    if ((pBuffers->bufFlags & 1) == 0)
    {
        gfdRenderCaptureEx(55, pBuffers->pCaptureTexture, 0);
        gfdRenderCaptureEx(55, pBuffers->pCaptureTextureAlt, 0);
        pBuffers->bufFlags |= 1;
    }
}

#else
INCLUDE_ASM(fldCaptureCreate);
#endif

#endif

INCLUDE_ASM(fldCaptureQueue);
INCLUDE_ASM(fldCaptureDraw_0);
gfdMesh *fldMeshCreate(fldMeshObj *pObj)
{
    gfdMesh *pMesh = gfdMeshCloneAsync(fldWipeMesh);
    pObj->pMesh = (s64)pMesh;
    return pMesh;
}

INCLUDE_ASM(fldMeshIsReady);
INCLUDE_ASM(fldSceneSetup);
