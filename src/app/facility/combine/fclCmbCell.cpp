#include "include_asm.h"
#include "app/facility/combine/fclCmbCell.h"
#include "app/data/datGlobal.h"
#include "app/data/datItem.h"
#include "app/facility/combine/fclCombineMisc.h"
#include "app/camp/cmpFree.h"
#include "app/facility/combine/fclCmbMenu.h"
#include "app/facility/combine/fclCmb.h"
#include "app/utility/utlTableInfo.h"
#include "app/field/fldScr.h"

INCLUDE_ASM(fclCmbCellListCreate);
INCLUDE_ASM(fclCmbPersonaListCreate);
INCLUDE_ASM(fclCmbCellListCheckInput);
bool fclCmbListHasMany(fclCmbListRef *pCmbListRef)
{
    return pCmbListRef->pEntry->refCount > 1;
}

INCLUDE_ASM(fclCmbCellStart);
INCLUDE_ASM(fclCmbCellMainUpdate);
INCLUDE_ASM(fieldSnapshotUpdate);
void fclCmbCellClearDrawFlag(fclCmbListRef *pCmbListRef)
{
    pCmbListRef->pEntry->flags &= ~2;
}

INCLUDE_ASM(fclCmbCellErase);
INCLUDE_ASM(_ZN14fclCmbCellView7GetNameEv);
INCLUDE_ASM(fclCmbCellDrawMain);
INCLUDE_ASM(fclCmbCellMaxLevelDraw);
INCLUDE_ASM(fclCmbCellCounterDraw);
INCLUDE_ASM(fclCmbCellDrawPersonaSlots);
INCLUDE_ASM(fclCmbCellUpdateState);
void RequestMenu(fclCmbCellWork_t *pWork, s32 TableNo)
{
    fclCmbMenuStart_ret_t *pMenu = fclCmbMenuStart((gfdTask *)pWork->hParent, 7);
    pWork->hMenu = pMenu;
    fclCmbMenuInput *pInput = (fclCmbMenuInput *)pMenu->pInput;
    utlRefCounted2 *pRef = (utlRefCounted2 *)fclCmbMenuGetInputRef((s64)pInput)->pInputRef;

    if (pRef != nullptr)
    {
        if (pRef->isAttached)
        {
            __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
        }
    }
    else
    {
        fclCmbItemMenuCreate(pInput);
    }
    fclCmbMenuSetCallback((fclTargetRef *)pMenu, 0, (s64)Callback, (s64)pWork, 0);
    fclCmbMenuSetCallback((fclTargetRef *)pMenu, 1, (s64)Callback, (s64)pWork, 0);
    fclCmbMenuSetCallback((fclTargetRef *)pMenu, 2, (s64)Callback, (s64)pWork, 0);
    fclCmbMenuSetCallback((fclTargetRef *)pMenu, 3, (s64)Callback, (s64)pWork, 0);
    fclCmbMenuSetLoop((fclTargetRef *)pMenu, 1);
    fclCmbTargetSetIndex((fclTargetRef *)pWork->hMenu, pWork->lowSpreadWork.seqWork.resultPsList.w[48]);
    if (pRef != nullptr)
    {
        utlRefCountedRelease(pRef);
    }
}

INCLUDE_ASM(fclCmbCellConfirmCombine);
INCLUDE_ASM(fclCmbCellStartListWipe);
INCLUDE_ASM(fclCmbCellCheckLists);
INCLUDE_ASM(fclCmbCellListUpdate);
INCLUDE_ASM(fclCmbCellStartPanelWipe);
INCLUDE_ASM(fclCmbCellFadeMoveStart);
INCLUDE_ASM(fclCmbCellFadeAlphaStart);
INCLUDE_ASM(fclCmbCellRandIndex);
INCLUDE_ASM(fclCmbCellDrawItemIcon);
INCLUDE_ASM(Callback);
#ifdef NON_MATCHING
// 35/53 words differ
void fclCmbCellConsumeItems(fclCmbCellState *pCmbCellState, u32 index)
{
    u32 itemId;
    if ((s32)index >= 0)
    {
        itemId = ((u16 *)&pCmbCellState->pExtra->itemInfo)[index];
        if (itemId == 0)
        {
            return;
        }
    }
    else
    {
        itemId = (u16)pCmbCellState->pExtra->itemInfo;
        if (itemId != 0)
        {
            u8 count = datGetItemTableValue(itemId);
            if (count != 0)
            {
                datSetItemTableValue(itemId, count - 1, 1);
                fclCmbMiscSetSelectedId(itemId);
                scrTrophyRequest(135);
                pCmbCellState->cellFlags |= 8;
            }
        }
        itemId = (u32)pCmbCellState->pExtra->itemInfo >> 16;
        if (itemId == 0)
        {
            return;
        }
    }
    u8 count = datGetItemTableValue(itemId);
    if (count != 0)
    {
        datSetItemTableValue(itemId, count - 1, 1);
        fclCmbMiscSetSelectedId(itemId);
        scrTrophyRequest(135);
        pCmbCellState->cellFlags |= 8;
    }
}

#else
#ifdef NON_MATCHING
// 34/52 words differ
void fclCmbCellConsumeItems(fclCmbCellState *pCmbCellState, u32 index)
{
    fclCmbCellStateExtra *pExtra = pCmbCellState->pExtra;
    u16 itemId;
    u8 count;

    if ((s32)index >= 0)
    {
        itemId = ((u16 *)&pExtra->itemInfo)[index];
        if (itemId == 0)
        {
            return;
        }
    }
    else
    {
        itemId = (u16)pExtra->itemInfo;
        if (itemId != 0)
        {
            count = datGetItemTableValue(itemId);
            if (count != 0)
            {
                datSetItemTableValue(itemId, count - 1, true);
                fclCmbMiscSetSelectedId(itemId);
                scrTrophyRequest(135);
                pCmbCellState->cellFlags |= 8;
            }
        }
        itemId = ((u16 *)&pCmbCellState->pExtra->itemInfo)[1];
        if (itemId == 0)
        {
            return;
        }
    }
    count = datGetItemTableValue(itemId);
    if (count != 0)
    {
        datSetItemTableValue(itemId, count - 1, true);
        fclCmbMiscSetSelectedId(itemId);
        scrTrophyRequest(135);
        pCmbCellState->cellFlags |= 8;
    }
}
#else
INCLUDE_ASM(fclCmbCellConsumeItems);
#endif

#endif

INCLUDE_ASM(fclCmbCellInitPositions);
