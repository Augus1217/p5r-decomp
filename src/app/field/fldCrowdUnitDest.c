#include "include_asm.h"
#include "app/field/fldCrowdUnitDest.h"

INCLUDE_ASM(fldCrowdUnitEffectUpdate);
INCLUDE_ASM(fldCrowdCtrlTaskFree);
INCLUDE_ASM(fldCrowdUnitSetEnable);
bool fldCrowdUnitIsActive(fldResrcRecord_t *pRecord)
{
    return pRecord->pEntry->playStep > 4;
}

INCLUDE_ASM(fldHitGetFrame);
INCLUDE_ASM(fldCrowdUnitSetAttached);
INCLUDE_ASM(fldCrowdCtrlRemoveDest);
#ifdef NON_MATCHING
// 6/40 words differ
void fldCrowdUnitResetPlayState(fldResrcRecord_t *pRecord)
{
    if (pRecord != NULL)
    {
        fldResrcEntry *pEntry = pRecord->pEntry;
        if (pEntry->isActive == 0)
        {
            *(u16 *)pEntry->unk15 = 0x100;
            return;
        }
        if (pEntry->playStep >= 2)
        {
            pEntry->playStep = 0;
            *(u32 *)pEntry->unk15 = 0x10000;
        }
        pEntry->flagB = 1;
        *(u16 *)pEntry->unk15 = 0;
    }
}
#else
INCLUDE_ASM(fldCrowdUnitResetPlayState);
#endif

#ifdef NON_MATCHING
// 8/13 words differ
void fldCrowdUnitSetMoveSpd(fldCrowdUnitNpc *pNpc, f32 speed)
{
    if (pNpc != NULL) {
        f32 scale = (speed < 10.0f ? speed : 10.0f) * 1.2f;

        if (speed < 0.0f) {
            scale = 0.0f;
        }
        pNpc->pExtra->npcScale = scale;
    }
}

#else
#ifdef NON_MATCHING
// 9/16 words differ
void fldCrowdUnitSetMoveSpd(fldCrowdUnitNpc *pNpc, f32 speed)
{
    if (pNpc != NULL)
    {
        f32 scale = 0.0f;
        if (speed >= 0.0f)
        {
            scale = (10.0f < speed ? 10.0f : speed) * 1.2f;
        }
        pNpc->pExtra->npcScale = scale;
    }
}

#else
#ifdef NON_MATCHING
// 8/16 words differ
void fldCrowdUnitSetMoveSpd(fldCrowdUnitNpc *pNpc, f32 speed)
{
    if (pNpc != NULL)
    {
        f32 scale = (10.0f < speed ? 10.0f : speed) * 1.2f;
        f32 value = 0.0f;
        if (!(speed < 0.0f))
        {
            value = scale;
        }
        fldCrowdUnitNpcExtra *pExtra = pNpc->pExtra;
        pExtra->npcScale = value;
    }
}
#else
INCLUDE_ASM(fldCrowdUnitSetMoveSpd);
#endif

#endif

#endif

INCLUDE_ASM(fldCrowdUnitSetElemValue);
INCLUDE_ASM(fldCrowdUnitCheckCollision);
INCLUDE_ASM(fldCrowdUnitUpdateGroup);
INCLUDE_ASM(fldCrowdUnitQueueEntry);
INCLUDE_ASM(fldCrowdUnitUpdateDest);
INCLUDE_ASM(fldCrowdUnitUpdateAllDest);
INCLUDE_ASM(fldCrowdUnitUpdateDestList);
INCLUDE_ASM(fldCrowdUnitSetPathVisible);
#ifdef NON_MATCHING
// 2/32 words differ
void fldCrowdUnitSetPathVisibleAll(fldCrowdUnitVisible *pUnit, bool bVisible)
{
    if (pUnit != NULL)
    {
        fldResrcEntry *pEntry = (fldResrcEntry *)pUnit->pWork;
        if (pEntry->entryNum >= 1)
        {
            s64 i = 0;
            do
            {
                fldCrowdUnitSetPathVisible(pUnit, pEntry->pEntries[i].itemId, bVisible);
                i++;
            } while (i < pEntry->entryNum);
        }
    }
}
#else
INCLUDE_ASM(fldCrowdUnitSetPathVisibleAll);
#endif

