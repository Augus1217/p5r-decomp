#include "include_asm.h"
#include "app/battle/gui/btlGuiUtility.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/battle/btlRoute.h"
#include "app/system/font/frFont.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "target/core/src/graphics/gfdIm2D.h"
#include "app/graphics/polygon/polygon.h"

INCLUDE_ASM(_ZN3btl19CommandPanelUtility12TargetSelectEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEtPNS3_11PointerListIS6_EES9_j);
INCLUDE_ASM(_ZN3btl19CommandPanelUtility15DrawTextMessageEP9sprWork_sPcR17gfdCommonVec2_tagfcj);
INCLUDE_ASM(btlGuiUtilityIsSkillAnimPending);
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

INCLUDE_ASM(btlGuiDrawFontExLarge);
INCLUDE_ASM(btlFontCreateJobScaled);
#ifdef NON_MATCHING
// 15/23 words differ
s64 btlGuiDrawFontAtScreenWidth(char *a0, char a1, char a2)
{
    s32 screenWidth = gfdDeviceRenderGetScreenWidth();
    return frFontDrawEx((f32)screenWidth, 0.0f, 0.0f, 0, a1, a2, a0, 1, 0);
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

INCLUDE_ASM(btlRenderQuads);
void btlPrimDrawRectScaled(polygonRectColor *a0, u32 a1, u32 a2, u32 a3, bool noScale, f32 x, f32 y, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12)
{
    if (!noScale)
    {
        x *= 1.5f;
        y *= 1.5f;
    }
    plgPrimDataDrawInternal(a0, a1, a2, a3, x, y, a7, a8, a9, a10, a11, a12);
}

void btlDrawPolygonRect(polygonRectColor *a0, u32 a1, u32 a2, u32 a3, f32 x, f32 y, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 offX, f32 offY)
{
    plgPrimDataDrawInternal(a0, a1, a2, a3, x + offX * 1.5f, y + offY * 1.5f, a6, a7, a8, a9, a10, a11);
}

f32 btlScaleCurveSplit09(f32 a1)
{
    f32 t = __builtin_fminf(a1 / 0.1f, 1.0f);
    if (t < 0.9f)
    {
        return (t / 0.9f) * 1.1f;
    }
    return 1.1f - ((t - 0.9f) / 0.1f) * 0.1f;
}

f32 btlScaleCurveSplit08(f32 a1)
{
    f32 t = __builtin_fminf(a1 / 0.1f, 1.0f);
    if (t < 0.8f)
    {
        return (t / 0.8f) * 1.1f;
    }
    return ((t - 0.8f) / -0.2f) * 0.1f + 1.1f;
}

f32 btlScaleCurveSplit08Wide(f32 a0)
{
    f32 t = __builtin_fminf(a0 / 0.2f, 1.0f);
    if (t < 0.8f)
    {
        return (t / 0.8f) * 1.3f;
    }
    return ((t - 0.8f) / -0.2f) * 0.3f + 1.3f;
}

f32 btlScaleCurveSplit07(f32 a1)
{
    f32 t = __builtin_fminf(a1 / 0.1f, 1.0f);
    if (t < 0.7f)
    {
        return (t / 0.7f) * 1.2f;
    }
    return ((t - 0.7f) / -0.3f) * 0.1f + 1.2f;
}

INCLUDE_ASM(btlDrawFullScreenQuad);
INCLUDE_ASM(btlPackageIsEncountBattle);
INCLUDE_ASM(btlPackageGetEncountRatio);
INCLUDE_ASM(_ZN10gameBattleC1EP21gameBattleCreator_tag);
