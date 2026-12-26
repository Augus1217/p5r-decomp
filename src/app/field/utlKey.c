#include "include_asm.h"
#include "app/field/utlKey.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/pad/padManager.h"
#include "app/utility/utlListCtrl.h"
#include "app/kernel/fldInput_2.h"

INCLUDE_ASM(utlScrollBarCreate);
#ifdef NON_MATCHING
// 1/55 words differ
f32 utlKeyHelpCalcSlotRect(utlKeyHelpSlotRef *pRect, s64 *ppSprite, f32 offsetX)
{
    sprMainSpriteInstance **pSprite = (sprMainSpriteInstance **)ppSprite;
    f32 x;
    f32 y;

    x = (sprMainGetVertexPosX(*pSprite, 0) - offsetX) / 1920.0f;
    y = sprMainGetVertexPosY(*pSprite, 0);
    pRect->left = x;
    pRect->top = y / 1080.0f;
    x = sprMainGetVertexPosX(*pSprite, 2) / 1920.0f;
    y = sprMainGetVertexPosY(*pSprite, 2);
    pRect->right = x;
    pRect->bottom = y / 1080.0f;
    x = sprMainGetVertexPosX(*pSprite, 3) / 1920.0f;
    y = sprMainGetVertexPosY(*pSprite, 3);
    pRect->dispLeft = x;
    pRect->dispTop = y / 1080.0f;
    x = (sprMainGetVertexPosX(*pSprite, 1) - offsetX) / 1920.0f;
    y = sprMainGetVertexPosY(*pSprite, 1) / 1080.0f;
    pRect->dispRight = x;
    pRect->dispBottom = y;
    return y;
}

#else
#ifdef NON_MATCHING
// 1/56 words differ
f32 utlKeyHelpCalcSlotRect(utlKeyHelpSlotRef *pRect, s64 *ppSprite, f32 offsetX)
{
    sprMainSpriteInstance **pSprite = (sprMainSpriteInstance **)ppSprite;
    f32 x;
    f32 y;

    x = (sprMainGetVertexPosX(*pSprite, 0) - offsetX) / 1920.0f;
    y = sprMainGetVertexPosY(*pSprite, 0);
    pRect->left = x;
    pRect->top = y / 1080.0f;
    x = sprMainGetVertexPosX(*pSprite, 2) / 1920.0f;
    y = sprMainGetVertexPosY(*pSprite, 2);
    pRect->right = x;
    pRect->bottom = y / 1080.0f;
    x = sprMainGetVertexPosX(*pSprite, 3) / 1920.0f;
    y = sprMainGetVertexPosY(*pSprite, 3);
    pRect->dispLeft = x;
    pRect->dispTop = y / 1080.0f;
    x = (sprMainGetVertexPosX(*pSprite, 1) - offsetX) / 1920.0f;
    y = sprMainGetVertexPosY(*pSprite, 1) / 1080.0f;
    pRect->dispRight = x;
    pRect->dispBottom = y;
    return y;
}
#else
INCLUDE_ASM(utlKeyHelpCalcSlotRect);
#endif

#endif

INCLUDE_ASM(fldSpriteQuadPosAppend);
f32 fldButtonQueryGetAxisScaled(fldButtonQueryState *pState)
{
    return pState->level * 200.0f;
}

INCLUDE_ASM(fldPanelMapGetPosRatio);
INCLUDE_ASM(fldButtonStateGetAnalog);
#ifdef NON_MATCHING
// 2/26 words differ
void utlKeyHelpSetSwitchQuery(utlSwitchQuery *pQuery, s64 *ppSprite, s32 kind, s32 index, s32 bEnabled)
{
    utlKeyHelpCalcSlotRect((utlKeyHelpSlotRef *)utlKeyHelpSlotRect, ppSprite, 0.0f);
    pQuery->pName = (s64)"KeyHelpButton";
    pQuery->pSlotRectFn = (s64)utlKeyHelpSlotRect;
    pQuery->maxNum = 4;
    pQuery->kind = kind;
    pQuery->index = index;
    pQuery->isEnabled = bEnabled;
}

#else
#ifdef NON_MATCHING
// 2/28 words differ
void utlKeyHelpSetSwitchQuery(utlSwitchQuery *pQuery, s64 *ppSprite, s32 kind, s32 index, s32 bEnabled)
{
    utlKeyHelpCalcSlotRect((utlKeyHelpSlotRef *)utlKeyHelpSlotRect, ppSprite, 0.0f);
    pQuery->pName = (s64)"KeyHelpButton";
    pQuery->pSlotRectFn = (s64)utlKeyHelpSlotRect;
    pQuery->maxNum = 4;
    pQuery->kind = kind;
    pQuery->index = index;
    pQuery->isEnabled = bEnabled;
}
#else
INCLUDE_ASM(utlKeyHelpSetSwitchQuery);
#endif

