#include "include_asm.h"
#include "app/camp/cmpSet.h"
#include "app/data/datUnit.h"
#include "app/data/datGlobal.h"
#include "app/field/fldObj_4.h"
#include "app/utility/utlTableInfo.h"
#include "app/kernel/fldInput.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(cmpGetUnitAccessorySkill);
u16 datGetPlayerOperation(u16 playerId)
{
    return datGetOperation(datGetPlayerUnit(playerId));
}

INCLUDE_ASM(datSetPlayerOperation);
u16 cmpGetUnitObservation(s64 pcID)
{
    return datGetObservation(datGetPlayerUnit(pcID));
}

INCLUDE_ASM(cmpGetUnitBulletMax);
s64 cmpGetUnitState(s64 pcID)
{
    return datUnitFillBullet(datGetPlayerUnit(pcID));
}

INCLUDE_ASM(cmpClearChallengeExt);
INCLUDE_ASM(datSwapChallengeExt);
INCLUDE_ASM(gameChallengeExtCopyOut);
INCLUDE_ASM(gameChallengeExtCopyIn);
INCLUDE_ASM(cmpSetChallengeFlag);
INCLUDE_ASM(cmpMiscCheckChallengeFlag);
INCLUDE_ASM(fldProcOkMenuInit);
INCLUDE_ASM(fldYesNoMenuOpen);
INCLUDE_ASM(gameMsgPanelTaskStart);
INCLUDE_ASM(fldYesNoMenuUpdate);
INCLUDE_ASM(cmpMsgPanelTaskEnd);
void cmpFreeAllBuffers(cmpMsgPanelWork *pWork)
{
    void *item;

    pWork->idxK = 0;
    pWork->idxA = -1;
    item = reinterpret_cast<void *>(pWork->pItemA);
    if (item) {
        gfdMemFree(item);
        pWork->pItemA = 0;
    }
    item = reinterpret_cast<void *>(pWork->pItemB);
    pWork->idxB = -1;
    if (item) {
        gfdMemFree(item);
        pWork->pItemB = 0;
    }
    item = reinterpret_cast<void *>(pWork->pItemC);
    pWork->idxC = -1;
    if (item) {
        gfdMemFree(item);
        pWork->pItemC = 0;
    }
    item = reinterpret_cast<void *>(pWork->pItemD);
    pWork->idxD = -1;
    if (item) {
        gfdMemFree(item);
        pWork->pItemD = 0;
    }
    item = reinterpret_cast<void *>(pWork->pItemE);
    pWork->idxE = -1;
    if (item) {
        gfdMemFree(item);
        pWork->pItemE = 0;
    }
    item = reinterpret_cast<void *>(pWork->pItemF);
    pWork->idxF = -1;
    if (item) {
        gfdMemFree(item);
        pWork->pItemF = 0;
    }
    item = reinterpret_cast<void *>(pWork->pItemG);
    pWork->idxG = -1;
    if (item) {
        gfdMemFree(item);
        pWork->pItemG = 0;
    }
    item = reinterpret_cast<void *>(pWork->pItemH);
    pWork->idxH = -1;
    if (item) {
        gfdMemFree(item);
        pWork->pItemH = 0;
    }
    item = reinterpret_cast<void *>(pWork->pItemI);
    pWork->idxI = -1;
    if (item) {
        gfdMemFree(item);
        pWork->pItemI = 0;
    }
    item = reinterpret_cast<void *>(pWork->pItemJ);
    pWork->idxJ = -1;
    if (item) {
        gfdMemFree(item);
        pWork->pItemJ = 0;
    }
}

INCLUDE_ASM(cmpMsgPanelTaskStartDefault);
INCLUDE_ASM(j_gfdTaskKill_0);
void fldPanelEntryInit(fldPersonaStatusPanelView *pView, char a1, char a2)
{
    fldPanelEntryRecord *pRecord = pView->pEntryRecord;
    pRecord->unka[2] = a1;
    pRecord->unka[1] = a2;
}

