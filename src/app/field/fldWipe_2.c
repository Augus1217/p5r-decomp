#include "include_asm.h"
#include "app/field/fldWipe_2.h"
#include "app/system/drawTask/drawTask.h"
#include "app/camp/cmpPress.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/device/pakFile.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "app/camp/cmpPersonaFront.h"

s64 fldWipeSize(void)
{
    return 768;
}

INCLUDE_ASM(fldWipeResLoad);
INCLUDE_ASM(fldWipeResUpdate);
INCLUDE_ASM(fldWipeCapture_0);
INCLUDE_ASM(fldFadeSubmit);
INCLUDE_ASM(fldFadeDraw_1);
INCLUDE_ASM(fldMypalaceWipeInit);
s64 fldAlwaysTrue_0()
{
    return 1;
}

fldFadeColor *fldFadeColorInit(fldFadeColor * a0)
{
    a0->color = 0xFF000000;
    return (s64)a0;
}

INCLUDE_ASM(fldSlotObjInit);
INCLUDE_ASM(fldSlotObjSetup);
INCLUDE_ASM(fldSlotObjInitAlt);
INCLUDE_ASM(fldSlotObjInitExt);
s64 fldStateObjInit(fldStateFlagsInit *state)
{
    state->count = 0;
    state->flags |= 10;
    return (s64)state;
}

bool fldStateFlagIsClear(u8 *flags)
{
    return (*flags & 2) == 0;
}

INCLUDE_ASM(fldWipeRender);
INCLUDE_ASM(fldRenderStateReset);
#ifdef NON_MATCHING
// 91/104 words differ
void fldScreenTextureDraw_0(gfdTexture *texture, char alpha)
{
    gfdIm2DVertex verts[4];

    if (texture != NULL)
    {
        f32 width = (f32)gfdDeviceRenderGetScreenWidth();
        f32 height = (f32)gfdDeviceRenderGetScreenHeight();
        f32 centerX = (f32)gfdDeviceRenderGetScreenWidth() * 0.5f;
        f32 centerY = (f32)gfdDeviceRenderGetScreenHeight() * 0.5f;
        f32 shiftHalfW = (width * 0.5f) * 0.0f;
        f32 shiftHalfH = (height * 0.5f) * 0.0f;
        f32 shiftNegH = (height * -0.5f) * 0.0f;
        f32 shiftNegW = (width * -0.5f) * 0.0f;
        s32 color = alpha | 0xFFFFFF00;

        verts[0].x = centerX + ((width * -0.5f) - shiftNegH);
        verts[0].y = (shiftNegW + (height * -0.5f)) + centerY;
        verts[0].z = 0.0f;
        verts[0].rgba = color;
        verts[0].u = 0.0f;
        verts[0].v = 0.0f;
        verts[1].x = centerX + ((width * 0.5f) - shiftNegH);
        verts[1].y = (shiftHalfW + (height * -0.5f)) + centerY;
        verts[1].z = 0.0f;
        verts[1].rgba = color;
        verts[1].u = 1.0f;
        verts[1].v = 0.0f;
        verts[2].x = centerX + ((width * -0.5f) - shiftHalfH);
        verts[2].y = (shiftNegW + (height * 0.5f)) + centerY;
        verts[2].z = 0.0f;
        verts[2].rgba = color;
        verts[2].u = 0.0f;
        verts[2].v = 1.0f;
        verts[3].x = centerX + ((width * 0.5f) - shiftHalfH);
        verts[3].y = (shiftHalfW + (height * 0.5f)) + centerY;
        verts[3].z = 0.0f;
        verts[3].rgba = color;
        verts[3].u = 1.0f;
        verts[3].v = 1.0f;
        gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
        gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
        shdIm2DRenderPrimitive(4, verts, 4, 0, NULL);
        gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 8, 9, 0, 1);
        shdIm2DRenderPrimitive(4, verts, 4, 0, texture);
        gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 4, 5, 4, 5);
    }
}
#else
INCLUDE_ASM(fldScreenTextureDraw_0);
#endif

INCLUDE_ASM(fldWipeGridDraw);
INCLUDE_ASM(fldWipeMorganaUpdate);
INCLUDE_ASM(fldCardTexturePoll);
INCLUDE_ASM(fldWipeObjRelease);
bool fldRefIsSet(fldRef *ref)
{
    return ref->active != 0;
}

INCLUDE_ASM(fldGameDataGetEntry);
INCLUDE_ASM(fldWaveApply);
#ifdef NON_MATCHING
// 20/34 words differ
s64 fldWipeMorganaEnd(gfdTask *task)
{
    fldWipeMorgana *work = (fldWipeMorgana *)task->workData;
    s64 result = 0;

    if (fldCardTexturePoll(work) & 1)
    {
        if (work != NULL)
        {
            if (work->pTexture != 0)
            {
                gfdTextureRelease((gfdTexture *)work->pTexture);
                work->pTexture = 0;
            }
            if (work->pTexLoad != 0)
            {
                gfdTextureRelease((gfdTexture *)work->pTexLoad);
                work->pTexLoad = 0;
            }
            if (work->pAsync != 0)
            {
                gfdTextureRelease((gfdTexture *)work->pAsync);
                work->pAsync = 0;
            }
            if (work->pPakFile != 0)
            {
                freePakFile((PAK_FILE *)work->pPakFile);
                work->pPakFile = 0;
            }
            gfdMemFree(work);
        }
        result = -1;
    }
    return result;
}
#else
INCLUDE_ASM(fldWipeMorganaEnd);
#endif

s64 fldBoundsWidth(void)
{
    return 496;
}

#ifdef NON_MATCHING
// 3/32 words differ
void fldCaptureUpdate_2(fldCaptureTexture *capture, long double unused)
{
    gfdTexture *texture = (gfdTexture *)capture->pTexture;

    if (texture == NULL)
    {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = (u32)j_gfdDeviceGetHeight();

        texture = gfdTextureCreateBlank(width, height, 4, 16);
        capture->pTexture = (s64)texture;
    }
    if ((capture->texFlags & 8) == 0)
    {
        gfdRenderCaptureEx(53, texture, 0);
        capture->texFlags |= 8;
    }
}
#else
INCLUDE_ASM(fldCaptureUpdate_2);
#endif

INCLUDE_ASM(fldDrawTaskSubmit);
INCLUDE_ASM(fldDrawStateSet);
INCLUDE_ASM(fldWipeParallelLoad);
