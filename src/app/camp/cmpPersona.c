#include "include_asm.h"
#include "app/camp/cmpPersona.h"
#include "app/shared/shdPersona.h"
#include "app/data/datPersona.h"
#include "app/camp/cmpPersonaFront.h"
#include "app/camp/cmpSet.h"
#include "app/camp/cmpInit.h"
#include "app/utility/utlListCtrl.h"

INCLUDE_ASM(cmpChgActionCampPersona);
#ifdef NON_MATCHING
// 31/66 words differ
s64 cmpPersonaCreatePersonaList(cmpPersonaListSlotMap *pMap, s64 a1, s64 a3)
{
    u16 playerId = a1;
    s64 i;
    u16 max;
    s16 stock;
    cmpPersonaListEntryReset(pMap->pFrontSlot, a3);
    if (pMap->slotCount >= 1) {
        i = 0;
        do {
            pMap->slotMap[i++] = -1;
        } while (i < pMap->slotCount);
    }
    max = datPersonaStockGetMax(playerId);
    if (max) {
        stock = 0;
        do {
            if (datPersonaStockCheckExist(playerId, stock) & 1) {
                u16 id = datPersonaStockGetID(playerId, stock);
                if (pMap->slotCount >= 1) {
                    s16 slot = 0;
                    while (id != (u16)cmpFrontSlotGetCode(pMap->pFrontSlot, slot)) {
                        slot = slot + 1;
                        if (slot >= pMap->slotCount) {
                            goto next;
                        }
                    }
                    pMap->slotMap[(u16)slot] = stock;
                }
            }
next:
            stock++;
            max = datPersonaStockGetMax(playerId);
        } while (stock < (s32)max);
    }
    return max;
}

#else
INCLUDE_ASM(cmpPersonaCreatePersonaList);
#endif

s32 cmpPersonaSetSynced(cmpPersonaSync *pSync)
{
    if (!pSync->synced) {
        pSync->synced = 1;
    }
    return 1;
}

INCLUDE_ASM(cmpPersonaStatusDraw);
INCLUDE_ASM(cmpPersonaMouseWorkUpdate);
INCLUDE_ASM(cmpPersonaMouseHitCheck);
INCLUDE_ASM(cmpPersonaCursorSet);
s32 cmpPersonaGetCursorItem(cmpPersonaCursorState *pState)
{
    return (u16)pState->personaIds[pState->cursorIndex + 129];
}

void cmpPersonaDrawBackNop()
{
}

void cmpPersonaDrawLineupNop()
{
}

#ifdef NON_MATCHING
// 13/30 words differ
gfdTask *cmpPersonaSpawnEquipEffect(cmpPersonaState *pState)
{
    u16 equipId = datPersonaGetEquipID(1);
    s32 count = pState->personaCount;
    gfdTask *task;
    if (count >= 1) {
        u16 i = 0;
        while (pState->equipIds[i] != equipId) {
            i++;
            if (count <= i) {
                task = (gfdTask *)pState->pParticleTask;
                if (!task) {
                    return task;
                }
                return (gfdTask *)shdPersonaTaskStartParticle(task);
            }
        }
        cmpInitPersonaSlot((cmpPersonaSlotTable *)pState->pSlotTable, i, 1);
        task = (gfdTask *)pState->pParticleTask;
        if (task) {
            return (gfdTask *)shdPersonaTaskStartParticle(task);
        }
        return task;
    }
    task = (gfdTask *)pState->pParticleTask;
    if (!task) {
        return task;
    }
    return (gfdTask *)shdPersonaTaskStartParticle(task);
}

#else
INCLUDE_ASM(cmpPersonaSpawnEquipEffect);
#endif

