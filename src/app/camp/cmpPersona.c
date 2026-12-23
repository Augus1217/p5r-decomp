#include "include_asm.h"
#include "app/camp/cmpPersona.h"
#include "app/shared/shdPersona.h"
#include "app/data/datPersona.h"
#include "app/camp/cmpPersonaFront.h"
#include "app/camp/cmpSet.h"

INCLUDE_ASM(cmpChgActionCampPersona);
#ifdef NON_MATCHING
// 31/66 words differ
s64 cmpPersonaCreatePersonaList(cmpPersonaListSlotMap *a0, s64 a1, s64 a3)
{
    u16 playerId = a1;
    s64 i;
    u16 max;
    s16 stock;
    cmpPersonaListEntryReset(a0->pFrontSlot, a3);
    if (a0->slotCount >= 1) {
        i = 0;
        do {
            a0->slotMap[i++] = -1;
        } while (i < a0->slotCount);
    }
    max = datPersonaStockGetMax(playerId);
    if (max) {
        stock = 0;
        do {
            if (datPersonaStockCheckExist(playerId, stock) & 1) {
                u16 id = datPersonaStockGetID(playerId, stock);
                if (a0->slotCount >= 1) {
                    s16 slot = 0;
                    while (id != (u16)cmpFrontSlotGetCode(a0->pFrontSlot, slot)) {
                        slot = slot + 1;
                        if (slot >= a0->slotCount) {
                            goto next;
                        }
                    }
                    a0->slotMap[(u16)slot] = stock;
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

s32 cmpPersonaSetSynced(cmpPersonaSync *a0)
{
    if (!a0->synced) {
        a0->synced = 1;
    }
    return 1;
}

INCLUDE_ASM(cmpPersonaStatusDraw);
INCLUDE_ASM(cmpPersonaMouseWorkUpdate);
INCLUDE_ASM(cmpPersonaMouseHitCheck);
INCLUDE_ASM(cmpPersonaCursorSet);
s32 cmpPersonaGetCursorItem(cmpPersonaCursorState *a0)
{
    return (u16)a0->personaIds[a0->cursorIndex + 129];
}

INCLUDE_ASM(cmpPersonaDrawBackNop);
INCLUDE_ASM(cmpPersonaDrawLineupNop);
#ifdef NON_MATCHING
// 13/30 words differ
gfdTask *cmpPersonaSpawnEquipEffect(cmpPersonaState *a0)
{
    u16 equipId = datPersonaGetEquipID(1);
    s32 count = a0->personaCount;
    gfdTask *task;
    if (count >= 1) {
        u16 i = 0;
        while (a0->equipIds[i] != equipId) {
            i++;
            if (count <= i) {
                task = (gfdTask *)a0->pParticleTask;
                if (!task) {
                    return task;
                }
                return (gfdTask *)shdPersonaTaskStartParticle(task);
            }
        }
        cmpInitPersonaSlot((cmpPersonaSlotTable *)a0->pSlotTable, i, 1);
        task = (gfdTask *)a0->pParticleTask;
        if (task) {
            return (gfdTask *)shdPersonaTaskStartParticle(task);
        }
        return task;
    }
    task = (gfdTask *)a0->pParticleTask;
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
gfdTask *cmpPersonaResetEquipEffect(cmpPersonaState *a0)
{
    u16 equipId = datPersonaGetEquipID(1);
    s32 count = a0->personaCount;
    gfdTask *task;
    if (count >= 1) {
        u16 i = 0;
        while (a0->equipIds[i] != equipId) {
            i++;
            if (count <= i) {
                task = (gfdTask *)a0->pParticleTask;
                if (!task) {
                    return task;
                }
                return (gfdTask *)shdPersonaTaskStartParticle(task);
            }
        }
        cmpInitPersonaSlot((cmpPersonaSlotTable *)a0->pSlotTable, i, 0);
        task = (gfdTask *)a0->pParticleTask;
        if (task) {
            return (gfdTask *)shdPersonaTaskStartParticle(task);
        }
        return task;
    }
    task = (gfdTask *)a0->pParticleTask;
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
gfdTask *cmpPersonaResetStatus(cmpPersonaStatusTaskOwner *a0)
{
    gfdTask *task = (gfdTask *)a0->pTask;
    if (task) {
        shdPersonaShadowHandle *handle = (shdPersonaShadowHandle *)shdPersonaStatusGetDispCtlProc(task);
        shdPersonaModelResetParam(handle);
        shdPersonaStatusSetShadowFlag(handle, 0);
        shdPersonaStatusUpdate((gfdTask *)a0->pTask, 0);
        return (gfdTask *)shdPersonaStatusFlagOff((gfdTask *)a0->pTask, 2);
    }
    return task;
}
#else
INCLUDE_ASM(cmpPersonaResetStatus);
#endif

#ifdef NON_MATCHING
// 1/31 words differ
void cmpDestroyCampPersona(cmpCampPersonaWork *a0)
{
    gfdTask *status = (gfdTask *)a0->pStatus;
    if (status) {
        shdPersonaShadowHandle *handle = (shdPersonaShadowHandle *)shdPersonaStatusGetDispCtlProc(status);
        shdPersonaModelResetParam(handle);
        shdPersonaStatusSetShadowFlag(handle, 0);
        shdPersonaStatusUpdate((gfdTask *)a0->pStatus, 0);
        shdPersonaStatusFlagOff((gfdTask *)a0->pStatus, 2);
        a0->pStatus = 0;
    }
    if (a0->pAnim) {
        j_gfdTaskKill_0((gfdTask *)a0->pAnim);
        a0->pAnim = 0;
    }
    if (a0->pTask) {
        j_gfdMemFree_1(a0->pTask);
        a0->pTask = 0;
    }
    a0->flags = 0;
}
#else
INCLUDE_ASM(cmpDestroyCampPersona);
#endif

INCLUDE_ASM(cmpPersonaPanelSet);
void cmpPersonaPanelOpen(cmpPersonaPanelState *a0, char a1, char a2)
{
    cmpPersonaStatusPanelSetShow((fldPersonaStatusPanelView *)a0->pPanel, 1);
    fldPanelEntryInit((fldPersonaStatusPanelView *)a0->pPanel, a1, a2);
    fldPanelEntryReset((fldPersonaStatusPanelView *)a0->pPanel, 3);
    a0->isOpen = 1;
}

bool cmpPersonaPanelPoll(cmpPersonaPanelState *a0)
{
    bool done = fldPanelEntryUpdate((fldPersonaStatusPanelView *)a0->pPanel);
    if (done) {
        a0->isOpen = 0;
    }
    return done;
}

INCLUDE_ASM(cmpPersonaPanelGetState);
INCLUDE_ASM(cmpPersonaDrawVelvetBg);
INCLUDE_ASM(cmpPersonaDrawFrame);
INCLUDE_ASM(cmpPartyDraw);
INCLUDE_ASM(cmpPersonaSequence);
INCLUDE_ASM(cmpPersonaRefresh);
