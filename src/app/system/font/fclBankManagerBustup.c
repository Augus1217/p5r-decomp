#include "include_asm.h"
#include "app/system/font/fclBankManagerBustup.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "app/graphics/camera/camShake.h"

INCLUDE_ASM(fclBankManagerInitialize);
INCLUDE_ASM(fldBustupInitReadTaskStart);
INCLUDE_ASM(fldBustupInitReadTaskUpdate);
void fclBankManagerNop()
{
}

INCLUDE_ASM(fclBankManagerStartLipAnim);
INCLUDE_ASM(fclBankManagerLipAnimUpdate);
INCLUDE_ASM(fclBankManagerTaskDestroy);
INCLUDE_ASM(fclBankManagerStopLipAnim);
INCLUDE_ASM(fclBankManagerResetData);
INCLUDE_ASM(fclBankManagerDraw);
INCLUDE_ASM(fclBankManagerSetInitData);
INCLUDE_ASM(fclBankManagerSetInitBuffer);
#ifdef NON_MATCHING
// 2/8 words differ
void fclBankManagerSetStateFinish(s64 slot)
{
    fclBankManagerSlots[1500 * (s16)slot] = 5;
}

#else
INCLUDE_ASM(fclBankManagerSetStateFinish);
#endif

INCLUDE_ASM(fclBankManagerLoadBustup);
INCLUDE_ASM(itfBustupInitParam);
INCLUDE_ASM(itfBustupInitDefaultParam);
bool fclBankManagerIsSlotLoaded(s64 slot)
{
    s64 index = 1500 * (s64)(s16)slot;

    return *(u32 *)&fclBankManagerSlots[index + 260] != 0;
}


INCLUDE_ASM(fclBankManagerSetSlotAlpha);
INCLUDE_ASM(fclBankManagerSetLipState);
INCLUDE_ASM(fclBankManagerQueueSlot);
INCLUDE_ASM(itfBustupSetStateReady);
INCLUDE_ASM(fclBankManagerGetSlotPos);
bool itfBustupIsStateReady(u16 slot)
{
    if (slot > 3u)
    {
        return false;
    }
    return fclBankManagerSlots[1500 * (u64)slot] == 3;
}


INCLUDE_ASM(fclBankManagerGetSlotLayout);
INCLUDE_ASM(itfMsgSetSlotParam);
INCLUDE_ASM(fclBankManagerClearSlotFlag);
INCLUDE_ASM(fclBankManagerSetSlotFlag);
INCLUDE_ASM(itfBustupDrawTask);
INCLUDE_ASM(itfBustupEffectUpdate);
INCLUDE_ASM(itfBustupDrawFrame);
INCLUDE_ASM(itfBustupDrawUnit);
#ifdef NON_MATCHING
// 69/92 words differ
void itfBustupDrawPart(itfBustupUnit *pUnit, u32 partIndex, s32 color, u32 prio, f32 x, f32 y, f32 alphaScale)
{
    sprTexLoad *pTexLoad;
    gfdTexture *pTexture;
    gfdRect rect;
    gfdRect uv;
    gfdRGBA rgba;
    f32 width;
    f32 height;

    if ((s32)partIndex < 0)
    {
        return;
    }
    pTexLoad = ((sprTexLoad **)&pUnit->unk18)[partIndex];
    if (pTexLoad != NULL)
    {
        if (fadeLoadTextures(pTexLoad) & 1)
        {
            fadeDrawTexture((color & 0xFFFFFF00) | (s32)((f32)(u8)color * alphaScale), (gameMovieArg_t *)pTexLoad, 3, prio, x, y, pUnit->alpha);
        }
        return;
    }
    pTexture = ((gfdTexture **)&pUnit->unk20[40])[partIndex];
    if (pTexture != NULL && gfdTextureCheckPrepared(pTexture))
    {
        rect.x = x;
        rect.y = y;
        width = (f32)gfdDeviceRenderGetTextureWidth((gfdDeviceRenderTextureInfo *)pTexture->handle);
        rect.w = width;
        height = (f32)gfdDeviceRenderGetTextureHeight((gfdDeviceRenderTextureInfo *)pTexture->handle);
        rect.h = height;
        if (pUnit->enabled)
        {
            rect.w = width * 0.5f;
            rect.h = height * 0.5f;
        }
        uv.x = 0.0f;
        uv.y = 0.0f;
        uv.w = 1.0f;
        uv.h = 1.0f;
        if (pUnit->expression == 1)
        {
            uv.x = 1.0f;
            uv.y = 0.0f;
            uv.w = 1.0f;
            uv.h = -1.0f;
        }
        rgba.r = color >> 24;
        rgba.g = color >> 16;
        rgba.b = color >> 8;
        rgba.a = (s32)((f32)(u8)color * alphaScale);
        gfdPrimSprite2D(prio, &rgba, &rect, &uv, pUnit->alpha, pTexture);
    }
}
#else
INCLUDE_ASM(itfBustupDrawPart);
#endif

INCLUDE_ASM(itfBustupEffectInitParticle);
INCLUDE_ASM(itfBustupEffectDrawTriangles);
INCLUDE_ASM(itfBustupEffectInitParamList);
INCLUDE_ASM(itfBustupLogAddCount);
INCLUDE_ASM(fclBankManagerCreateData);
INCLUDE_ASM(fldBustupParamReadRequest);
s32 fldBustupParamReadCheck(void)
{
    fldBustupParamData *pParams = fldBustupParams;
    s32 result;

    if ((pParams->isLoaded & 1) != 0)
    {
        return 1;
    }
    if (pParams->pKeyTable == 0)
    {
        result = readCheckPakFile(pParams->pBustupParamPak);
        if (result == 0)
        {
            return result;
        }
        fldBustupParamSetup();
        pParams = fldBustupParams;
        if (pParams->pEyePlayEntries != NULL)
        {
            goto done;
        }
    }
    else if (pParams->pEyePlayEntries != NULL)
    {
        goto done;
    }
    result = readCheckPakFile(pParams->pEyePlayParamPak);
    if (result == 0)
    {
        return result;
    }
    fldBustupEyePlayParamSetup();
    pParams = fldBustupParams;
done:
    *(u32 *)&pParams->isLoaded |= 1;
    return 1;
}


INCLUDE_ASM(fldBustupParamSetup);
INCLUDE_ASM(fldBustupEyePlayParamSetup);
INCLUDE_ASM(fclBankManagerFindBustupEntry);
INCLUDE_ASM(fclBankManagerFindEntryById);
INCLUDE_ASM(frFontBustupGetFlags);
INCLUDE_ASM(fclBankManagerStartTask);
s64 fclBankManagerDrawQuiet(f32 scale)
{
    fclBankManagerDraw(scale);
    return 0;
}

INCLUDE_ASM(itfBustupReleaseTaskStart);
INCLUDE_ASM(itfBustupReleaseUpdate);
INCLUDE_ASM(itfBustupReleaseFree);
