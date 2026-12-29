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
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/utility/gfdName.h"
#include "target/core/src/kernel/gfdTask.h"
#include "lib/nn/gfx/detail.h"
#include "app/camp/cmpDraw.h"

s64 fldWipeSize(void)
{
    return 768;
}

INCLUDE_ASM(fldWipeResLoad);
INCLUDE_ASM(fldWipeResUpdate);
#ifdef NON_MATCHING
// 2/32 words differ
void fldWipeCapture_0(fldWipeCaptureState *pState, long double unused)
{
    gfdTexture *pTexture = (gfdTexture *)pState->captureTexture;

    if (pTexture == NULL)
    {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();

        pTexture = gfdTextureCreateBlank(width, height, 4, 16);
        pState->captureTexture = (s64)pTexture;
    }
    if ((pState->stateFlags & 1) == 0)
    {
        gfdRenderCaptureEx(87, pTexture, 0);
        pState->stateFlags |= 1;
    }
}

#else
void fldWipeCapture_0(fldWipeCaptureState *pState, long double a1)
{
    gfdTexture *pTexture = (gfdTexture *)pState->captureTexture;
    if (pTexture)
    {
        if (pState->stateFlags & 1)
        {
            return;
        }
    }
    else
    {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();
        pTexture = gfdTextureCreateBlank(width, height, 4, 16);
        pState->captureTexture = (s64)pTexture;
        if (pState->stateFlags & 1)
        {
            return;
        }
    }
    gfdRenderCaptureEx(0x57, pTexture, 0);
    *(u16 *)pState |= 1;
}

#endif

INCLUDE_ASM(fldFadeSubmit);
INCLUDE_ASM(fldFadeDraw_1);
#ifdef NON_MATCHING
// 8/32 words differ
void fldMypalaceWipeInit(fldMypalaceWipe *pWipe)
{
    fldWipeMorgana *pOwner = (fldWipeMorgana *)gfdMemCalloc(1, 56);

    pOwner->pPakFile = readReqPakFile("field/panel/wipe/mypalace/mypalace.pac", 1);
    pWipe->pOwner = (s64)pOwner;
    gfdDevMemSetZero(pWipe[1].workBuf, 6);
    if (fldWipeRes != NULL)
    {
        pWipe->pRes = ((s64 *)fldWipeRes)[4];
        pWipe->pSrcTex = 0;
        pWipe->pDstTex = 0;
        pWipe->pMask = 0;
    }
    else
    {
        pWipe->pDstTex = 0;
        pWipe->pMask = 0;
        pWipe->pRes = 0;
        pWipe->pSrcTex = 0;
    }
    pWipe->flags = pWipe->flags & ~0x10;
}

#else
#ifdef NON_MATCHING
// 8/32 words differ
void fldMypalaceWipeInit(fldMypalaceWipe *pWipe)
{
    s64 *pOwner;
    s64 *pRes;

    pOwner = (s64 *)gfdMemCalloc(1, 56);
    pOwner[1] = (s64)readReqPakFile("field/panel/wipe/mypalace/mypalace.pac", 1);
    pWipe->pOwner = (s64)pOwner;
    gfdDevMemSetZero(pWipe[1].workBuf, 6);
    pRes = (s64 *)fldWipeRes;
    if (pRes == NULL)
    {
        pWipe->pDstTex = 0;
        pWipe->pMask = 0;
        pWipe->pRes = 0;
        pWipe->pSrcTex = 0;
    }
    else
    {
        pWipe->pRes = pRes[4];
        pWipe->pSrcTex = 0;
        pWipe->pDstTex = 0;
        pWipe->pMask = 0;
    }
    pWipe->flags &= ~0x10;
}

#else
INCLUDE_ASM(fldMypalaceWipeInit);
#endif

#endif

s64 fldAlwaysTrue_0()
{
    return 1;
}

fldFadeColor *fldFadeColorInit(fldFadeColor * pColor)
{
    pColor->color = 0xFF000000;
    return (s64)pColor;
}

