#include "include_asm.h"
#include "app/camp/cmpStatus.h"
#include "app/system/shared/shdArchiver.h"
#include "app/kernel/fldInput.h"
#include "app/camp/cmpMisc.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/camp/cmpSeqBase.h"
#include "app/shared/shdPersona.h"
#include "app/unknown/fldSwitchBindingArea.h"

INCLUDE_ASM(cmpStatusRelease);
INCLUDE_ASM(cmpStatusInit);
INCLUDE_ASM(cmpStatusInitCard);
INCLUDE_ASM(cmpStatusInitSwitches);
INCLUDE_ASM(cmpStatusSetSelect);
INCLUDE_ASM(cmpStatusSetInput);
INCLUDE_ASM(cmpStatusInputDisableSlot);
INCLUDE_ASM(cmpStatusInputEnable);
INCLUDE_ASM(cmpStatusInputDisable);
INCLUDE_ASM(cmpStatusKeyhelpSet);
INCLUDE_ASM(cmpStatusDrawInit);
INCLUDE_ASM(cmpStatusMenuUpdateFusionFlags);
INCLUDE_ASM(cmpChgActionCampStatus);
#ifdef NON_MATCHING
// 6/10 words differ
s32 cmpStatusSyncOnce(cmpStatusSync *pSync)
{
    switch (pSync->state)
    {
    case 0:
        pSync->state = 1;
        return 1;
    case 1:
        return 1;
    default:
        return 0;
    }
}

#else
#ifdef NON_MATCHING
// 9/12 words differ
s32 cmpStatusSyncOnce(cmpStatusSync *pSync)
{
    s32 state = pSync->state;

    if (state == 1)
    {
        return 1;
    }
    if (state == 0)
    {
        pSync->state = 1;
        return 1;
    }
    return 0;
}

#else
INCLUDE_ASM(cmpStatusSyncOnce);
#endif

#endif

INCLUDE_ASM(cmpStatusSetCursorIndex);
INCLUDE_ASM(cmpStatusBgSetup);
bool cmpStatusIsFlagSet(void)
{
    return j_datGetFlag(0x40000004);
}

INCLUDE_ASM(cmpPersonaStatusMouseUpdate);
INCLUDE_ASM(cmpStatusPersonaMouseDraw);
INCLUDE_ASM(cmpStatusDetailDraw);
INCLUDE_ASM(cmpStatusQstScrInitLayout);
void cmpStatusNoopEnter()
{
}

INCLUDE_ASM(cmpStatusCursorMoveUp);
INCLUDE_ASM(cmpStatusCursorMoveDown);
s32 cmpStatusIsReady(cmpStatusCursorWork *pWork)
{
    return pWork->stateFlags & 1;
}

INCLUDE_ASM(cmpStatusRandomizePos);
#ifdef NON_MATCHING
// 5/6 words differ
void cmpStatusSetFlag(cmpStatusState *pState, char bSet)
{
    s16 flags = pState->flags & 0xFFFD;

    if (bSet & 1)
    {
        flags |= 2;
    }
    pState->flags = flags;
}

