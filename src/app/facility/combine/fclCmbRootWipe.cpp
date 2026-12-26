#include "include_asm.h"
#include "app/facility/combine/fclCmbRootWipe.h"
#include "app/data/datItem.h"
#include "app/facility/combine/fclCmbRoot.h"
#include "app/facility/combine/fclCmbRootSprite.h"
#include "app/camp/cmpDraw.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "app/system/shared/shdPrimitive.h"

INCLUDE_ASM(fclCmbRootDrawIconPanel);
INCLUDE_ASM(fclCombineHomeWipeStart);
INCLUDE_ASM(fclFadeRectDraw);
INCLUDE_ASM(fclCmbRootSetMaskStencil);
INCLUDE_ASM(fclCmbRootDrawRingStrip);
INCLUDE_ASM(fclMeshLoadTask);
INCLUDE_ASM(fclCmbRootDrawMenuMain);
INCLUDE_ASM(fclCmbSlotOffsetApplyList1);
INCLUDE_ASM(fclCmbSlotOffsetApplyList2);
INCLUDE_ASM(fclWipeListStartIn);
INCLUDE_ASM(fclWipeListStartOut);
INCLUDE_ASM(fclWipeListStartRandom);
INCLUDE_ASM(fclCmbCellWipeSlideOut);
INCLUDE_ASM(fclCmbCellWipeSlideInOut);
INCLUDE_ASM(fclCmbCellWipeFadeOut);
INCLUDE_ASM(fldWipeStartSlide);
INCLUDE_ASM(fldWipeStartSlideMirror);
INCLUDE_ASM(fclCmbRootMoversStartWipeIn);
INCLUDE_ASM(fclCmbRootMoversStartWipeOut);
INCLUDE_ASM(fclCmbRootSpreadRandomStart);
INCLUDE_ASM(fclUiListStartFadeWipes);
INCLUDE_ASM(fclIconSpriteInit);
INCLUDE_ASM(fclButtonSpriteInit);
INCLUDE_ASM(_ZN13gameRefHolderD1Ev);
INCLUDE_ASM(_ZN13gameRefHolderD0Ev);
INCLUDE_ASM(fclElectListCreate);
INCLUDE_ASM(fclElectMouseWorkCreate);
#ifdef NON_MATCHING
// 10/28 words differ
s32 fclCmbRootItemIsVisible(s64 itemId)
{
    s32 visible = 0;

    if ((datItemCallFunc(itemId) & 0x37FDFF) != 0 && (datItemCallFunc(itemId) & 0x17FDFF) != 0)
    {
        if (!fclCmbItemGetEquipPlayer(itemId))
        {
            visible = 1;
        }
    }
    return visible;
}
#else
INCLUDE_ASM(fclCmbRootItemIsVisible);
#endif

INCLUDE_ASM(fclCmbElectStart);
INCLUDE_ASM(fclCmbRandomListSetCreate);
INCLUDE_ASM(fclCmbMiscDrawEquipPersonaList);
INCLUDE_ASM(fclCmbTaskDestroy);
#ifdef NON_MATCHING
// 2/9 words differ
s32 fclCmbElectCheckEnd(void)
{
    return gfdTaskFindByName("FCL_CMB_ELECT_TASK") == nullptr;
}
#else
INCLUDE_ASM(fclCmbElectCheckEnd);
#endif

INCLUDE_ASM(_ZN13gameRefHolder7GetInfoEv);
INCLUDE_ASM(fclCombineDrawItem);
INCLUDE_ASM(fclCmbListCheckInput);
#ifdef NON_MATCHING
// 57/112 words differ
utlListNodeWork_s *fclCmbListWipeStartMain(fclCmbListWipeWork *pCmbListWipeWork, char a1)
{
    fclCmbListUpdate(pCmbListWipeWork->pListA);
    fclUiListStartAll((utlListWork_s **)pCmbListWipeWork->pListA);
    fclCmbListUpdate(pCmbListWipeWork->pListB);
    f32 time = cmpConvertFrameToSeconds(5);
    fclWipeCreateFade(0, 0, true, (utlListWork_s **)pCmbListWipeWork->pListB, 1.0f, 0.0f, 0.0f, time);
    fclUiListStartAll((utlListWork_s **)pCmbListWipeWork->pListB);
    fclCmbListUpdate(pCmbListWipeWork->pListC);
    if (a1 & 1)
    {
        f32 delay = cmpConvertFrameToSeconds(3);
        f32 fade = cmpConvertFrameToSeconds(3);
        fclWipeCreateFade(1, 0, true, (utlListWork_s **)pCmbListWipeWork->pListC, 0.0f, 1.0f, delay, fade);
    }
    else
    {
        fclWipeCreateFade(0, 0, true, (utlListWork_s **)pCmbListWipeWork->pListC, 0.0f, 0.0f, 0.0f, 0.0f);
    }
    return fclUiListStartAll((utlListWork_s **)pCmbListWipeWork->pListC);
}
#else
INCLUDE_ASM(fclCmbListWipeStartMain);
#endif