#ifdef NON_MATCHING
// 13/30 words differ
gfdTask *cmpPersonaResetEquipEffect(cmpPersonaState *pState)
{
    u16 equipId = datPersonaGetEquipID(1);
    s32 count = pState->personaCount;
    gfdTask *task;
    if (count >= 1) {
        u16 i = 0;
        while (pState->equipIds[i] != equipId) {
            i++;
            if (count <= i) {
                task = (gfdTask *)pState->pParticleTask;
                if (!task) {
                    return task;
                }
                return (gfdTask *)shdPersonaTaskStartParticle(task);
            }
        }
        cmpInitPersonaSlot((cmpPersonaSlotTable *)pState->pSlotTable, i, 0);
        task = (gfdTask *)pState->pParticleTask;
        if (task) {
            return (gfdTask *)shdPersonaTaskStartParticle(task);
        }
        return task;
    }
    task = (gfdTask *)pState->pParticleTask;
    if (!task) {
        return task;
    }
    return (gfdTask *)shdPersonaTaskStartParticle(task);
}

#else
INCLUDE_ASM(cmpPersonaResetEquipEffect);
#endif

void cmpPersonaDrawNop()
{
}

void cmpUpdateForceCampPersona(void *pData)
{
    cmpPersonaList *pList = (cmpPersonaList *)pData;

    cmpSeqBaseUpdateRate(&pList->seqA, pList->seqA.sTime - pList->seqA.timer);
    cmpSeqBaseUpdateRate(&pList->seqB, pList->seqB.sTime - pList->seqB.timer);
    cmpSeqBaseUpdateRate(&pList->seqC, pList->seqC.sTime - pList->seqC.timer);
    cmpSeqBaseUpdateRate(&pList->seqD, pList->seqD.sTime - pList->seqD.timer);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pList->stateA, (f32)pList->stateA.maxTime - pList->stateA.timer);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pList->stateB, (f32)pList->stateB.maxTime - pList->stateB.timer);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pList->stateC, (f32)pList->stateC.maxTime - pList->stateC.timer);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pList->stateD, (f32)pList->stateD.maxTime - pList->stateD.timer);
}

INCLUDE_ASM(cmpAnimSyncCampPersona);
gfdTask *cmpPersonaResetStatus(cmpPersonaStatusTaskOwner *pOwner)
{
    gfdTask *task = (gfdTask *)pOwner->pTask;
    if (task) {
        shdPersonaShadowHandle *handle = (shdPersonaShadowHandle *)shdPersonaStatusGetDispCtlProc(task);
        shdPersonaModelResetParam(handle);
        shdPersonaStatusSetShadowFlag(handle, 0);
        shdPersonaStatusUpdate((gfdTask *)pOwner->pTask, 0);
        return shdPersonaStatusFlagOff(pOwner->pTask, 2);
    }
    return task;
}

void cmpDestroyCampPersona(cmpCampPersonaWork *pWork)
{
    gfdTask *status = (gfdTask *)pWork->pStatus;
    if (status) {
        shdPersonaShadowHandle *handle = (shdPersonaShadowHandle *)shdPersonaStatusGetDispCtlProc(status);
        shdPersonaModelResetParam(handle);
        shdPersonaStatusSetShadowFlag(handle, 0);
        shdPersonaStatusUpdate((gfdTask *)pWork->pStatus, 0);
        shdPersonaStatusFlagOff((gfdTask *)pWork->pStatus, 2);
        pWork->pStatus = 0;
    }
    if (pWork->pAnim) {
        j_gfdTaskKill_0((gfdTask *)pWork->pAnim);
        pWork->pAnim = 0;
    }
    if (pWork->pTask) {
        j_gfdMemFree_1(pWork->pTask);
        pWork->pTask = 0;
    }
    pWork->flags = 0;
}

INCLUDE_ASM(cmpPersonaPanelSet);
void cmpPersonaPanelOpen(cmpPersonaPanelState *pState, s32 index, s32 mode)
{
    cmpPersonaStatusPanelSetShow((fldPersonaStatusPanelView *)pState->pPanel, 1);
    fldPanelEntryInit((fldPersonaStatusPanelView *)pState->pPanel, index, mode);
    fldPanelEntryReset((fldPersonaStatusPanelView *)pState->pPanel, 3);
    pState->isOpen = 1;
}

bool cmpPersonaPanelPoll(cmpPersonaPanelState *pState)
{
    bool done = fldPanelEntryUpdate((fldPersonaStatusPanelView *)pState->pPanel);
    if (done) {
        pState->isOpen = 0;
    }
    return done;
}

