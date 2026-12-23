#include "include_asm.h"
#include "app/facility/fclItem.h"
#include "app/data/datUnitSkill.h"

INCLUDE_ASM(fclItemCheckEquipBonus);
#ifdef NON_MATCHING
// 16/19 words differ
s32 fclWeaponHasSkill(u64 itemId)
{
    u32 id = itemId;
    return (u16)datUnitCallSkillFunc(itemId) != 0 || datItemGetAccessorySkill(id, 0) != 0;
}
#else
INCLUDE_ASM(fclWeaponHasSkill);
#endif

INCLUDE_ASM(fclWeaponDrawBonusText);
void fclItemGetSortKey(u32 a1, s32 a2, s32 a3, u16 a4, f32 a5, f32 a6, long double a7, f32 a8)
{
    fclWeaponDrawBonusText(0xFFFFFF00, a1, a1, a1, a2, a3, a4, a5, a6, a7, a8);
}

void fclWeaponDrawBonusFront(u32 a1, s32 a2, s32 a3, u16 a4, f32 a5, f32 a6, long double a7)
{
    fclWeaponDrawBonusText(0xFFFFFF00, a1, a1, a1, a2, a3, a4, a5, a6, a7, 0.0f);
}

INCLUDE_ASM(fclWeaponDrawLabel);
INCLUDE_ASM(fclEquipBonusDraw);
INCLUDE_ASM(fclItemStartEx);
INCLUDE_ASM(fclItemAnimStart);
INCLUDE_ASM(fclItemCheckAnimEnd);
INCLUDE_ASM(fclItemSelectModeSet);
s64 fclItemCheckTrue()
{
    return 1;
}

INCLUDE_ASM(fclItemLoadStart);
INCLUDE_ASM(fclItemTextureSetCheckPrepared);
INCLUDE_ASM(fclItemMain);
INCLUDE_ASM(fclItemDell);
INCLUDE_ASM(fclItemCheckEnd);
INCLUDE_ASM(fclItemScrollEffectInit);
INCLUDE_ASM(fclItemBgRingStart);
INCLUDE_ASM(fclItemBgWordActStart);
INCLUDE_ASM(fclItemBaseMoneyStart);
INCLUDE_ASM(fclItemBGRingAnimPattern);
INCLUDE_ASM(fclItemListAnimInit);
INCLUDE_ASM(fclItemSmokeInit);
INCLUDE_ASM(fclItemCaptureMaskStart);
INCLUDE_ASM(fclItemBgDotInit);
INCLUDE_ASM(fclItemParticleInit);
INCLUDE_ASM(fclItemDrawUpperUi);
INCLUDE_ASM(fclItemMoneyBaseDraw);
INCLUDE_ASM(fclItemBGDrawHigh);
INCLUDE_ASM(curtainPolyDraw);
INCLUDE_ASM(BgRingAlphaDraw);
INCLUDE_ASM(fclItemUpdateBgWordColor);
INCLUDE_ASM(fclItemBgWordRingDraw);
INCLUDE_ASM(fclItemBGRing);
INCLUDE_ASM(fclItemBgCurveRingDraw);
INCLUDE_ASM(fclBgCircleDraw);
INCLUDE_ASM(fclBgRingFillDraw);
INCLUDE_ASM(fclBgRingEdgeDraw);
INCLUDE_ASM(fclItemBgLineQuadDraw);
INCLUDE_ASM(fclItemTopCursorDraw);
INCLUDE_ASM(fclArcanaItemListDraw);
INCLUDE_ASM(fclListHelpPriceDraw);
INCLUDE_ASM(fclListCursorDraw);
INCLUDE_ASM(fclListArrowDraw);
INCLUDE_ASM(fclMementosShopResTaskStart);
INCLUDE_ASM(fclMementosShopResLoadMain);
INCLUDE_ASM(fclMementosShopResEnd);
INCLUDE_ASM(fclMementosShopResSetData);
INCLUDE_ASM(fclShopWorkRelease);
INCLUDE_ASM(_ZN14gameWipeEffectD1Ev);
INCLUDE_ASM(_ZN14gameWipeEffectD0Ev);
