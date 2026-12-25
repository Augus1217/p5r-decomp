#include "include_asm.h"
#include "app/camp/cmpItem.h"
#include "app/camp/cmpSet.h"
#include "app/camp/cmpStateBase.h"
#include "app/data/datItem.h"
#include "app/utility/utlTableInfo.h"

INCLUDE_ASM(cmpItemListInit);
u32 *cmpSetItemRefs(u32 **a1, s64 *a2)
{
    cmpRefObject **ppSrc = (cmpRefObject **)a2;
    cmpRefObject *pRef;
    u32 *pOld;

    pRef = *ppSrc;
    if (pRef && pRef->refFlags)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = a1[0];
    a1[0] = &pRef->handleId;
    if (pOld)
    {
        utlRefCountedRelease((utlRefCounted2 *)pOld);
    }
    pRef = *ppSrc;
    if (pRef && pRef->refFlags)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = a1[1];
    a1[1] = &pRef->handleId;
    if (pOld)
    {
        utlRefCountedRelease((utlRefCounted2 *)pOld);
    }
    pRef = *ppSrc;
    if (pRef && pRef->refFlags)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = a1[2];
    a1[2] = &pRef->handleId;
    if (pOld)
    {
        utlRefCountedRelease((utlRefCounted2 *)pOld);
    }
    pRef = *ppSrc;
    if (pRef && pRef->refFlags)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = a1[3];
    a1[3] = &pRef->handleId;
    if (pOld)
    {
        utlRefCountedRelease((utlRefCounted2 *)pOld);
    }
    pRef = *ppSrc;
    if (pRef && pRef->refFlags)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = a1[4];
    a1[4] = &pRef->handleId;
    if (pOld)
    {
        utlRefCountedRelease((utlRefCounted2 *)pOld);
    }
    pRef = *ppSrc;
    if (pRef && pRef->refFlags)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = a1[5];
    a1[5] = &pRef->handleId;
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
INCLUDE_ASM(cmpItemStub);
INCLUDE_ASM(cmpItemLatch);
INCLUDE_ASM(cmpItemUpdate);
INCLUDE_ASM(cmpPersonaSkillRowDraw);
char cmpCampItemDraw(cmpItemListWork *a0)
{
    if (a0->kind == 16)
    {
        return 1;
    }
    cmpItemListDraw(a0);
    return 0;
}

INCLUDE_ASM(cmpItemListDraw);
INCLUDE_ASM(cmpItemDrawFrontPage);
INCLUDE_ASM(cmpChgCursorCampItem);
INCLUDE_ASM(cmpSyncCampItem);
INCLUDE_ASM(cmpItemResetPanels);
INCLUDE_ASM(cmpItemResetHelp);
INCLUDE_ASM(cmpItemInitRandomOrder);
void cmpItemSetEffectLevel(cmpItemState *a0, s32 a1)
{
    if (a0->pPartyPanel)
    {
        cmpPartyEffectUpdate(a0->pPartyPanel, (u32)(a1 - 1) >= 4 ? 4 : a1 - 1);
    }
}

INCLUDE_ASM(cmpItemEffectDone);
INCLUDE_ASM(cmpItemNoop);
INCLUDE_ASM(cmpUpdateForceCampItem);
INCLUDE_ASM(cmpAnimSyncCampConfig);
INCLUDE_ASM(cmpPersonaWorkEnd);
void cmpItemPanelStart(cmpItemPanelWait *a0, char a1, char a2)
{
    fldPanelEntryInit(a0->pView, a1, a2);
    fldPanelEntryReset(a0->pView, 3);
    a0->waitFlags |= 1;
}

bool cmpItemPanelIsDone(cmpItemPanelWait *a0)
{
    bool done = fldPanelEntryUpdate(a0->pView);
    if (done)
    {
        a0->waitFlags &= ~1;
    }
    return done;
}

INCLUDE_ASM(cmpItemClassifyResult);
INCLUDE_ASM(cmpItemRandomizeDirs);
INCLUDE_ASM(cmpItemGetPanelMode);