INCLUDE_ASM(fldCrowdUnitIsMoveReady);
#ifdef NON_MATCHING
// 8/8 words differ
void fldCrowdUnitSetBbEffectVisible(fldResrcRecord_t *pRecord, bool visible)
{
    if (pRecord != NULL) {
        s32 flag;

        if (visible & 1) {
            flag = 0;
        } else {
            flag = 0x800;
        }
        pRecord->pEntry->flags = (pRecord->pEntry->flags & 0xFFFFF7FF) | flag;
    }
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
void fldCrowdUnitSetBbEffectVisible(fldResrcRecord_t *pRecord, bool bVisible)
{
    if (pRecord != NULL)
    {
        fldResrcEntry *pEntry = pRecord->pEntry;
        u32 flag = bVisible ? 0 : 0x800;
        pEntry->flags = (u32)pEntry->flags & 0xFFFFF7FF | flag;
    }
}

#else
void fldCrowdUnitSetBbEffectVisible(fldResrcRecord_t *pRecord, bool bVisible)
{
    if (pRecord != NULL)
    {
        pRecord->pEntry->flags = (pRecord->pEntry->flags & 0xFFFFF7FF) | (bVisible ? 0 : 0x800);
    }
}

#endif

#endif

#ifdef NON_MATCHING
// 8/8 words differ
void fldSetFilterEnable(fldDngFilter *pFilter, bool enable)
{
    if (pFilter != NULL) {
        s32 flag;

        if (enable & 1) {
            flag = 0;
        } else {
            flag = 0x1000;
        }
        pFilter->pEntry->flags = (pFilter->pEntry->flags & 0xFFFFEFFF) | flag;
    }
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
void fldSetFilterEnable(fldDngFilter *pFilter, bool bEnable)
{
    if (pFilter != NULL)
    {
        u32 flag = bEnable ? 0 : 0x1000;
        pFilter->pEntry->flags = (u32)pFilter->pEntry->flags & 0xFFFFEFFF | flag;
    }
}

#else
void fldSetFilterEnable(fldDngFilter *pFilter, bool bEnable)
{
    if (pFilter != NULL)
    {
        pFilter->pEntry->flags = (pFilter->pEntry->flags & 0xFFFFEFFF) | (bEnable ? 0 : 0x1000);
    }
}

#endif

#endif

INCLUDE_ASM(fldCrowdUnitSetPathWait);
INCLUDE_ASM(fldCrowdUnitHasPending);
INCLUDE_ASM(fldLocalCheckCrowdPath);
#ifdef NON_MATCHING
// 14/60 words differ
void fldCrowdUnitRepop(fldResrcRecord_t *pRecord, s32 itemId)
{
    if (pRecord != NULL)
    {
        fldResrcEntry *pEntry = pRecord->pEntry;
        s64 num = pEntry->entryNum;
        if ((s32)num >= 1)
        {
            fldCrowdUnitPathEntry_t *pPath = pEntry->pEntries;
            for (s64 i = 0; i < num; i++)
            {
                if (pPath[i].itemId == itemId)
                {
                    pPath[i].state &= ~0x1000;
                    break;
                }
            }
        }
    }
}
#else
INCLUDE_ASM(fldCrowdUnitRepop);
#endif

void fldHitObjectResetParam(fldHitObjectWork *pWork)
{
    if (pWork != NULL) {
        pWork->pParam->savedVal = pWork->pParam->curVal;
    }
}

s32 fldCrowdUnitNpcGetDispRange(fldCrowdUnitNpc *pNpc)
{
    if (pNpc != NULL)
    {
        return (s32)(pNpc->pExtra->npcMoveSpd * 0.01f);
    }
    return -1;
}

void fldCrowdUnitSetDivNo(fldResrcRecord *pRecord, s32 divNo)
{
    if (pRecord != NULL) {
        pRecord->pExtra->value = divNo;
    }
}

s32 fldCrowdUnitGetDivNo(fldDivNoRecord *pRecord)
{
    s32 value = 0;

    if (pRecord != NULL) {
        value = pRecord->pExtra->value;
    }
    return value;
}

void sub_AA2600(fldResrcRecord_t *record)
{
    record->pEntry->flags |= 0x20;
}

void fldCrowdUnitSetMessage()
{
}