#ifdef NON_MATCHING
// 58/96 words differ
utlListNodeWork_s *fclCmbListWipeStartSub(fclCmbListWipeWork *pCmbListWipeWork, char a1)
{
    fclCmbListUpdate(pCmbListWipeWork->pListA);
    f32 time = cmpConvertFrameToSeconds(5);
    fclWipeCreateFade(0, 0, true, (utlListWork_s **)pCmbListWipeWork->pListA, 1.0f, 0.0f, 0.0f, time);
    fclUiListStartAll((utlListWork_s **)pCmbListWipeWork->pListA);
    fclCmbListUpdate(pCmbListWipeWork->pListB);
    fclUiListStartAll((utlListWork_s **)pCmbListWipeWork->pListB);
    fclCmbListUpdate(pCmbListWipeWork->pListC);
    if (a1 & 1)
    {
        f32 delay = cmpConvertFrameToSeconds(3);
        f32 fade = cmpConvertFrameToSeconds(3);
        fclWipeCreateFade(1, 0, true, (utlListWork_s **)pCmbListWipeWork->pListC, 0.0f, 1.0f, delay, fade);
    }
    else
    {
        fclWipeCreateFade(0, 0, true, (utlListWork_s **)pCmbListWipeWork->pListC, 0.0f, 0.0f, 0.0f, 0.0f);
    }
    return fclUiListStartAll((utlListWork_s **)pCmbListWipeWork->pListC);
}
#else
INCLUDE_ASM(fclCmbListWipeStartSub);
#endif

INCLUDE_ASM(fclCmbRootSetItemHelpMessage);
INCLUDE_ASM(fclCmbRootGetPersonaRewardItem);
INCLUDE_ASM(fclCmbRootDrawItemCell);
INCLUDE_ASM(fclCombineUpdateFadeWipes);
void fclCmbRootDrawStencilMask(void)
{
    gfdRect rect;
    gfdRGBA rgba;

    gfdRenderStateSet(53, 9, 1);
    gfdRenderSetBlendOp(53, 0, 0);
    gfdRenderSetBlendFunc(53, 0, 1, 1, 0);
    gfdRenderSetStencilTestEnable(53, 1);
    gfdRenderSetStencilOp(53, 0, 0, 2);
    gfdRenderSetStencilFunc(53, 7, 0, 0xFF);
    rgba.r = 0;
    rgba.g = 0;
    rgba.b = 0x40;
    rgba.a = 0;
    rect.x = 0.0f;
    rect.y = 0.0f;
    rect.w = (f32)gfdDeviceRenderGetScreenWidth();
    rect.h = (f32)gfdDeviceRenderGetScreenHeight();
    gfdPrimRectangle2D(53, &rgba, &rect, 0.0f);
    gfdRenderSetBlendMode(53, 1);
}

INCLUDE_ASM(fclCmbRootDrawPersonaItemIcon);
INCLUDE_ASM(fclCmbRootDrawItemEquipEntry);
INCLUDE_ASM(fclCmbRootDrawItemDetail);
INCLUDE_ASM(fclCmbRootDrawEquipOwner);
INCLUDE_ASM(fclEquipDrawAttack);
INCLUDE_ASM(fclEquipDrawDefense);
INCLUDE_ASM(fclEquipDrawBulletMax);
INCLUDE_ASM(fclEquipDrawBonusOffset);
INCLUDE_ASM(fclEquipDrawBonus);
INCLUDE_ASM(fclEquipDrawCompareArrow);
INCLUDE_ASM(fclCmbRootDrawItemNumber);
INCLUDE_ASM(fclCmbRootDrawEquipStatAttack);
INCLUDE_ASM(fclCmbRootDrawEquipStatDefense);
INCLUDE_ASM(fclCmbRootDrawItemEquipMenu);
INCLUDE_ASM(_ZN18gameTaskTypeHolderD1Ev);
INCLUDE_ASM(_ZN18gameTaskTypeHolderD0Ev);
INCLUDE_ASM(_ZN18gameTaskTypeHolder7GetInfoEv);
INCLUDE_ASM(_ZN14fclCmbGallListD1Ev);
INCLUDE_ASM(_ZN14fclCmbGallListD0Ev);
