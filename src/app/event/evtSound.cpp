#include "include_asm.h"
#include "app/event/evtSound.h"
#include "app/sound/soundApp.h"
#include "app/sound/soundManager.h"
#include "app/camp/cmpDraw.h"
#include "app/camp/cmpConfig.h"
#include "target/core/src/graphics/gfdMaterial.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/utility/gfdName.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "app/data/datUnit.h"
#include "app/system/drawTask/drawTask.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdIm2D.h"
#include "app/system/shared/shdPrimitive.h"
#include "app/battle/gui/btlGuiParty.h"
#include "app/lips/lpsLipsManager.h"
#include "app/event/evtSkip.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(evtSoundEplSetPadEnable);
INCLUDE_ASM(fldUpdateMovieFlag);
#ifdef NON_MATCHING
// 4/100 words differ
void addMeshTexture(fldMeshMaterial *pMeshMaterial, gfdTexture *pNewTexture, gfdTexture **ppOldTexture)
{
    s32 count;
    gfdMaterial **ppMaterials;

    if (pMeshMaterial == nullptr)
    {
        return;
    }
    count = pMeshMaterial->flags;
    if (count < 1)
    {
        return;
    }
    ppMaterials = (gfdMaterial **)pMeshMaterial->pMaterials;
    for (; count != 0; ppMaterials++, count--)
    {
        s32 stage = 4;
        gfdTexture *pTexture = gfdMaterialGetTexture(*ppMaterials, 4);
        s32 cmp;

        if (pTexture == nullptr)
        {
            pTexture = gfdMaterialGetTexture(*ppMaterials, 0);
            if (pTexture == nullptr)
            {
                continue;
            }
            stage = 0;
        }
        if (!textureListDestructor(&pTexture->name))
        {
            continue;
        }
        cmp = gfdNameCompareString(&pTexture->name, (char *)"wipe_tex_white.dds");
        if (pTexture != pNewTexture && cmp == 0)
        {
            if (ppOldTexture != nullptr)
            {
                *ppOldTexture = pTexture;
                gfdAtomicIncrement(&pTexture->ref.count);
            }
            gfdMaterialSetTexture(*ppMaterials, stage, pNewTexture);
        }
    }
}

#else
INCLUDE_ASM(addMeshTexture);
#endif

INCLUDE_ASM(fldEffectUpdate);
#ifdef NON_MATCHING
// 91/100 words differ
void fldDrawScreenBorder(void)
{
    gfdIm2DVertexG4 vertices[8];
    fldLayoutEntry indices = fldBorderData;
    u32 prio = drawTaskCurrentPrio();
    f32 width = (f32)gfdDeviceRenderGetScreenWidth();
    f32 height = (f32)gfdDeviceRenderGetScreenHeight();
    f32 x = width * 0.0f;
    f32 y = height * 0.0f;
    s32 i;

    vertices[0].x = x + 0.0f;
    vertices[0].y = y + 0.0f;
    vertices[1].x = width;
    vertices[1].y = y + 0.0f;
    vertices[2].x = width;
    vertices[2].y = height;
    vertices[3].x = x + 0.0f;
    vertices[3].y = height;
    vertices[4].x = x + 15.0f;
    vertices[4].y = y + 15.0f;
    vertices[5].x = width - 15.0f;
    vertices[5].y = y + 15.0f;
    vertices[6].x = width - 15.0f;
    vertices[6].y = height - 15.0f;
    vertices[7].x = x + 15.0f;
    vertices[7].y = height - 15.0f;
    for (i = 0; i < 8; i++)
    {
        vertices[i].z = 0.0f;
        vertices[i].rgba = -1;
    }
    gfdRenderStateSet(prio, 1, 1);
    gfdRenderStateSet(prio, 3, 1);
    gfdRenderStateSet(prio, 4, 0);
    gfdRenderStateSet(prio, 9, 1);
    gfdRenderStateSet(prio, 5, 1);
    gfdRenderSetBlendMode(prio, 1);
    gfdRenderSetBlendOp(prio, 0, 0);
    gfdRenderSetBlendFunc(prio, 4, 5, 4, 5);
    gfdRenderSetColorMask(prio, 15);
    gfdIm2DRenderIndexedPrimitiveG4(prio, 3, vertices, 8, &indices, 24, 1, 0);
}

