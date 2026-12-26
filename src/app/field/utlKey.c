#include "include_asm.h"
#include "app/field/utlKey.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/pad/padManager.h"
#include "app/utility/utlListCtrl.h"
#include "app/kernel/fldInput_2.h"

INCLUDE_ASM(utlScrollBarCreate);
#ifdef NON_MATCHING
// 1/55 words differ
f32 utlKeyHelpCalcSlotRect(utlKeyHelpSlotRef *a0, s64 *a1, f32 a2)
{
    sprMainSpriteInstance **pSprite = (sprMainSpriteInstance **)a1;
    f32 x;
    f32 y;

    x = (sprMainGetVertexPosX(*pSprite, 0) - a2) / 1920.0f;
    y = sprMainGetVertexPosY(*pSprite, 0);
    a0->left = x;
    a0->top = y / 1080.0f;
    x = sprMainGetVertexPosX(*pSprite, 2) / 1920.0f;
    y = sprMainGetVertexPosY(*pSprite, 2);
    a0->right = x;
    a0->bottom = y / 1080.0f;
    x = sprMainGetVertexPosX(*pSprite, 3) / 1920.0f;
    y = sprMainGetVertexPosY(*pSprite, 3);
    a0->dispLeft = x;
    a0->dispTop = y / 1080.0f;
    x = (sprMainGetVertexPosX(*pSprite, 1) - a2) / 1920.0f;
    y = sprMainGetVertexPosY(*pSprite, 1) / 1080.0f;
    a0->dispRight = x;
    a0->dispBottom = y;
    return y;
}

#else
#ifdef NON_MATCHING
// 1/56 words differ
f32 utlKeyHelpCalcSlotRect(utlKeyHelpSlotRef *a0, s64 *a1, f32 a2)
{
    sprMainSpriteInstance **pSprite = (sprMainSpriteInstance **)a1;
    f32 x;
    f32 y;

    x = (sprMainGetVertexPosX(*pSprite, 0) - a2) / 1920.0f;
    y = sprMainGetVertexPosY(*pSprite, 0);
    a0->left = x;
    a0->top = y / 1080.0f;
    x = sprMainGetVertexPosX(*pSprite, 2) / 1920.0f;
    y = sprMainGetVertexPosY(*pSprite, 2);
    a0->right = x;
    a0->bottom = y / 1080.0f;
    x = sprMainGetVertexPosX(*pSprite, 3) / 1920.0f;
    y = sprMainGetVertexPosY(*pSprite, 3);
    a0->dispLeft = x;
    a0->dispTop = y / 1080.0f;
    x = (sprMainGetVertexPosX(*pSprite, 1) - a2) / 1920.0f;
    y = sprMainGetVertexPosY(*pSprite, 1) / 1080.0f;
    a0->dispRight = x;
    a0->dispBottom = y;
    return y;
}
#else
INCLUDE_ASM(utlKeyHelpCalcSlotRect);
#endif

#endif

INCLUDE_ASM(fldSpriteQuadPosAppend);
f32 fldButtonQueryGetAxisScaled(fldButtonQueryState *a0)
{
    return a0->level * 200.0f;
}

INCLUDE_ASM(fldPanelMapGetPosRatio);
INCLUDE_ASM(fldButtonStateGetAnalog);
#ifdef NON_MATCHING
// 2/26 words differ
void utlKeyHelpSetSwitchQuery(utlSwitchQuery *a0, s64 *a1, s32 a2, s32 a3, s32 a4)
{
    utlKeyHelpCalcSlotRect((utlKeyHelpSlotRef *)utlKeyHelpSlotRect, a1, 0.0f);
    a0->pName = (s64)"KeyHelpButton";
    a0->pSlotRectFn = (s64)utlKeyHelpSlotRect;
    a0->maxNum = 4;
    a0->kind = a2;
    a0->index = a3;
    a0->isEnabled = a4;
}

#else
#ifdef NON_MATCHING
// 2/28 words differ
void utlKeyHelpSetSwitchQuery(utlSwitchQuery *a0, s64 *a1, s32 a2, s32 a3, s32 a4)
{
    utlKeyHelpCalcSlotRect((utlKeyHelpSlotRef *)utlKeyHelpSlotRect, a1, 0.0f);
    a0->pName = (s64)"KeyHelpButton";
    a0->pSlotRectFn = (s64)utlKeyHelpSlotRect;
    a0->maxNum = 4;
    a0->kind = a2;
    a0->index = a3;
    a0->isEnabled = a4;
}
#else
INCLUDE_ASM(utlKeyHelpSetSwitchQuery);
#endif

