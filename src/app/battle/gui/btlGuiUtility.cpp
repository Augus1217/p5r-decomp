#include "include_asm.h"
#include "app/battle/gui/btlGuiUtility.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/battle/btlRoute.h"
#include "app/system/font/frFont.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "target/core/src/graphics/gfdIm2D.h"
#include "app/graphics/polygon/polygon.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "app/system/shared/shdPrimitive.h"
#include "app/camp/cmpPersonaFront.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN3btl19CommandPanelUtility12TargetSelectEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEtPNS3_11PointerListIS6_EES9_j);
INCLUDE_ASM(_ZN3btl19CommandPanelUtility15DrawTextMessageEP9sprWork_sPcR17gfdCommonVec2_tagfcj);
s32 btlGuiUtilityIsSkillAnimPending()
{
    return false;
}

s32 btlGuiUtilityIsSkillAnimDone()
{
    return 1;
}

INCLUDE_ASM(_ZN3btl19CommandPanelUtility13TargetSelect2EPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEtPNS3_11PointerListIS6_EES9_jPj);
char btlGuiUtilitySetScaledPos(sprWork_s *sprite, f32 x, f32 y, f32 z)
{
    return sprSetPos(sprite, x * 1.5f, y * 1.5f, z);
}

INCLUDE_ASM(btlGuiUtilitySetupScaleCenterSprite);
INCLUDE_ASM(btlGuiUtilitySetupSpriteExtra);
INCLUDE_ASM(btlGuiUtilitySetupSpriteBase);
INCLUDE_ASM(btlGuiUtilitySetupSpriteScaleCenter);
INCLUDE_ASM(btlGuiUtilitySetupSpriteVariant);
INCLUDE_ASM(btlGuiUtilityDraw3DSprite);
INCLUDE_ASM(btlGuiUtilitySetupSpriteOffset);
INCLUDE_ASM(_ZN3btl19CommandPanelUtility12Draw2DSpriteEP9sprWork_sjRN3gfw4Vec2Ef);
INCLUDE_ASM(btlGuiUtilitySetupSpriteScaleFlag);
INCLUDE_ASM(btlGuiUtilitySetupSpriteFit);
INCLUDE_ASM(btlGuiUtilitySetupSpriteExact);
INCLUDE_ASM(btlGuiUtilitySetupSpriteFullWidth);
INCLUDE_ASM(_ZN3btl19CommandPanelUtility12Draw2DCircleERN3gfw4Vec2ES3_j);
void btl::CommandPanelUtility::Draw2DText(char *pMess, gfw::Vec2 &pos, u32 color, u32 style, f32 rot)
{
    frFontDrawEx2(pos.m_X * 1.5f, pos.m_Y * 1.5f, 0.0f, color, 0, style, pMess, 0, 0, rot, 0);
}

void btlIgnoreRender(void)
{
}

void btlIgnoreUpdate()
{
}

s32 btlGuiDrawFontExLarge(f32 x, f32 y, f32 z, u32 rgba, char no, char style, char *pstr, s32 flag, u32 data)
{
    return frFontDrawEx(x * 1.5f, y * 1.5f, z, rgba, no, style, pstr, flag, data);
}

INCLUDE_ASM(btlFontCreateJobScaled);
#ifdef NON_MATCHING
// 15/23 words differ
s64 btlGuiDrawFontAtScreenWidth(char *pStr, char no, char style)
{
    s32 screenWidth = gfdDeviceRenderGetScreenWidth();
    return frFontDrawEx((f32)screenWidth, 0.0f, 0.0f, 0, no, style, pStr, 1, 0);
}

#else
INCLUDE_ASM(btlGuiDrawFontAtScreenWidth);
#endif

#ifdef NON_MATCHING
// 41/46 words differ
void btlRenderIndexedQuads(u32 prio, u8 primType, gfdIm2DVertexG4 *verts, s32 count, void *idx, s32 idxCount, u32 flags)
{
    for (s32 i = 0; i < count; i++) {
        f32 y = verts[i].y * 1.5f;
        verts[i].x = verts[i].x * 1.5f;
        verts[i].y = y;
    }
    gfdIm2DRenderIndexedPrimitiveG4(prio, primType, verts, count, idx, idxCount, 1, flags);
}

#else
INCLUDE_ASM(btlRenderIndexedQuads);
#endif

