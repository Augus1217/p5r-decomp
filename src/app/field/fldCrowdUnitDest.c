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
INCLUDE_ASM(fldCrowdUnitResetPlayState);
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
INCLUDE_ASM(fldCrowdUnitSetMoveSpd);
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
INCLUDE_ASM(fldCrowdUnitSetPathVisibleAll);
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
INCLUDE_ASM(fldCrowdUnitSetBbEffectVisible);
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
INCLUDE_ASM(fldSetFilterEnable);
#endif

#endif

INCLUDE_ASM(fldCrowdUnitSetPathWait);
INCLUDE_ASM(fldCrowdUnitHasPending);
INCLUDE_ASM(fldLocalCheckCrowdPath);
INCLUDE_ASM(fldCrowdUnitRepop);
void fldHitObjectResetParam(fldHitObjectWork *pWork)
{
    if (pWork != NULL) {
        pWork->pParam->savedVal = pWork->pParam->curVal;
    }
}

INCLUDE_ASM(sub_AA25B0);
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