#endif

#ifdef NON_MATCHING
// 7/59 words differ
f32 *fldSelectRectSetFromSprite(void **a1, void **a2, s32 a3)
{
    f32 v[8];
    f32 x;
    f32 y;
    x = sprMainGetVertexPosX((sprMainSpriteInstance *)*a2, 0) / 1920.0f;
    y = sprMainGetVertexPosY((sprMainSpriteInstance *)*a2, 0);
    v[0] = x;
    v[1] = y / 1080.0f;
    x = sprMainGetVertexPosX((sprMainSpriteInstance *)*a2, 2) / 1920.0f;
    y = sprMainGetVertexPosY((sprMainSpriteInstance *)*a2, 2);
    v[2] = x;
    v[3] = y / 1080.0f;
    x = sprMainGetVertexPosX((sprMainSpriteInstance *)*a2, 3) / 1920.0f;
    y = sprMainGetVertexPosY((sprMainSpriteInstance *)*a2, 3);
    v[4] = x;
    v[5] = y / 1080.0f;
    x = sprMainGetVertexPosX((sprMainSpriteInstance *)*a2, 1) / 1920.0f;
    y = sprMainGetVertexPosY((sprMainSpriteInstance *)*a2, 1);
    v[6] = x;
    v[7] = y / 1080.0f;
    return fldSelectRectSetVertices(*a1, (fldKeyhelpSlotRef *)v, 4);
}

#else
#ifdef NON_MATCHING
// 7/60 words differ
f32 *fldSelectRectSetFromSprite(void **a1, void **a2, s32 a3)
{
    utlKeyHelpSlotRef rect;
    f32 x;
    f32 y;

    x = sprMainGetVertexPosX((sprMainSpriteInstance *)*a2, 0) / 1920.0f;
    y = sprMainGetVertexPosY((sprMainSpriteInstance *)*a2, 0);
    rect.left = x;
    rect.top = y / 1080.0f;
    x = sprMainGetVertexPosX((sprMainSpriteInstance *)*a2, 2) / 1920.0f;
    y = sprMainGetVertexPosY((sprMainSpriteInstance *)*a2, 2);
    rect.right = x;
    rect.bottom = y / 1080.0f;
    x = sprMainGetVertexPosX((sprMainSpriteInstance *)*a2, 3) / 1920.0f;
    y = sprMainGetVertexPosY((sprMainSpriteInstance *)*a2, 3);
    rect.dispLeft = x;
    rect.dispTop = y / 1080.0f;
    x = sprMainGetVertexPosX((sprMainSpriteInstance *)*a2, 1) / 1920.0f;
    y = sprMainGetVertexPosY((sprMainSpriteInstance *)*a2, 1);
    rect.dispRight = x;
    rect.dispBottom = y / 1080.0f;
    return fldSelectRectSetVertices(*a1, (fldKeyhelpSlotRef *)&rect, 4);
}
#else
INCLUDE_ASM(fldSelectRectSetFromSprite);
#endif

#endif

INCLUDE_ASM(fldSelectRectSetFromList);
#ifdef NON_MATCHING
// 7/60 words differ
f32 *sprMainSetCornerPositions(void **a1, void **a2)
{
    utlKeyHelpSlotRef rect;
    f32 x;
    f32 y;

    x = sprMainGetCornerPosX((sprMainSpriteInstance *)*a2, 0) / 1920.0f;
    y = sprMainGetCornerPosY((sprMainSpriteInstance *)*a2, 0);
    rect.left = x;
    rect.top = y / 1080.0f;
    x = sprMainGetCornerPosX((sprMainSpriteInstance *)*a2, 2) / 1920.0f;
    y = sprMainGetCornerPosY((sprMainSpriteInstance *)*a2, 2);
    rect.right = x;
    rect.bottom = y / 1080.0f;
    x = sprMainGetCornerPosX((sprMainSpriteInstance *)*a2, 3) / 1920.0f;
    y = sprMainGetCornerPosY((sprMainSpriteInstance *)*a2, 3);
    rect.dispLeft = x;
    rect.dispTop = y / 1080.0f;
    x = sprMainGetCornerPosX((sprMainSpriteInstance *)*a2, 1) / 1920.0f;
    y = sprMainGetCornerPosY((sprMainSpriteInstance *)*a2, 1);
    rect.dispRight = x;
    rect.dispBottom = y / 1080.0f;
    return fldSelectRectSetVertices(*a1, (fldKeyhelpSlotRef *)&rect, 4);
}
#else
INCLUDE_ASM(sprMainSetCornerPositions);
#endif