INCLUDE_ASM(fldSlotObjInit);
INCLUDE_ASM(fldSlotObjSetup);
INCLUDE_ASM(fldSlotObjInitAlt);
INCLUDE_ASM(fldSlotObjInitExt);
fldStateFlagsInit *fldStateObjInit(fldStateFlagsInit *state)
{
    state->count = 0;
    state->flags |= 10;
    return state;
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
s32 fldCardTexturePoll(fldWipeMorgana *pMorgana)
{
    s32 texSize;

    if (pMorgana != NULL && (pMorgana->flags & 2) == 0)
    {
        if ((pMorgana->flags & 1) == 0)
        {
            s32 result = readCheckPakFile((soundWidgetPakFile *)pMorgana->pPakFile);

            if (result == 0)
            {
                return result;
            }
            pMorgana->pTexture = gfdTextureCreateAsyncFromMemory((u8 *)cnvPostoPtrPakFile((soundRoyalCardPakFile *)pMorgana->pPakFile, 0, &texSize), texSize, 1, 0);
            pMorgana->pTexLoad = gfdTextureCreateAsyncFromMemory((u8 *)cnvPostoPtrPakFile((soundRoyalCardPakFile *)pMorgana->pPakFile, 1, &texSize), texSize, 1, 0);
            gfdTexture *pAsync = gfdTextureCreateAsyncFromMemory((u8 *)cnvPostoPtrPakFile((soundRoyalCardPakFile *)pMorgana->pPakFile, 2, &texSize), texSize, 1, 0);
            s32 flags = pMorgana->flags | 1;
            pMorgana->pAsync = pAsync;
            pMorgana->flags = flags;
        }
        if (pMorgana->pTexture != NULL && !gfdTextureCheckPrepared(pMorgana->pTexture))
        {
            return 0;
        }
        if (pMorgana->pTexLoad != NULL && !gfdTextureCheckPrepared(pMorgana->pTexLoad))
        {
            return 0;
        }
        if (pMorgana->pAsync != NULL && !gfdTextureCheckPrepared(pMorgana->pAsync))
        {
            return 0;
        }
        if (pMorgana->pTexture != NULL)
        {
            gfdTextureSetWrap(pMorgana->pTexture, 2, 2);
        }
        if (pMorgana->pTexLoad != NULL)
        {
            gfdTextureSetWrap(pMorgana->pTexLoad, 2, 2);
        }
        if (pMorgana->pAsync != NULL)
        {
            gfdTextureSetWrap(pMorgana->pAsync, 2, 2);
        }
        if (pMorgana->pPakFile != NULL)
        {
            freePakFile(pMorgana->pPakFile);
            pMorgana->pPakFile = NULL;
        }
        pMorgana->flags |= 2;
    }
    return 1;
}

void fldWipeObjRelease(fldWipeObj *pObj)
{
    gfdName *pName = (gfdName *)pObj->pName;
    fldWipeMorgana *pTexSet;

    if (pName != NULL)
    {
        gfdTextureReleaseInside(pName);
        pObj->pName = 0;
    }
    pTexSet = (fldWipeMorgana *)pObj->pTexSet;
    if (pTexSet != NULL)
    {
        if ((pTexSet->flags & 2) != 0)
        {
            if (pTexSet->pTexture != NULL)
            {
                gfdTextureRelease(pTexSet->pTexture);
                pTexSet->pTexture = NULL;
            }
            if (pTexSet->pTexLoad != NULL)
            {
                gfdTextureRelease(pTexSet->pTexLoad);
                pTexSet->pTexLoad = NULL;
            }
            if (pTexSet->pAsync != NULL)
            {
                gfdTextureRelease(pTexSet->pAsync);
                pTexSet->pAsync = NULL;
            }
            if (pTexSet->pPakFile != NULL)
            {
                freePakFile(pTexSet->pPakFile);
                pTexSet->pPakFile = NULL;
            }
            gfdMemFree(pTexSet);
        }
        else
        {
            gfdTaskStartCore(NULL, "_DEL_DELAY_LOAD_DATA", 14, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldWipeMorganaEnd, NULL, NULL, pTexSet, NULL);
        }
        pObj->pTexSet = 0;
    }
}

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
                gfdTextureRelease(work->pTexture);
                work->pTexture = 0;
            }
            if (work->pTexLoad != 0)
            {
                gfdTextureRelease(work->pTexLoad);
                work->pTexLoad = 0;
            }
            if (work->pAsync != 0)
            {
                gfdTextureRelease(work->pAsync);
                work->pAsync = 0;
            }
            if (work->pPakFile != 0)
            {
                freePakFile(work->pPakFile);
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
    gfdTexture *texture = capture->pTexture;

    if (texture == NULL)
    {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();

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
gfdName *fldWipeParallelLoad(gfdName **ppWork, long double unused)
{
    gfdTexture *pTexture = (gfdTexture *)ppWork[0];

    if (pTexture == NULL)
    {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();

        pTexture = gfdTextureCreateBlank(width, height, 4, 16);
        ppWork[0] = (gfdName *)pTexture;
    }
    gfdNameSet(&pTexture->name, "wipe_isekai_bg.dds");
    ppWork[1] = (gfdName *)gfdMeshLoadAsyncFromFile("field/panel/wipe/parallel/wipe_moya_bg.GMD");
    ppWork[2] = (gfdName *)gfdNodeCreate();
    ppWork[4] = (gfdName *)gfdMeshLoadAsyncFromFile("field/panel/wipe/parallel/wipe_moya01.GMD");
    ppWork[5] = (gfdName *)gfdNodeCreate();
    ppWork[7] = (gfdName *)gfdMeshLoadAsyncFromFile("field/panel/wipe/parallel/wipe_moya02.GMD");
    ppWork[8] = (gfdName *)gfdNodeCreate();
    ppWork[10] = (gfdName *)gfdMeshLoadAsyncFromFile("field/panel/wipe/parallel/wipe_moya03.GMD");
    ppWork[11] = (gfdName *)gfdNodeCreate();
    ppWork[13] = (gfdName *)gfdMeshLoadAsyncFromFile("field/panel/wipe/parallel/wipe_moya04.GMD");
    ppWork[14] = (gfdName *)gfdNodeCreate();
    ppWork[16] = (gfdName *)gfdMeshLoadAsyncFromFile("field/panel/wipe/parallel/wipe_moya05.GMD");
    ppWork[17] = (gfdName *)gfdNodeCreate();
    ppWork[19] = (gfdName *)gfdMeshLoadAsyncFromFile("field/panel/wipe/parallel/wipe_moya06.GMD");
    ppWork[20] = (gfdName *)gfdNodeCreate();
    ppWork[22] = (gfdName *)gfdMeshLoadAsyncFromFile("field/panel/wipe/parallel/wipe_moya07.GMD");
    ppWork[23] = (gfdName *)gfdNodeCreate();
    ppWork[25] = (gfdName *)gfdMeshLoadAsyncFromFile("field/panel/wipe/parallel/wipe_moya08.GMD");
    gfdName *pNode = (gfdName *)gfdNodeCreate();
    ppWork[26] = pNode;
    return pNode;
}