#endif

#ifdef NON_MATCHING
// 7/59 words differ
f32 *fldSelectRectSetFromSprite(void **ppSelect, void **ppSprite, s32 a3)
{
    f32 v[8];
    f32 x;
    f32 y;
    x = sprMainGetVertexPosX((sprMainSpriteInstance *)*ppSprite, 0) / 1920.0f;
    y = sprMainGetVertexPosY((sprMainSpriteInstance *)*ppSprite, 0);
    v[0] = x;
    v[1] = y / 1080.0f;
    x = sprMainGetVertexPosX((sprMainSpriteInstance *)*ppSprite, 2) / 1920.0f;
    y = sprMainGetVertexPosY((sprMainSpriteInstance *)*ppSprite, 2);
    v[2] = x;
    v[3] = y / 1080.0f;
    x = sprMainGetVertexPosX((sprMainSpriteInstance *)*ppSprite, 3) / 1920.0f;
    y = sprMainGetVertexPosY((sprMainSpriteInstance *)*ppSprite, 3);
    v[4] = x;
    v[5] = y / 1080.0f;
    x = sprMainGetVertexPosX((sprMainSpriteInstance *)*ppSprite, 1) / 1920.0f;
    y = sprMainGetVertexPosY((sprMainSpriteInstance *)*ppSprite, 1);
    v[6] = x;
    v[7] = y / 1080.0f;
    return fldSelectRectSetVertices(*ppSelect, (fldKeyhelpSlotRef *)v, 4);
}

#else
#ifdef NON_MATCHING
// 7/60 words differ
f32 *fldSelectRectSetFromSprite(void **ppSelect, void **ppSprite, s32 a3)
{
    utlKeyHelpSlotRef rect;
    f32 x;
    f32 y;

    x = sprMainGetVertexPosX((sprMainSpriteInstance *)*ppSprite, 0) / 1920.0f;
    y = sprMainGetVertexPosY((sprMainSpriteInstance *)*ppSprite, 0);
    rect.left = x;
    rect.top = y / 1080.0f;
    x = sprMainGetVertexPosX((sprMainSpriteInstance *)*ppSprite, 2) / 1920.0f;
    y = sprMainGetVertexPosY((sprMainSpriteInstance *)*ppSprite, 2);
    rect.right = x;
    rect.bottom = y / 1080.0f;
    x = sprMainGetVertexPosX((sprMainSpriteInstance *)*ppSprite, 3) / 1920.0f;
    y = sprMainGetVertexPosY((sprMainSpriteInstance *)*ppSprite, 3);
    rect.dispLeft = x;
    rect.dispTop = y / 1080.0f;
    x = sprMainGetVertexPosX((sprMainSpriteInstance *)*ppSprite, 1) / 1920.0f;
    y = sprMainGetVertexPosY((sprMainSpriteInstance *)*ppSprite, 1);
    rect.dispRight = x;
    rect.dispBottom = y / 1080.0f;
    return fldSelectRectSetVertices(*ppSelect, (fldKeyhelpSlotRef *)&rect, 4);
}
#else
INCLUDE_ASM(fldSelectRectSetFromSprite);
#endif

#endif

INCLUDE_ASM(fldSelectRectSetFromList);
#ifdef NON_MATCHING
// 7/60 words differ
f32 *sprMainSetCornerPositions(void **ppSelect, void **ppSprite)
{
    utlKeyHelpSlotRef rect;
    f32 x;
    f32 y;

    x = sprMainGetCornerPosX((sprMainSpriteInstance *)*ppSprite, 0) / 1920.0f;
    y = sprMainGetCornerPosY((sprMainSpriteInstance *)*ppSprite, 0);
    rect.left = x;
    rect.top = y / 1080.0f;
    x = sprMainGetCornerPosX((sprMainSpriteInstance *)*ppSprite, 2) / 1920.0f;
    y = sprMainGetCornerPosY((sprMainSpriteInstance *)*ppSprite, 2);
    rect.right = x;
    rect.bottom = y / 1080.0f;
    x = sprMainGetCornerPosX((sprMainSpriteInstance *)*ppSprite, 3) / 1920.0f;
    y = sprMainGetCornerPosY((sprMainSpriteInstance *)*ppSprite, 3);
    rect.dispLeft = x;
    rect.dispTop = y / 1080.0f;
    x = sprMainGetCornerPosX((sprMainSpriteInstance *)*ppSprite, 1) / 1920.0f;
    y = sprMainGetCornerPosY((sprMainSpriteInstance *)*ppSprite, 1);
    rect.dispRight = x;
    rect.dispBottom = y / 1080.0f;
    return fldSelectRectSetVertices(*ppSelect, (fldKeyhelpSlotRef *)&rect, 4);
}
#else
INCLUDE_ASM(sprMainSetCornerPositions);
#endif

