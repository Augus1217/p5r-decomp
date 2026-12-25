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
u16 cmpGetUnitObservation(s64 a1)
{
    return datGetObservation(datGetPlayerUnit(a1));
}

INCLUDE_ASM(cmpGetUnitBulletMax);
s64 cmpGetUnitState(s64 a1)
{
    return datUnitFillBullet(datGetPlayerUnit(a1));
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
void cmpFreeAllBuffers(cmpMsgPanelWork *a0)
{
    void *item;

    a0->idxK = 0;
    a0->idxA = -1;
    item = reinterpret_cast<void *>(a0->pItemA);
    if (item) {
        gfdMemFree(item);
        a0->pItemA = 0;
    }
    item = reinterpret_cast<void *>(a0->pItemB);
    a0->idxB = -1;
    if (item) {
        gfdMemFree(item);
        a0->pItemB = 0;
    }
    item = reinterpret_cast<void *>(a0->pItemC);
    a0->idxC = -1;
    if (item) {
        gfdMemFree(item);
        a0->pItemC = 0;
    }
    item = reinterpret_cast<void *>(a0->pItemD);
    a0->idxD = -1;
    if (item) {
        gfdMemFree(item);
        a0->pItemD = 0;
    }
    item = reinterpret_cast<void *>(a0->pItemE);
    a0->idxE = -1;
    if (item) {
        gfdMemFree(item);
        a0->pItemE = 0;
    }
    item = reinterpret_cast<void *>(a0->pItemF);
    a0->idxF = -1;
    if (item) {
        gfdMemFree(item);
        a0->pItemF = 0;
    }
    item = reinterpret_cast<void *>(a0->pItemG);
    a0->idxG = -1;
    if (item) {
        gfdMemFree(item);
        a0->pItemG = 0;
    }
    item = reinterpret_cast<void *>(a0->pItemH);
    a0->idxH = -1;
    if (item) {
        gfdMemFree(item);
        a0->pItemH = 0;
    }
    item = reinterpret_cast<void *>(a0->pItemI);
    a0->idxI = -1;
    if (item) {
        gfdMemFree(item);
        a0->pItemI = 0;
    }
    item = reinterpret_cast<void *>(a0->pItemJ);
    a0->idxJ = -1;
    if (item) {
        gfdMemFree(item);
        a0->pItemJ = 0;
    }
}

INCLUDE_ASM(cmpMsgPanelTaskStartDefault);
INCLUDE_ASM(j_gfdTaskKill_0);
void fldPanelEntryInit(fldPersonaStatusPanelView *a0, char a1, char a2)
{
    fldPanelEntryRecord *pRecord = a0->pEntryRecord;
    pRecord->unka[2] = a1;
    pRecord->unka[1] = a2;
}

INCLUDE_ASM(cmpMsgPanelSetString);
void cmpPersonaStatusPanelSetShow(fldPersonaStatusPanelView *a0, s16 a1)
{
    fldPanelEntryRecord *record = a0->pEntryRecord;

    record->isVisible = (u16)a1 == 0;
}

#ifdef NON_MATCHING
// 3/7 words differ
void fldPanelEntryReset(fldPersonaStatusPanelView *a0, char a1)
{
    fldPanelEntryRecord *record = a0->pEntryRecord;

    record->unk1[1] = a1;
    record->flags = (record->flags & 0xFFFC) | 1;
}

#else
INCLUDE_ASM(fldPanelEntryReset);
#endif

bool fldPanelEntryUpdate(fldPersonaStatusPanelView *a0)
{
    fldPanelEntryRecord *record = a0->pEntryRecord;

    return !record->isHidden && (record->flags & 1) == 0;
}

void shdPersonaTaskClearFlag(shdPersonaTaskFlags *a0)
{
    a0->pFlagBits->flags = 0;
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
u32 *cmpSequenceReleaseRef(cmpSequenceState_t *a0)
{
    utlRefCounted2 *pCtx = (utlRefCounted2 *)a0->pCtx;
    if (pCtx != nullptr)
    {
        a0->pCtx = 0;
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
void cmpSetWordFlags(u16 *a0, s16 a1, char a2)
{
    if (!(a2 & 1)) {
        *a0 &= ~a1;
        return;
    }
    *a0 |= a1;
}

#else
#ifdef NON_MATCHING
// 3/12 words differ
void cmpSetWordFlags(u16 *a0, s16 a1, char a2)
{
    if (!(a2 & 1))
    {
        *a0 &= ~a1;
    }
    else
    {
        *a0 |= a1;
    }
}
#else
INCLUDE_ASM(cmpSetWordFlags);
#endif

#endif

void cmpPartyPanelSetCursor(fldPanelStampRange *a0, s16 a1)
{
    a0->value = a1;
}

void cmpSetPageIndex(cmpMainStateWork *a0, s16 a1)
{
    a0->state = a1;
}

void cmpSetPageCursor(cmpPageCursor *a0, s16 a1)
{
    a0->index = a1;
}

void cmpSetPageScroll(cmpPageScroll *a0, s16 a1)
{
    a0->scrollPos = a1;
}

void btlSetActive(fldPanelStampFlag *a0, bool a1)
{
    a0->enabled = a1 & 1;
}

void cmpSetPagePos(cmpPageLayout *a0, f32 a1, f32 a2)
{
    a0->spacingX = a1;
    a0->spacingY = a2;
}

INCLUDE_ASM(cmpPartyPanelSetSlotId);
INCLUDE_ASM(cmpSetEntryPos);
INCLUDE_ASM(btlSetSlotField);
INCLUDE_ASM(cmpPartyPanelSetSlotFlag);
void cmpSetTabIndex(cmpTabState *a0, u16 a1)
{
    if ((u16)a0->state != a1) {
        f32 scale = 0.0f;
        f32 x = a1 == 0 ? 1.0f : 0.0f;
        f32 y;

        a0->posX = x;
        y = a1 == 1 ? 1.0f : 0.0f;
        if (a1 == 2) {
            scale = 1.0f;
        }
        a0->state = a1;
        a0->posY = y;
        a0->scale = scale;
    }
}