#else
#ifdef NON_MATCHING
// 6/6 words differ
void cmpStatusSetFlag(cmpStatusState *pState, char bSet)
{
    s16 bit;

    if ((bSet & 1) != 0)
    {
        bit = 2;
    }
    else
    {
        bit = 0;
    }
    pState->flags = pState->flags & 0xFFFD | bit;
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
void cmpStatusSetFlag(cmpStatusState *pState, char bSet)
{
    s16 bit;

    if ((bSet & 1) != 0)
    {
        bit = 2;
    }
    else
    {
        bit = 0;
    }
    pState->flags = pState->flags & 0xFFFD | bit;
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
void cmpStatusSetFlag(cmpStatusState *pState, char bSet)
{
    if (bSet & 1)
    {
        pState->flags |= 2;
    }
    else
    {
        pState->flags &= ~2;
    }
}

#else
INCLUDE_ASM(cmpStatusSetFlag);
#endif

#endif

#endif

#endif

void cmpStatusNoopLineup()
{
}

void cmpStatusNoopChgAct()
{
}

INCLUDE_ASM(cmpUpdateForceCampStatus);
#ifdef NON_MATCHING
// 14/36 words differ
char cmpAnimSyncCampStatus(_cmp_status_draw_type *cmpStatusDraw)
{
    char result = 0;

    if ((cmpSeqBaseSync(&cmpStatusDraw->seqPanel) & 1) != 0
        && (cmpSeqBaseSync(&cmpStatusDraw->seqTab) & 1) != 0
        && (cmpSeqBaseSync(&cmpStatusDraw->seqList) & 1) != 0
        && (cmpSeqBaseSync(&cmpStatusDraw->seqScroll) & 1) != 0
        && (cmpSeqBaseSync(&cmpStatusDraw->seqCursor) & 1) != 0
        && (cmpSeqBaseSync(&cmpStatusDraw->seqMsg) & 1) != 0
        && (cmpSeqBaseSync(&cmpStatusDraw->seqMember) & 1) != 0
        && (cmpSeqBaseSync((_cmpSeqBase_t *)cmpStatusDraw->unk120) & 1) != 0)
    {
        result = cmpSeqBaseSync((_cmpSeqBase_t *)&cmpStatusDraw->unk12e[18]);
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 14/36 words differ
char cmpAnimSyncCampStatus(_cmp_status_draw_type *cmpStatusDraw)
{
    if (!(cmpSeqBaseSync(&cmpStatusDraw->seqPanel) & 1)
        || !(cmpSeqBaseSync(&cmpStatusDraw->seqTab) & 1)
        || !(cmpSeqBaseSync(&cmpStatusDraw->seqList) & 1)
        || !(cmpSeqBaseSync(&cmpStatusDraw->seqScroll) & 1)
        || !(cmpSeqBaseSync(&cmpStatusDraw->seqCursor) & 1)
        || !(cmpSeqBaseSync(&cmpStatusDraw->seqMsg) & 1)
        || !(cmpSeqBaseSync(&cmpStatusDraw->seqMember) & 1)
        || !(cmpSeqBaseSync((_cmpSeqBase_t *)cmpStatusDraw->unk120) & 1))
    {
        return 0;
    }
    return cmpSeqBaseSync((_cmpSeqBase_t *)&cmpStatusDraw->unk12e[18]);
}

#else
#ifdef NON_MATCHING
// 14/36 words differ
char cmpAnimSyncCampStatus(_cmp_status_draw_type *cmpStatusDraw)
{
    if (cmpSeqBaseSync(&cmpStatusDraw->seqPanel) & 1)
    {
        if (cmpSeqBaseSync(&cmpStatusDraw->seqTab) & 1)
        {
            if (cmpSeqBaseSync(&cmpStatusDraw->seqList) & 1)
            {
                if (cmpSeqBaseSync(&cmpStatusDraw->seqScroll) & 1)
                {
                    if (cmpSeqBaseSync(&cmpStatusDraw->seqCursor) & 1)
                    {
                        if (cmpSeqBaseSync(&cmpStatusDraw->seqMsg) & 1)
                        {
                            if (cmpSeqBaseSync(&cmpStatusDraw->seqMember) & 1)
                            {
                                if (cmpSeqBaseSync((_cmpSeqBase_t *)cmpStatusDraw->unk120) & 1)
                                {
                                    return cmpSeqBaseSync((_cmpSeqBase_t *)&cmpStatusDraw->unk12e[18]);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return 0;
}

#else
INCLUDE_ASM(cmpAnimSyncCampStatus);
#endif

#endif

#endif

gfdTask *cmpStatusPersonaReset(cmpStatusPersona *pPersona)
{
    gfdTask *pTask = pPersona->pTask;

    if (!pTask)
    {
        return pTask;
    }
    shdPersonaShadowHandle *pHandle = (shdPersonaShadowHandle *)shdPersonaStatusGetDispCtlProc(pTask);
    shdPersonaModelResetParam(pHandle);
    shdPersonaStatusSetShadowFlag(pHandle, 0);
    shdPersonaStatusUpdate(pPersona->pTask, 0);
    return shdPersonaStatusFlagOff(pPersona->pTask, 2);
}


void cmpDestroyCampItem(cmpCampItemWork *pItem)
{
    pItem->pCtx = 0;
    if (pItem->pTask)
    {
        shdPersonaShadowHandle *pHandle = (shdPersonaShadowHandle *)shdPersonaStatusGetDispCtlProc((gfdTask *)pItem->pTask);
        shdPersonaModelResetParam(pHandle);
        shdPersonaStatusSetShadowFlag(pHandle, 0);
        shdPersonaStatusUpdate((gfdTask *)pItem->pTask, 0);
        shdPersonaStatusFlagOff((gfdTask *)pItem->pTask, 2);
        pItem->pTask = 0;
    }
    if (pItem->handle)
    {
        j_gfdTaskKill_0(pItem->handle);
        pItem->handle = 0;
    }
    if (pItem->pSlotA)
    {
        cmpMiscTextureRelease(pItem->pSlotA);
        pItem->pSlotA = 0;
    }
    if (pItem->pSlotB)
    {
        cmpMiscTextureRelease(pItem->pSlotB);
        pItem->pSlotB = 0;
    }
    if (pItem->pSlotC)
    {
        cmpMiscTextureRelease(pItem->pSlotC);
        pItem->pSlotC = 0;
    }
    if (pItem->pSlotD)
    {
        cmpMiscTextureRelease(pItem->pSlotD);
        pItem->pSlotD = 0;
    }
    if (pItem->pSlotE)
    {
        cmpMiscTextureRelease(pItem->pSlotE);
        pItem->pSlotE = 0;
    }
    if (pItem->pSlotF)
    {
        cmpMiscTextureRelease(pItem->pSlotF);
        pItem->pSlotF = 0;
    }
    if (pItem->pSlotG)
    {
        cmpMiscTextureRelease(pItem->pSlotG);
        pItem->pSlotG = 0;
    }
    if (pItem->pSlotH)
    {
        cmpMiscTextureRelease(pItem->pSlotH);
        pItem->pSlotH = 0;
    }
    if (pItem->pSlotI)
    {
        cmpMiscTextureRelease(pItem->pSlotI);
        pItem->pSlotI = 0;
    }
    if (pItem->pSlotJ)
    {
        cmpMiscTextureRelease(pItem->pSlotJ);
        pItem->pSlotJ = 0;
    }
    cmpBGSetDestroyFlag(0);
    pItem->itemNum = 0;
}


INCLUDE_ASM(cmpStatusFusionEffectUpdate);
s32 cmpStatusGetRemain(cmpStatusCounter *pCounter)
{
    s32 remain = pCounter->count - 4;

    if (remain > 0)
    {
        return remain;
    }
    return 0;
}

INCLUDE_ASM(cmpStatusSetSlot);
INCLUDE_ASM(cmpStatusBeforeEndProc);
s32 cmpStatusWaitTaskEnd(cmpStatusTaskWait *pWait)
{
    gfdTask *pTask = pWait->pTask;

    if (pTask && (gfdTaskExist(pTask) & 1))
    {
        return 0;
    }
    pWait->pTask = 0;
    return 1;
}

INCLUDE_ASM(cmpStatusPanelAct);
void cmpStatusPanelSelect(cmpStatusPanelCtx *pCtx, s32 index, s32 mode)
{
    fldPanelEntryInit((fldPersonaStatusPanelView *)pCtx->pPanelView, index, mode);
    fldPanelEntryReset((fldPersonaStatusPanelView *)pCtx->pPanelView, 3);
    pCtx->flags |= 1;
}

#ifdef NON_MATCHING
// 5/15 words differ
bool cmpStatusPanelViewUpdate(cmpStatusPanelCtx *pCtx)
{
    bool done = fldPanelEntryUpdate((fldPersonaStatusPanelView *)pCtx->pPanelView);

    if (done)
    {
        pCtx->flags &= ~1u;
    }
    return done;
}

#else
bool cmpStatusPanelViewUpdate(cmpStatusPanelCtx *pCtx)
{
    bool bDone = fldPanelEntryUpdate((fldPersonaStatusPanelView *)pCtx->pPanelView) & 1;

    if (bDone)
    {
        pCtx->flags &= ~1;
    }
    return bDone;
}

#endif

INCLUDE_ASM(cmpStatusHeroParaTaskStart);
INCLUDE_ASM(cmpStatusHeroParaTaskStartEmpty);
#ifdef NON_MATCHING
// 2/15 words differ
s32 cmpStatusHeroParaCheckEnd(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask == NULL)
    {
        return 1;
    }
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return *(s32 *)&pWorkData->pWorkPart > 3;
}

#else
#ifdef NON_MATCHING
// 2/15 words differ
s32 cmpStatusHeroParaCheckEnd(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask == NULL)
    {
        return 1;
    }
    return *(s32 *)&pTask->workData->pWorkPart > 3;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
s32 cmpStatusHeroParaCheckEnd(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask == NULL)
    {
        return 1;
    }
    gfdTask_tag_48_t *pWorkData = (gfdTask_tag_48_t *)pTask->workData;
    return *(s32 *)&pWorkData->pWorkPart > 3;
}

#else
INCLUDE_ASM(cmpStatusHeroParaCheckEnd);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/12 words differ
gfdTask *fldStatusHeroParaSetFlag(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask != NULL)
    {
        gfdTask_tag_48_t *pWorkData = pTask->workData;
        u32 *pFlags = (u32 *)&pWorkData->flags;

        *pFlags |= 2;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
gfdTask *fldStatusHeroParaSetFlag(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask != NULL)
    {
        *(u32 *)&pTask->workData->flags |= 2;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
gfdTask *fldStatusHeroParaSetFlag(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask != NULL)
    {
        gfdTask_tag_48_t *pWorkData = (gfdTask_tag_48_t *)pTask->workData;
        u32 *pFlags = (u32 *)&pWorkData->flags;

        *pFlags |= 2;
    }
    return pTask;
}

#else
INCLUDE_ASM(fldStatusHeroParaSetFlag);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/17 words differ
s32 fldStatusHeroParaCheckFlag(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");
    gfdTask_tag_48_t *pWork;

    if (pTask == NULL)
    {
        return 1;
    }
    pWork = pTask->workData;
    if (*(s32 *)&pWork->pWorkPart > 4)
    {
        return 1;
    }
    return (*(u8 *)&pWork->flags >> 3) & 1;
}

#else
#ifdef NON_MATCHING
// 2/17 words differ
s32 fldStatusHeroParaCheckFlag(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask == NULL || *(s32 *)&pTask->workData->pWorkPart > 4)
    {
        return 1;
    }
    return (*(u8 *)&pTask->workData->flags >> 3) & 1;
}

#else
#ifdef NON_MATCHING
// 2/20 words differ
s32 fldStatusHeroParaCheckFlag(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask == NULL)
    {
        return 1;
    }
    gfdTask_tag_48_t *pWorkData = (gfdTask_tag_48_t *)pTask->workData;
    if (*(s32 *)&pWorkData->pWorkPart > 4)
    {
        return 1;
    }
    return (*(u8 *)&pWorkData->flags >> 3) & 1;
}

#else
INCLUDE_ASM(fldStatusHeroParaCheckFlag);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/12 words differ
gfdTask *cmpStatusHeroParaSetBit4(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask != NULL)
    {
        gfdTask_tag_48_t *pWorkData = pTask->workData;
        u32 *pFlags = (u32 *)&pWorkData->flags;

        *pFlags |= 0x10;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
gfdTask *cmpStatusHeroParaSetBit4(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask)
    {
        *(u32 *)&pTask->workData->flags |= 0x10;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
gfdTask *cmpStatusHeroParaSetBit4(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask != NULL)
    {
        u32 *pFlags = (u32 *)&pTask->workData->flags;

        *pFlags |= 0x10;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
gfdTask *cmpStatusHeroParaSetBit4(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask != NULL)
    {
        u32 *pFlags = (u32 *)&pTask->workData->flags;

        *pFlags |= 0x10;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
gfdTask *cmpStatusHeroParaSetBit4(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask != NULL)
    {
        gfdTask_tag_48_t *pWorkData = (gfdTask_tag_48_t *)pTask->workData;
        u32 *pFlags = (u32 *)&pWorkData->flags;

        *pFlags |= 0x10;
    }
    return pTask;
}

#else
INCLUDE_ASM(cmpStatusHeroParaSetBit4);
#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/17 words differ
s32 cmpStatusHeroParaCheckBit6(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");
    gfdTask_tag_48_t *pWork;

    if (pTask == NULL)
    {
        return 1;
    }
    pWork = pTask->workData;
    if (*(s32 *)&pWork->pWorkPart > 4)
    {
        return 1;
    }
    return (*(u8 *)&pWork->flags >> 6) & 1;
}

#else
#ifdef NON_MATCHING
// 2/17 words differ
s32 cmpStatusHeroParaCheckBit6(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask == NULL || *(s32 *)&pTask->workData->pWorkPart > 4)
    {
        return 1;
    }
    return (*(u8 *)&pTask->workData->flags >> 6) & 1;
}

#else
#ifdef NON_MATCHING
// 2/20 words differ
s32 cmpStatusHeroParaCheckBit6(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask == NULL)
    {
        return 1;
    }
    gfdTask_tag_48_t *pWorkData = (gfdTask_tag_48_t *)pTask->workData;
    if (*(s32 *)&pWorkData->pWorkPart > 4)
    {
        return 1;
    }
    return (*(u8 *)&pWorkData->flags >> 6) & 1;
}

#else
INCLUDE_ASM(cmpStatusHeroParaCheckBit6);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/13 words differ
gfdTask *cmpStatusHeroParaSetModeA(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask != NULL)
    {
        gfdTask_tag_48_t *pWorkData = pTask->workData;
        u32 *pFlags = (u32 *)&pWorkData->flags;

        *pFlags = (*pFlags & ~0x180u) | 0x80;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
gfdTask *cmpStatusHeroParaSetModeA(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask)
    {
        u32 *pFlags = (u32 *)&pTask->workData->flags;
        *pFlags = (*pFlags & 0xFFFFFE7F) | 0x80;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
gfdTask *cmpStatusHeroParaSetModeA(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask != NULL)
    {
        u32 *pFlags = (u32 *)&pTask->workData->flags;

        *pFlags = (*pFlags & ~0x180u) | 0x80;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
gfdTask *cmpStatusHeroParaSetModeA(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask != NULL)
    {
        u32 *pFlags = (u32 *)&pTask->workData->flags;

        *pFlags = (*pFlags & 0xFFFFFE7F) | 0x80;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
gfdTask *cmpStatusHeroParaSetModeA(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask != NULL)
    {
        gfdTask_tag_48_t *pWorkData = (gfdTask_tag_48_t *)pTask->workData;
        u32 *pFlags = (u32 *)&pWorkData->flags;

        *pFlags = (*pFlags & 0xFFFFFE7F) | 0x80;
    }
    return pTask;
}

#else
INCLUDE_ASM(cmpStatusHeroParaSetModeA);
#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/13 words differ
gfdTask *cmpStatusHeroParaSetModeB(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask != NULL)
    {
        gfdTask_tag_48_t *pWorkData = pTask->workData;
        u32 *pFlags = (u32 *)&pWorkData->flags;

        *pFlags = (*pFlags & ~0x180u) | 0x100;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
gfdTask *cmpStatusHeroParaSetModeB(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask)
    {
        u32 *pFlags = (u32 *)&pTask->workData->flags;
        *pFlags = (*pFlags & 0xFFFFFE7F) | 0x100;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
gfdTask *cmpStatusHeroParaSetModeB(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask != NULL)
    {
        u32 *pFlags = (u32 *)&pTask->workData->flags;

        *pFlags = (*pFlags & ~0x180u) | 0x100;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
gfdTask *cmpStatusHeroParaSetModeB(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask != NULL)
    {
        u32 *pFlags = (u32 *)&pTask->workData->flags;

        *pFlags = (*pFlags & 0xFFFFFE7F) | 0x100;
    }
    return pTask;
}

#else
INCLUDE_ASM(cmpStatusHeroParaSetModeB);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/12 words differ
gfdTask *cmpStatusHeroParaSetBit10(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask != NULL)
    {
        gfdTask_tag_48_t *pWorkData = pTask->workData;
        u32 *pFlags = (u32 *)&pWorkData->flags;

        *pFlags |= 0x400;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
gfdTask *cmpStatusHeroParaSetBit10(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask)
    {
        *(u32 *)&pTask->workData->flags |= 0x400;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
gfdTask *cmpStatusHeroParaSetBit10(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask != NULL)
    {
        u32 *pFlags = (u32 *)&pTask->workData->flags;

        *pFlags |= 0x400;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
gfdTask *cmpStatusHeroParaSetBit10(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask != NULL)
    {
        u32 *pFlags = (u32 *)&pTask->workData->flags;

        *pFlags |= 0x400;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
gfdTask *cmpStatusHeroParaSetBit10(void)
{
    gfdTask *pTask = gfdTaskFindByName("STATUS_HERO_PARAMUP");

    if (pTask != NULL)
    {
        gfdTask_tag_48_t *pWorkData = (gfdTask_tag_48_t *)pTask->workData;
        u32 *pFlags = (u32 *)&pWorkData->flags;

        *pFlags |= 0x400;
    }
    return pTask;
}

#else
INCLUDE_ASM(cmpStatusHeroParaSetBit10);
#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/9 words differ
s32 cmpStatusHeroParaIsClosed(void)
{
    return gfdTaskFindByName("STATUS_HERO_PARA") == NULL;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 cmpStatusHeroParaIsClosed(void)
{
    return gfdTaskFindByName("STATUS_HERO_PARA") == NULL;
}

#else
INCLUDE_ASM(cmpStatusHeroParaIsClosed);
#endif

#endif

INCLUDE_ASM(cmpMiscQstScrMain);
INCLUDE_ASM(cmpStatusLevelupTaskExit);
INCLUDE_ASM(cmpStatusLevelupStart);
#ifdef NON_MATCHING
// 2/9 words differ
s32 cmpStatusLevelupCheckEnd(void)
{
    return gfdTaskFindByName("STATUS_LEVELUP") == NULL;
}

#else
#ifdef NON_MATCHING
// 2/9 words differ
s32 cmpStatusLevelupCheckEnd(void)
{
    return gfdTaskFindByName("STATUS_LEVELUP") == NULL;
}

#else
INCLUDE_ASM(cmpStatusLevelupCheckEnd);
#endif

#endif

INCLUDE_ASM(cmpStatusGetObjectClassName);
INCLUDE_ASM(cmpFusionEffectUpdate);
INCLUDE_ASM(cmpStatusCombSkillEffectCreate);
