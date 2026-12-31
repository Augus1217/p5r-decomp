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

void cmpUpdateForceCampItem(cmpForceCampItemWork *pWork)
{
    cmpSeqBaseUpdateRate((_cmpSeqBase_t *)&pWork->unk0[72], pWork->zoomEnd - pWork->zoomStart);
    cmpSeqBaseUpdateRate((_cmpSeqBase_t *)&pWork->unk54[20], pWork->panEnd - pWork->panStart);
    cmpSeqBaseUpdateRate((_cmpSeqBase_t *)&pWork->unk74[20], pWork->tiltEnd - pWork->tiltStart);
    cmpSeqBaseUpdateRate((_cmpSeqBase_t *)&pWork->unk94[20], pWork->rollEnd - pWork->rollStart);
    cmpSeqBaseUpdateRate((_cmpSeqBase_t *)&pWork->unkb4[20], pWork->slideEnd - pWork->slideStart);
    cmpSeqBaseUpdateRate((_cmpSeqBase_t *)&pWork->unkd4[20], pWork->spinEnd - pWork->spinStart);
    cmpSeqBaseUpdateRate((_cmpSeqBase_t *)&pWork->unkf4[20], pWork->driftEnd - pWork->driftStart);
    cmpSeqBaseUpdateRate((_cmpSeqBase_t *)&pWork->unk114[20], pWork->liftEnd - pWork->liftStart);
    cmpSeqBaseUpdateRate((_cmpSeqBase_t *)&pWork->unk134[20], pWork->swayEnd - pWork->swayStart);
    cmpSeqBaseUpdateRate((_cmpSeqBase_t *)&pWork->unk154[20], pWork->fadeEnd - pWork->fadeStart);
    cmpSeqBaseUpdateRate((_cmpSeqBase_t *)&pWork->unk174[20], pWork->shakeEnd - pWork->shakeStart);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pWork->brightCur, (f32)*(s32 *)&pWork->brightGoal - pWork->brightCur);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pWork->contrastCur, (f32)*(s32 *)&pWork->contrastGoal - pWork->contrastCur);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pWork->saturateCur, (f32)*(s32 *)&pWork->saturateGoal - pWork->saturateCur);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pWork->glossCur, (f32)*(s32 *)&pWork->glossGoal - pWork->glossCur);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pWork->hazeCur, (f32)*(s32 *)&pWork->hazeGoal - pWork->hazeCur);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pWork->bloomCur, (f32)*(s32 *)&pWork->bloomGoal - pWork->bloomCur);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pWork->grainCur, (f32)*(s32 *)&pWork->grainGoal - pWork->grainCur);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pWork->vignetteCur, (f32)*(s32 *)&pWork->vignetteGoal - pWork->vignetteCur);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pWork->sharpCur, (f32)*(s32 *)&pWork->sharpGoal - pWork->sharpCur);
}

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
