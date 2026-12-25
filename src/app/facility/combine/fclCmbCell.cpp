#include "include_asm.h"
#include "app/facility/combine/fclCmbCell.h"
#include "app/data/datGlobal.h"
#include "app/data/datItem.h"
#include "app/facility/combine/fclCombineMisc.h"
#include "app/camp/cmpFree.h"

INCLUDE_ASM(fclCmbCellListCreate);
INCLUDE_ASM(fclCmbPersonaListCreate);
INCLUDE_ASM(fclCmbCellListCheckInput);
bool fclCmbListHasMany(fclCmbListRef *a0)
{
    return a0->pEntry->refCount > 1;
}

INCLUDE_ASM(fclCmbCellStart);
INCLUDE_ASM(fclCmbCellMainUpdate);
INCLUDE_ASM(fieldSnapshotUpdate);
void fclCmbCellClearDrawFlag(fclCmbListRef *a0)
{
    a0->pEntry->flags &= ~2;
}

INCLUDE_ASM(fclCmbCellErase);
INCLUDE_ASM(_ZN14fclCmbCellView7GetNameEv);
INCLUDE_ASM(fclCmbCellDrawMain);
INCLUDE_ASM(fclCmbCellMaxLevelDraw);
INCLUDE_ASM(fclCmbCellCounterDraw);
INCLUDE_ASM(fclCmbCellDrawPersonaSlots);
INCLUDE_ASM(fclCmbCellUpdateState);
INCLUDE_ASM(RequestMenu);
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
void fclCmbCellConsumeItems(fclCmbCellState *a0, u32 a1)
{
    u32 itemId;
    if ((s32)a1 >= 0)
    {
        itemId = ((u16 *)&a0->pExtra->itemInfo)[a1];
        if (itemId == 0)
        {
            return;
        }
    }
    else
    {
        itemId = (u16)a0->pExtra->itemInfo;
        if (itemId != 0)
        {
            u8 count = datGetItemTableValue(itemId);
            if (count != 0)
            {
                datSetItemTableValue(itemId, count - 1, 1);
                fclCmbMiscSetSelectedId(itemId);
                scrTrophyRequest(135);
                a0->cellFlags |= 8;
            }
        }
        itemId = (u32)a0->pExtra->itemInfo >> 16;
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
        a0->cellFlags |= 8;
    }
}
#else
INCLUDE_ASM(fclCmbCellConsumeItems);
#endif

INCLUDE_ASM(fclCmbCellInitPositions);