#ifdef NON_MATCHING
// 51/188 words differ
s64 utlListCtrlUpdateInput(void **a1, utlListCtrlWork_s *a2)
{
    a2->bLockCursor = a2->Flag & 1;
    if ((sprInputCheckAnyHold((u32)a2->PadNo, (u16)a2->NextItemPadID) & 1) ||
        fldPersonaStatusCheckHold((fldPersonaStatusDrawState *)*a1, (u16)a2->NextItemPadID))
    {
        if ((a2->Flag & 2) || a2->ScrollPos + a2->CursorPos != a2->ItemNum - 1)
        {
            a2->bLockCursor = 0;
        }
        return utlListCtrlMoveCursorNext(a2) != 0;
    }
    if ((sprInputCheckAnyHold((u32)a2->PadNo, (u16)a2->PrevItemPadID) & 1) ||
        fldPersonaStatusCheckHold((fldPersonaStatusDrawState *)*a1, (u16)a2->PrevItemPadID))
    {
        if ((a2->Flag & 2) || a2->ScrollPos + a2->CursorPos)
        {
            a2->bLockCursor = 0;
        }
        return 2 * (utlListCtrlMoveCursorPrev(a2) != 0);
    }
    if ((sprInputCheckAnyHold((u32)a2->PadNo, (u16)a2->NextPagePadID) & 1) ||
        fldPersonaStatusCheckHold((fldPersonaStatusDrawState *)*a1, (u16)a2->NextPagePadID))
    {
        return 3 * (utlListCtrlParamMoveCursorNext((utlListCtrlPage *)a2) != 0);
    }
    if ((sprInputCheckAnyHold((u32)a2->PadNo, (u16)a2->PrevPagePadID) & 1) ||
        fldPersonaStatusCheckHold((fldPersonaStatusDrawState *)*a1, (u16)a2->PrevPagePadID))
    {
        return 4 * (utlListCtrlParamMoveCursorPrev((utlListCtrlPage *)a2) != 0);
    }
    if ((a2->Flag & 4) == 0)
    {
        return 0;
    }
    if (fldInputMaskCheckAny((btlGuiButtonMashRefObject *)*a1, (u16)a2->NextItemPadID))
    {
        if (utlListCtrlMoveCursorNext(a2))
        {
            return 1;
        }
    }
    else if (fldInputMaskCheckAny((btlGuiButtonMashRefObject *)*a1, (u16)a2->PrevItemPadID))
    {
        if (utlListCtrlMoveCursorPrev(a2))
        {
            return 2;
        }
    }
    else if (fldInputMaskCheckAny((btlGuiButtonMashRefObject *)*a1, (u16)a2->NextPagePadID))
    {
        if (utlListCtrlParamMoveCursorNext((utlListCtrlPage *)a2))
        {
            return 3;
        }
    }
    else if (fldInputMaskCheckAny((btlGuiButtonMashRefObject *)*a1, (u16)a2->PrevPagePadID) &&
             utlListCtrlParamMoveCursorPrev((utlListCtrlPage *)a2))
    {
        return 4;
    }
    if (subInputMaskHasAny(a2->PadNo, (u16)a2->NextItemPadID) & 1)
    {
        if (sprInputCheckAnyTrigger(a2->PadNo, (u16)a2->NextItemPadID) & 1)
        {
            return utlListCtrlMoveCursorNext(a2) != 0;
        }
        return 0;
    }
    if (subInputMaskHasAny(a2->PadNo, (u16)a2->PrevItemPadID) & 1)
    {
        if (sprInputCheckAnyTrigger(a2->PadNo, (u16)a2->PrevItemPadID) & 1)
        {
            return 2 * (utlListCtrlMoveCursorPrev(a2) != 0);
        }
        return 0;
    }
    if (!(subInputMaskHasAny(a2->PadNo, (u16)a2->NextPagePadID) & 1))
    {
        if ((subInputMaskHasAny(a2->PadNo, (u16)a2->PrevPagePadID) & 1) &&
            (sprInputCheckAnyTrigger(a2->PadNo, (u16)a2->PrevPagePadID) & 1))
        {
            return 4 * (utlListCtrlParamMoveCursorPrev((utlListCtrlPage *)a2) != 0);
        }
        return 0;
    }
    if (!(sprInputCheckAnyTrigger(a2->PadNo, (u16)a2->NextPagePadID) & 1))
    {
        return 0;
    }
    if (utlListCtrlParamMoveCursorNext((utlListCtrlPage *)a2))
    {
        return 3;
    }
    return 0;
}

#else
INCLUDE_ASM(utlListCtrlUpdateInput);
#endif
