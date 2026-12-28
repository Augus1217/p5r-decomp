#include "include_asm.h"
#include "app/battle/gui/btlGuiResult.h"
#include "app/battle/gfw/src/system/gfwMemory.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "target/core/src/utility/gfdMisc.h"
#include "app/battle/btlguiChallenge.h"

INCLUDE_ASM(btlGuiGetSpriteTexHeight);
INCLUDE_ASM(btlGuiDrawResultPanel);
INCLUDE_ASM(btlGuiDrawResultSprite);
INCLUDE_ASM(btlGuiSystemBgmAlloc);
INCLUDE_ASM(btlGuiListClear);
#ifdef NON_MATCHING
// 4/42 words differ
void btlGuiAuthenticCommandDrawBackdrop(s64 a1, s64 prio)
{
    gfdRect rect;
    gfdRGBA color;

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 8);
    rect.x = 0.0f;
    rect.y = 0.0f;
    rect.w = 1920.0f;
    rect.h = 1080.0f;
    gfdUInt32ToRGBA(0, &color);
    gfdPrimRectangle2D(prio, &color, &rect, 0.0f);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
}

#else
INCLUDE_ASM(btlGuiAuthenticCommandDrawBackdrop);
#endif

INCLUDE_ASM(btlGuiAuthenticCommandDrawSprite);
INCLUDE_ASM(btlGuiGetResultMessage);
INCLUDE_ASM(btlGuiDrawRotatedQuad);
INCLUDE_ASM(btlSpawnEffectNode);
INCLUDE_ASM(btlGuiDrawResultIcon);
INCLUDE_ASM(btlGuiAuthenticCommandDrawNumberAt);
INCLUDE_ASM(btlGuiBuildSpriteQuad);
INCLUDE_ASM(btlRemoveSceneNode);
INCLUDE_ASM(btlStartChallengeRound);
void btl::guiChallenge::Update(btl::Package *pPackage)
{
}

INCLUDE_ASM(_ZN12btlItemGroupD0Ev);
INCLUDE_ASM(_ZN12btlItemGroup7NewItemElll);
void btlItemGroup::DeleteItem(void *pItem)
{
    if (pItem != nullptr)
    {
        gfw::MemObject::operator delete(pItem);
    }
}

INCLUDE_ASM(_ZN11btlItemPoolD0Ev);
INCLUDE_ASM(_ZN11btlItemPool7NewItemElll);
void btlItemPool::DeleteItem(void *pItem)
{
    if (pItem != nullptr)
    {
        gfw::MemObject::operator delete(pItem);
    }
}
