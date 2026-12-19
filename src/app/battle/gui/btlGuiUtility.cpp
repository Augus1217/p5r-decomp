#include "include_asm.h"
#include "app/battle/gui/btlGuiUtility.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/battle/btlRoute.h"
#include "app/system/font/frFont.h"

INCLUDE_ASM(_ZN3btl19CommandPanelUtility12TargetSelectEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEtPNS3_11PointerListIS6_EES9_j);
INCLUDE_ASM(_ZN3btl19CommandPanelUtility15DrawTextMessageEP9sprWork_sPcR17gfdCommonVec2_tagfcj);
INCLUDE_ASM(btlGuiUtilityIsSkillAnimPending);
s32 btlGuiUtilityIsSkillAnimDone()
{
    return 1;
}

INCLUDE_ASM(_ZN3btl19CommandPanelUtility13TargetSelect2EPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEtPNS3_11PointerListIS6_EES9_jPj);
INCLUDE_ASM(btlGuiUtilitySetScaledPos);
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

INCLUDE_ASM(btlIgnoreUpdate);
INCLUDE_ASM(btlGuiDrawFontExLarge);
INCLUDE_ASM(btlFontCreateJobScaled);
INCLUDE_ASM(btlGuiDrawFontAtScreenWidth);
INCLUDE_ASM(btlRenderIndexedQuads);
INCLUDE_ASM(btlRenderQuads);
INCLUDE_ASM(btlPrimDrawRectScaled);
INCLUDE_ASM(btlDrawPolygonRect);
INCLUDE_ASM(btlScaleCurveSplit09);
f32 btlScaleCurveSplit08(f32 a1)
{
    f32 t = __builtin_fminf(a1 / 0.1f, 1.0f);
    if (t < 0.8f)
    {
        return (t / 0.8f) * 1.1f;
    }
    return ((t - 0.8f) / -0.2f) * 0.1f + 1.1f;
}

INCLUDE_ASM(btlScaleCurveSplit08Wide);
INCLUDE_ASM(btlScaleCurveSplit07);
INCLUDE_ASM(btlDrawFullScreenQuad);
INCLUDE_ASM(btlPackageIsEncountBattle);
INCLUDE_ASM(btlPackageGetEncountRatio);
INCLUDE_ASM(_ZN10gameBattleC1EP21gameBattleCreator_tag);