INCLUDE_ASM(cmpMsgPanelSetString);
void cmpPersonaStatusPanelSetShow(fldPersonaStatusPanelView *pView, s16 a1)
{
    fldPanelEntryRecord *record = pView->pEntryRecord;

    record->isVisible = (u16)a1 == 0;
}

#ifdef NON_MATCHING
// 3/7 words differ
void fldPanelEntryReset(fldPersonaStatusPanelView *pView, char a1)
{
    fldPanelEntryRecord *record = pView->pEntryRecord;

    record->unk1[1] = a1;
    record->flags = (record->flags & 0xFFFC) | 1;
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelEntryReset(fldPersonaStatusPanelView *pView, char state)
{
    fldPanelEntryRecord *record = pView->pEntryRecord;

    record->unk1[1] = state;
    record->flags = (record->flags & 0xFFFC) | 1;
}

#else
#ifdef NON_MATCHING
// 3/8 words differ
void fldPanelEntryReset(fldPersonaStatusPanelView *pView, char state)
{
    fldPanelEntryRecord *pRecord = pView->pEntryRecord;

    pRecord->unk1[1] = state;
    pRecord->flags = (pRecord->flags & ~3) | 1;
}
#else
INCLUDE_ASM(fldPanelEntryReset);
#endif

#endif

#endif

bool fldPanelEntryUpdate(fldPersonaStatusPanelView *pView)
{
    fldPanelEntryRecord *record = pView->pEntryRecord;

    return !record->isHidden && (record->flags & 1) == 0;
}

void shdPersonaTaskClearFlag(shdPersonaTaskFlags *pFlags)
{
    pFlags->pFlagBits->flags = 0;
}

INCLUDE_ASM(fldPanelEntryDraw);
INCLUDE_ASM(fldYesNoMenuDraw);
INCLUDE_ASM(cmpDrawPolyOutline);
INCLUDE_ASM(fldYesNoMenuDrawOption);
INCLUDE_ASM(_ZN11appLoadTaskD1Ev);
INCLUDE_ASM(_ZN11appLoadTaskD0Ev);
INCLUDE_ASM(_ZN17appLoadTaskRunnerC1El);
INCLUDE_ASM(_ZN16gameSkillObjListD1Ev);
INCLUDE_ASM(_ZN17appLoadTaskRunner7DestroyEv);
INCLUDE_ASM(cmpPlaySkillUserSelectSound);
INCLUDE_ASM(criatomplayerpool_search_free_player_0);
INCLUDE_ASM(cmpItemUserSelect);
INCLUDE_ASM(cmpBattleUserSelect);
u32 *cmpSequenceReleaseRef(cmpSequenceState_t *pState)
{
    utlRefCounted2 *pCtx = (utlRefCounted2 *)pState->pCtx;
    if (pCtx != nullptr)
    {
        pState->pCtx = 0;
        return utlRefCountedRelease(pCtx);
    }
    return nullptr;
}

INCLUDE_ASM(cmpSequenceGetRef);
INCLUDE_ASM(cmpInputListCancel);
INCLUDE_ASM(cmpInputListRelease);
#ifdef NON_MATCHING
// 3/27 words differ
void cmpInputSlotRelease(cmpInputSlot *slot, char cancel)
{
    cmpRefObject *ref = slot->pRef;

    if (ref != NULL) {
        if (ref->refFlags != 0) {
            __atomic_add_fetch(&ref->refCount, 1, __ATOMIC_SEQ_CST);
        }
        if (cancel & 1) {
            fldInputHandleEnable(reinterpret_cast<fldInputHandle *>(ref));
        } else {
            fldInputHandleDisable(reinterpret_cast<fldInputHandle *>(ref));
        }
        utlRefCountedRelease(reinterpret_cast<utlRefCounted2 *>(ref));
    }
}

#else
#ifdef NON_MATCHING
// 3/27 words differ
void cmpInputSlotRelease(cmpInputSlot *slot, char cancel)
{
    cmpRefObject *pRef = slot->pRef;

    if (pRef)
    {
        if (pRef->refFlags)
        {
            __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
        }
        if (!(cancel & 1))
        {
            fldInputHandleDisable((fldInputHandle *)pRef);
        }
        else
        {
            fldInputHandleEnable((fldInputHandle *)pRef);
        }
        utlRefCountedRelease((utlRefCounted2 *)pRef);
    }
}

#else
INCLUDE_ASM(cmpInputSlotRelease);
#endif

#endif

INCLUDE_ASM(cmpSequenceStep);
INCLUDE_ASM(cmpSkillListCreate);
INCLUDE_ASM(cmpSkillGetRef);
s64 *cmpGetSkillSlot(cmpSkillRefs *refs)
{
    return &refs->pRefSlot;
}

INCLUDE_ASM(cmpSkillReleaseRefs);
INCLUDE_ASM(cmpEffectTask);
INCLUDE_ASM(fldYesNoMenuEnd);
INCLUDE_ASM(cmpPartyEffectInit);
INCLUDE_ASM(cmpCampCharWorkCreate);
INCLUDE_ASM(cmpCharStateInit);
INCLUDE_ASM(btlSetSwayMode);
INCLUDE_ASM(j_gfdMemFree);
INCLUDE_ASM(cmpPartyPanelInit);
#ifdef NON_MATCHING
// 3/9 words differ
void cmpSetWordFlags(u16 *pFlags, s16 mask, char bSet)
{
    if (!(bSet & 1)) {
        *pFlags &= ~mask;
        return;
    }
    *pFlags |= mask;
}

#else
#ifdef NON_MATCHING
// 3/12 words differ
void cmpSetWordFlags(u16 *pFlags, s16 mask, char bSet)
{
    if (!(bSet & 1))
    {
        *pFlags &= ~mask;
    }
    else
    {
        *pFlags |= mask;
    }
}

#else
#ifdef NON_MATCHING
// 3/12 words differ
void cmpSetWordFlags(u16 *pFlags, s16 mask, char bSet)
{
    bool bEnable = bSet & 1;
    if (!bEnable)
    {
        *pFlags &= ~mask;
    }
    else
    {
        *pFlags |= mask;
    }
}

#else
INCLUDE_ASM(cmpSetWordFlags);
#endif

#endif

#endif

void cmpPartyPanelSetCursor(fldPanelStampRange *pRange, s16 cursor)
{
    pRange->value = cursor;
}

void cmpSetPageIndex(cmpMainStateWork *pWork, s16 index)
{
    pWork->state = index;
}

void cmpSetPageCursor(cmpPageCursor *pCursor, s16 index)
{
    pCursor->index = index;
}

void cmpSetPageScroll(cmpPageScroll *pScroll, s16 scrollPos)
{
    pScroll->scrollPos = scrollPos;
}

void btlSetActive(fldPanelStampFlag *pFlag, bool bEnable)
{
    pFlag->enabled = bEnable & 1;
}

void cmpSetPagePos(cmpPageLayout *pLayout, f32 spacingX, f32 spacingY)
{
    pLayout->spacingX = spacingX;
    pLayout->spacingY = spacingY;
}

INCLUDE_ASM(cmpPartyPanelSetSlotId);
INCLUDE_ASM(cmpSetEntryPos);
INCLUDE_ASM(btlSetSlotField);
INCLUDE_ASM(cmpPartyPanelSetSlotFlag);
void cmpSetTabIndex(cmpTabState *pState, u16 index)
{
    if ((u16)pState->state != index) {
        f32 scale = 0.0f;
        f32 x = index == 0 ? 1.0f : 0.0f;
        f32 y;

        pState->posX = x;
        y = index == 1 ? 1.0f : 0.0f;
        if (index == 2) {
            scale = 1.0f;
        }
        pState->state = index;
        pState->posY = y;
        pState->scale = scale;
    }
}
