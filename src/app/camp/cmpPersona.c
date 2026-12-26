#include "include_asm.h"
#include "app/camp/cmpPersona.h"
#include "app/shared/shdPersona.h"
#include "app/data/datPersona.h"
#include "app/camp/cmpPersonaFront.h"
#include "app/camp/cmpSet.h"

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

INCLUDE_ASM(cmpPersonaDrawBackNop);
INCLUDE_ASM(cmpPersonaDrawLineupNop);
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

INCLUDE_ASM(cmpPersonaDrawNop);
INCLUDE_ASM(cmpUpdateForceCampPersona);
INCLUDE_ASM(cmpAnimSyncCampPersona);
#ifdef NON_MATCHING
// 6/21 words differ
gfdTask *cmpPersonaResetStatus(cmpPersonaStatusTaskOwner *pOwner)
{
    gfdTask *task = (gfdTask *)pOwner->pTask;
    if (task) {
        shdPersonaShadowHandle *handle = (shdPersonaShadowHandle *)shdPersonaStatusGetDispCtlProc(task);
        shdPersonaModelResetParam(handle);
        shdPersonaStatusSetShadowFlag(handle, 0);
        shdPersonaStatusUpdate((gfdTask *)pOwner->pTask, 0);
        return (gfdTask *)shdPersonaStatusFlagOff((gfdTask *)pOwner->pTask, 2);
    }
    return task;
}
#else
INCLUDE_ASM(cmpPersonaResetStatus);
#endif

#ifdef NON_MATCHING
// 1/31 words differ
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
#else
INCLUDE_ASM(cmpDestroyCampPersona);
#endif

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
INCLUDE_ASM(cmpPersonaRefresh);