#ifdef NON_MATCHING
// 51/188 words differ
s64 utlListCtrlUpdateInput(void **ppStatus, utlListCtrlWork_s *pList)
{
    pList->bLockCursor = pList->Flag & 1;
    if ((sprInputCheckAnyHold((u32)pList->PadNo, (u16)pList->NextItemPadID) & 1) ||
        fldPersonaStatusCheckHold((fldPersonaStatusDrawState *)*ppStatus, (u16)pList->NextItemPadID))
    {
        if ((pList->Flag & 2) || pList->ScrollPos + pList->CursorPos != pList->ItemNum - 1)
        {
            pList->bLockCursor = 0;
        }
        return utlListCtrlMoveCursorNext(pList) != 0;
    }
    if ((sprInputCheckAnyHold((u32)pList->PadNo, (u16)pList->PrevItemPadID) & 1) ||
        fldPersonaStatusCheckHold((fldPersonaStatusDrawState *)*ppStatus, (u16)pList->PrevItemPadID))
    {
        if ((pList->Flag & 2) || pList->ScrollPos + pList->CursorPos)
        {
            pList->bLockCursor = 0;
        }
        return 2 * (utlListCtrlMoveCursorPrev(pList) != 0);
    }
    if ((sprInputCheckAnyHold((u32)pList->PadNo, (u16)pList->NextPagePadID) & 1) ||
        fldPersonaStatusCheckHold((fldPersonaStatusDrawState *)*ppStatus, (u16)pList->NextPagePadID))
    {
        return 3 * (utlListCtrlParamMoveCursorNext((utlListCtrlPage *)pList) != 0);
    }
    if ((sprInputCheckAnyHold((u32)pList->PadNo, (u16)pList->PrevPagePadID) & 1) ||
        fldPersonaStatusCheckHold((fldPersonaStatusDrawState *)*ppStatus, (u16)pList->PrevPagePadID))
    {
        return 4 * (utlListCtrlParamMoveCursorPrev((utlListCtrlPage *)pList) != 0);
    }
    if ((pList->Flag & 4) == 0)
    {
        return 0;
    }
    if (fldInputMaskCheckAny((btlGuiButtonMashRefObject *)*ppStatus, (u16)pList->NextItemPadID))
    {
        if (utlListCtrlMoveCursorNext(pList))
        {
            return 1;
        }
    }
    else if (fldInputMaskCheckAny((btlGuiButtonMashRefObject *)*ppStatus, (u16)pList->PrevItemPadID))
    {
        if (utlListCtrlMoveCursorPrev(pList))
        {
            return 2;
        }
    }
    else if (fldInputMaskCheckAny((btlGuiButtonMashRefObject *)*ppStatus, (u16)pList->NextPagePadID))
    {
        if (utlListCtrlParamMoveCursorNext((utlListCtrlPage *)pList))
        {
            return 3;
        }
    }
    else if (fldInputMaskCheckAny((btlGuiButtonMashRefObject *)*ppStatus, (u16)pList->PrevPagePadID) &&
             utlListCtrlParamMoveCursorPrev((utlListCtrlPage *)pList))
    {
        return 4;
    }
    if (subInputMaskHasAny(pList->PadNo, (u16)pList->NextItemPadID) & 1)
    {
        if (sprInputCheckAnyTrigger(pList->PadNo, (u16)pList->NextItemPadID) & 1)
        {
            return utlListCtrlMoveCursorNext(pList) != 0;
        }
        return 0;
    }
    if (subInputMaskHasAny(pList->PadNo, (u16)pList->PrevItemPadID) & 1)
    {
        if (sprInputCheckAnyTrigger(pList->PadNo, (u16)pList->PrevItemPadID) & 1)
        {
            return 2 * (utlListCtrlMoveCursorPrev(pList) != 0);
        }
        return 0;
    }
    if (!(subInputMaskHasAny(pList->PadNo, (u16)pList->NextPagePadID) & 1))
    {
        if ((subInputMaskHasAny(pList->PadNo, (u16)pList->PrevPagePadID) & 1) &&
            (sprInputCheckAnyTrigger(pList->PadNo, (u16)pList->PrevPagePadID) & 1))
        {
            return 4 * (utlListCtrlParamMoveCursorPrev((utlListCtrlPage *)pList) != 0);
        }
        return 0;
    }
    if (!(sprInputCheckAnyTrigger(pList->PadNo, (u16)pList->NextPagePadID) & 1))
    {
        return 0;
    }
    if (utlListCtrlParamMoveCursorNext((utlListCtrlPage *)pList))
    {
        return 3;
    }
    return 0;
}

#else
INCLUDE_ASM(utlListCtrlUpdateInput);
#endif