#else
INCLUDE_ASM(fldDrawScreenBorder);
#endif

INCLUDE_ASM(fldDrawMenuItem);
INCLUDE_ASM(fldSpriteDraw);
INCLUDE_ASM(fldCanDrawMenu);
INCLUDE_ASM(fldMeshCalcScreenBox);
INCLUDE_ASM(fldMatrix4Mul);
void fldDrawScreenTexture(long double a0, f64 a1, f64 a2, f64 a3, f64 a4, long double a5, s64 a6, cmpDetailPageTexture *pDetailPageTexture)
{
    cmpDrawTextureFillBlend(-1, pDetailPageTexture->pTexture, 0.0f, 0.0f, 0.0f, 1280.0f, 720.0f, 1.0f, 1.0f, 0.0f);
}

INCLUDE_ASM(_ZN13evtSkipObjectD1Ev);
INCLUDE_ASM(_ZN13evtSkipObjectD0Ev);
INCLUDE_ASM(evtSoundGetListEnd);
INCLUDE_ASM(evtSoundMakeLsdPath);
INCLUDE_ASM(evtSoundRequestSetup);
#ifdef NON_MATCHING
// 5/7 words differ
s64 evtSoundRequestSetupFlags(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6)
{
    return evtSoundRequestSetup(a1, a2, a3 & 1, a4 & 1, a5 & 1, a6 & 1, 0, 0);
}

#else
INCLUDE_ASM(evtSoundRequestSetupFlags);
#endif

INCLUDE_ASM(evtSoundSyncSetup);
INCLUDE_ASM(evtSoundRelease);
INCLUDE_ASM(evtSoundStopAll);
void evtSoundFadeOutMainPlayer(s32 fadeTime)
{
    if (evtSoundSePlayer != nullptr)
    {
        if (fadeTime > 0)
        {
            soundAppPlayerFadeOut(evtSoundSePlayer, fadeTime);
        }
        else
        {
            soundAppPlayerStop(evtSoundSePlayer);
        }
    }
}

INCLUDE_ASM(evtSoundStopSE);
INCLUDE_ASM(evtSoundStopBGM);
INCLUDE_ASM(evtSoundFadeOutPlayers);
void evtSoundStopVoice(u32 voiceCue)
{
    s32 cueId = (s32)voiceCue;

    if (cueId <= 0)
    {
        if (evtSoundFlags[3] & 1)
        {
            soundAppStopGroup2(0);
            lpsLipsStop(nullptr);
            if (evtSoundFlags[3] & 1)
            {
                soundAppStopGroup2(1);
                if (evtSoundFlags[3] == 1)
                {
                    soundAppStopGroup2(2);
                }
            }
        }
    }
    else if (evtSoundFlags[3] != 0)
    {
        soundAppPlayerStopVoice(0, cueId);
        lpsLipsStop(nullptr);
        if (evtSoundFlags[3] & 1)
        {
            soundAppPlayerStopVoice(1, cueId);
            if (evtSoundFlags[3] == 1)
            {
                soundAppPlayerStopVoice(2, cueId);
            }
        }
    }
}

INCLUDE_ASM(evtCtrlSetSoundPause);
#ifdef NON_MATCHING
// 1/8 words differ
s64 evtSetVolumeClamped(f32 requestedVolume)
{
    f32 volume = requestedVolume < 1.0f ? requestedVolume : 1.0f;
    if (requestedVolume < 0.0f)
        volume = 0.0f;
    return setVolumeSndMng(0, 0, volume);
}

#else
INCLUDE_ASM(evtSetVolumeClamped);
#endif