#ifdef NON_MATCHING
// 14/48 words differ
s64 btlRenderQuads(s64 prio, s64 primType, s64 pVertices, s64 numVertices, s64 flags)
{
    gfdIm2DVertex *pVert = (gfdIm2DVertex *)pVertices;
    u32 count = (u32)numVertices;
    for (u32 i = 0; i != count; i++)
    {
        f32 y = pVert->y * 1.5f;
        pVert->x = pVert->x * 1.5f;
        pVert->y = y;
        pVert++;
    }
    return gfdIm2DRenderPrimitive(prio, primType, pVertices, numVertices, flags, 0);
}

#else
INCLUDE_ASM(btlRenderQuads);
#endif

void btlPrimDrawRectScaled(polygonRectColor *pRects, u32 a1, u32 alpha, u32 prio, bool noScale, f32 x, f32 y, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12)
{
    if (!noScale)
    {
        x *= 1.5f;
        y *= 1.5f;
    }
    plgPrimDataDrawInternal(pRects, a1, alpha, prio, x, y, a7, a8, a9, a10, a11, a12);
}

void btlDrawPolygonRect(polygonRectColor *pRects, u32 a1, u32 alpha, u32 prio, f32 x, f32 y, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 offX, f32 offY)
{
    plgPrimDataDrawInternal(pRects, a1, alpha, prio, x + offX * 1.5f, y + offY * 1.5f, a6, a7, a8, a9, a10, a11);
}

f32 btlScaleCurveSplit09(f32 time)
{
    f32 t = __builtin_fminf(time / 0.1f, 1.0f);
    if (t < 0.9f)
    {
        return (t / 0.9f) * 1.1f;
    }
    return 1.1f - ((t - 0.9f) / 0.1f) * 0.1f;
}

f32 btlScaleCurveSplit08(f32 time)
{
    f32 t = __builtin_fminf(time / 0.1f, 1.0f);
    if (t < 0.8f)
    {
        return (t / 0.8f) * 1.1f;
    }
    return ((t - 0.8f) / -0.2f) * 0.1f + 1.1f;
}

f32 btlScaleCurveSplit08Wide(f32 time)
{
    f32 t = __builtin_fminf(time / 0.2f, 1.0f);
    if (t < 0.8f)
    {
        return (t / 0.8f) * 1.3f;
    }
    return ((t - 0.8f) / -0.2f) * 0.3f + 1.3f;
}

f32 btlScaleCurveSplit07(f32 time)
{
    f32 t = __builtin_fminf(time / 0.1f, 1.0f);
    if (t < 0.7f)
    {
        return (t / 0.7f) * 1.2f;
    }
    return ((t - 0.7f) / -0.3f) * 0.1f + 1.2f;
}

#ifdef NON_MATCHING
// 22/40 words differ
f64 btlDrawFullScreenQuad(s64 a1)
{
    u32 prio = (u32)a1;
    gfdRenderSetBlendFunc(prio, 0, 1, 1, 0);
    s32 width = gfdDeviceRenderGetScreenWidth();
    s32 height = gfdDeviceRenderGetScreenHeight();
    gfdIm2DVertexG4 *pVerts = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 64);
    f32 y = (f32)height * 1.5f;
    f32 x = (f32)width * 1.5f;
    pVerts[1].rgba = -256;
    pVerts[2].x = 0.0f;
    pVerts[2].z = 0.0f;
    pVerts[2].rgba = -256;
    pVerts[3].z = 0.0f;
    pVerts[3].rgba = -256;
    pVerts[0].x = 0.0f;
    pVerts[0].y = 0.0f;
    pVerts[0].z = 0.0f;
    pVerts[0].rgba = -256;
    pVerts[1].y = 0.0f;
    pVerts[1].z = 0.0f;
    pVerts[2].y = y;
    pVerts[1].x = x;
    pVerts[3].x = x;
    pVerts[3].y = y;
    gfdIm2DRenderPrimitiveG4(prio, 4, pVerts, 4, 1);
}

#else
INCLUDE_ASM(btlDrawFullScreenQuad);
#endif

INCLUDE_ASM(btlPackageIsEncountBattle);
INCLUDE_ASM(btlPackageGetEncountRatio);
INCLUDE_ASM(_ZN10gameBattleC1EP21gameBattleCreator_tag);