INCLUDE_ASM(cmpPersonaPanelGetState);
INCLUDE_ASM(cmpPersonaDrawVelvetBg);
INCLUDE_ASM(cmpPersonaDrawFrame);
INCLUDE_ASM(cmpPartyDraw);
INCLUDE_ASM(cmpPersonaSequence);
#ifdef NON_MATCHING
// 38/89 words differ
s32 cmpPersonaRefresh(cmpPersonaCursorState *pState)
{
    utlListCtrlWork_s listCtrl;
    utlListCtrlSetData(&listCtrl, 0, 12, pState->itemCount, pState->cursorIndex, 0);
    utlListCtrlSetCursorLock(&listCtrl, 0);
    utlListCtrlSetKeyConfig(&listCtrl, 0, 2048, 1024, 0, 0);
    cmpPersonaListSource *pSource = pState->pTask->pListSource;
    if (pSource) {
        void **pType = ((void **(*)(cmpPersonaListSource *))pSource->pVtbl[2])(pSource);
        if (pType) {
            while (pType != cmpMiscPersonaStatusPanelType) {
                pType = (void **)*pType;
                if (!pType) {
                    goto notPanel;
                }
            }
        } else {
notPanel:
            pSource = NULL;
        }
    }
    s32 result = cmpPersonaListSourceUpdate(pSource, &listCtrl);
    if (result < 1) {
        return 0;
    }
    if (shdPersonaStatusChkAnim((gfdTask *)pState->pTask) & 1) {
        return 0;
    } else {
        s32 ret = 1;
        cmpPersonaCursorSet(pState, 1, listCtrl.CursorPos);
        if (result == 2) {
            gfdTask *pTask = (gfdTask *)pState->pTask;
            s32 item = cmpPersonaGetCursorItem(pState);
            ret = 1;
            shdPersonaStatusInitDisp(pTask, 1, datPersonaStockGetWorkFromIndex(1, item), 0);
        } else if (result == 1) {
            gfdTask *pTask = (gfdTask *)pState->pTask;
            s32 item = cmpPersonaGetCursorItem(pState);
            ret = 1;
            shdPersonaStatusInitDispRight(pTask, 1, datPersonaStockGetWorkFromIndex(1, item), 0);
        }
        return ret;
    }
}

#else
#ifdef NON_MATCHING
// 38/89 words differ
s32 cmpPersonaRefresh(cmpPersonaCursorState *pState)
{
    utlListCtrlWork_s listCtrl;
    cmpPersonaListSource *pSource;
    void **pType;
    s32 result;
    s32 ret = 0;

    utlListCtrlSetData(&listCtrl, 0, 12, pState->itemCount, pState->cursorIndex, 0);
    utlListCtrlSetCursorLock(&listCtrl, 0);
    utlListCtrlSetKeyConfig(&listCtrl, 0, 2048, 1024, 0, 0);
    pSource = pState->pTask->pListSource;
    if (pSource) {
        pType = ((void **(*)(cmpPersonaListSource *))pSource->pVtbl[2])(pSource);
        if (pType) {
            while (pType != cmpMiscPersonaStatusPanelType) {
                pType = (void **)*pType;
                if (!pType) {
                    pSource = NULL;
                    break;
                }
            }
        } else {
            pSource = NULL;
        }
    }
    result = cmpPersonaListSourceUpdate(pSource, &listCtrl);
    if (result >= 1 && !(shdPersonaStatusChkAnim((gfdTask *)pState->pTask) & 1)) {
        ret = 1;
        cmpPersonaCursorSet(pState, 1, listCtrl.CursorPos);
        if (result == 2) {
            gfdTask *pTask = (gfdTask *)pState->pTask;
            s32 item = cmpPersonaGetCursorItem(pState);
            shdPersonaStatusInitDisp(pTask, 1, datPersonaStockGetWorkFromIndex(1, item), 0);
        } else if (result == 1) {
            gfdTask *pTask = (gfdTask *)pState->pTask;
            s32 item = cmpPersonaGetCursorItem(pState);
            shdPersonaStatusInitDispRight(pTask, 1, datPersonaStockGetWorkFromIndex(1, item), 0);
        }
    }
    return ret;
}
#else
INCLUDE_ASM(cmpPersonaRefresh);
#endif

#endif
