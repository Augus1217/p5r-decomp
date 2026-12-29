#include "include_asm.h"
#include "app/camp/cmpItem.h"
#include "app/camp/cmpCalendarDay.h"
#include "app/camp/cmpSet.h"
#include "app/camp/cmpStateBase.h"
#include "app/data/datItem.h"
#include "app/utility/utlTableInfo.h"

INCLUDE_ASM(cmpItemListInit);
u32 *cmpSetItemRefs(u32 **ppRefs, s64 *a2)
{
    cmpRefObject **ppSrc = (cmpRefObject **)a2;
    cmpRefObject *pRef;
    u32 *pOld;

    pRef = *ppSrc;
    if (pRef && pRef->refFlags)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = ppRefs[0];
    ppRefs[0] = &pRef->handleId;
    if (pOld)
    {
        utlRefCountedRelease((utlRefCounted2 *)pOld);
    }
    pRef = *ppSrc;
    if (pRef && pRef->refFlags)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = ppRefs[1];
    ppRefs[1] = &pRef->handleId;
    if (pOld)
    {
        utlRefCountedRelease((utlRefCounted2 *)pOld);
    }
    pRef = *ppSrc;
    if (pRef && pRef->refFlags)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = ppRefs[2];
    ppRefs[2] = &pRef->handleId;
    if (pOld)
    {
        utlRefCountedRelease((utlRefCounted2 *)pOld);
    }
    pRef = *ppSrc;
    if (pRef && pRef->refFlags)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = ppRefs[3];
    ppRefs[3] = &pRef->handleId;
    if (pOld)
    {
        utlRefCountedRelease((utlRefCounted2 *)pOld);
    }
    pRef = *ppSrc;
    if (pRef && pRef->refFlags)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = ppRefs[4];
    ppRefs[4] = &pRef->handleId;
    if (pOld)
    {
        utlRefCountedRelease((utlRefCounted2 *)pOld);
    }
    pRef = *ppSrc;
    if (pRef && pRef->refFlags)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = ppRefs[5];
    ppRefs[5] = &pRef->handleId;
    if (!pOld)
    {
        return pOld;
    }
    return utlRefCountedRelease((utlRefCounted2 *)pOld);
}

INCLUDE_ASM(cmpItemSetActive);
INCLUDE_ASM(cmpItemGetListRef);
INCLUDE_ASM(cmpItemGetDispRef);
INCLUDE_ASM(cmpInitCampItem);
INCLUDE_ASM(cmpItemCreateItemList);
INCLUDE_ASM(cmpChgActionCampItem);
void cmpItemStub()
{
}

INCLUDE_ASM(cmpItemLatch);
INCLUDE_ASM(cmpItemUpdate);
INCLUDE_ASM(cmpPersonaSkillRowDraw);
char cmpCampItemDraw(cmpItemListWork *pWork)
{
    if (pWork->kind == 16)
    {
        return 1;
    }
    cmpItemListDraw(pWork);
    return 0;
}

INCLUDE_ASM(cmpItemListDraw);
INCLUDE_ASM(cmpItemDrawFrontPage);
INCLUDE_ASM(cmpChgCursorCampItem);
INCLUDE_ASM(cmpSyncCampItem);
INCLUDE_ASM(cmpItemResetPanels);
INCLUDE_ASM(cmpItemResetHelp);
INCLUDE_ASM(cmpItemInitRandomOrder);
void cmpItemSetEffectLevel(cmpItemState *pState, s32 level)
{
    if (pState->pPartyPanel)
    {
        cmpPartyEffectUpdate(pState->pPartyPanel, (u32)(level - 1) >= 4 ? 4 : level - 1);
    }
}

INCLUDE_ASM(cmpItemEffectDone);
void cmpItemNoop()
{
}

INCLUDE_ASM(cmpUpdateForceCampItem);
INCLUDE_ASM(cmpAnimSyncCampConfig);
INCLUDE_ASM(cmpPersonaWorkEnd);
void cmpItemPanelStart(cmpItemPanelWait *pWait, s32 index, s32 mode)
{
    fldPanelEntryInit(pWait->pView, index, mode);
    fldPanelEntryReset(pWait->pView, 3);
    pWait->waitFlags |= 1;
}

bool cmpItemPanelIsDone(cmpItemPanelWait *pWait)
{
    bool done = fldPanelEntryUpdate(pWait->pView);
    if (done)
    {
        pWait->waitFlags &= ~1;
    }
    return done;
}

INCLUDE_ASM(cmpItemClassifyResult);
INCLUDE_ASM(cmpItemRandomizeDirs);
INCLUDE_ASM(cmpItemGetPanelMode);
