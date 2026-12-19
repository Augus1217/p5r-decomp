#include "include_asm.h"
#include "app/camp/cmpItem.h"
#include "app/camp/cmpSet.h"

INCLUDE_ASM(cmpItemListInit);
INCLUDE_ASM(cmpSetItemRefs);
INCLUDE_ASM(cmpItemSetActive);
INCLUDE_ASM(cmpItemGetListRef);
INCLUDE_ASM(cmpItemGetDispRef);
INCLUDE_ASM(cmpInitCampItem);
INCLUDE_ASM(cmpItemCreateItemList);
INCLUDE_ASM(cmpChgActionCampItem);
INCLUDE_ASM(cmpItemStub);
INCLUDE_ASM(cmpItemLatch);
INCLUDE_ASM(cmpItemUpdate);
INCLUDE_ASM(cmpPersonaSkillRowDraw);
char cmpCampItemDraw(cmpCampItemEntry *a0)
{
    if (a0->kind == 16)
    {
        return 1;
    }
    cmpItemListDraw((cmpItemListWork *)a0);
    return 0;
}

INCLUDE_ASM(cmpItemListDraw);
INCLUDE_ASM(cmpItemDrawFrontPage);
INCLUDE_ASM(cmpChgCursorCampItem);
INCLUDE_ASM(cmpSyncCampItem);
INCLUDE_ASM(cmpItemResetPanels);
INCLUDE_ASM(cmpItemResetHelp);
INCLUDE_ASM(cmpItemInitRandomOrder);
INCLUDE_ASM(cmpItemSetEffectLevel);
INCLUDE_ASM(cmpItemEffectDone);
INCLUDE_ASM(cmpItemNoop);
INCLUDE_ASM(cmpUpdateForceCampItem);
INCLUDE_ASM(cmpAnimSyncCampConfig);
INCLUDE_ASM(cmpPersonaWorkEnd);
INCLUDE_ASM(cmpItemPanelStart);
bool cmpItemPanelIsDone(cmpItemPanelWait *a0)
{
    bool done = fldPanelEntryUpdate((fldPersonaStatusPanelView *)a0->pView);
    if (done)
    {
        a0->waitFlags &= ~1;
    }
    return done;
}

INCLUDE_ASM(cmpItemClassifyResult);
INCLUDE_ASM(cmpItemRandomizeDirs);
INCLUDE_ASM(cmpItemGetPanelMode);
