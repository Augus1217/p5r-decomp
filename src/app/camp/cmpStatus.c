#include "include_asm.h"
#include "app/camp/cmpStatus.h"
#include "app/system/shared/shdArchiver.h"
#include "app/kernel/fldInput.h"
#include "app/camp/cmpMisc.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/camp/cmpSeqBase.h"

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
INCLUDE_ASM(cmpStatusSyncOnce);
INCLUDE_ASM(cmpStatusSetCursorIndex);
INCLUDE_ASM(cmpStatusBgSetup);
s64 cmpStatusIsFlagSet(void)
{
    return j_datGetFlag(0x40000004);
}

INCLUDE_ASM(cmpPersonaStatusMouseUpdate);
INCLUDE_ASM(cmpStatusPersonaMouseDraw);
INCLUDE_ASM(cmpStatusDetailDraw);
INCLUDE_ASM(cmpStatusQstScrInitLayout);
INCLUDE_ASM(cmpStatusNoopEnter);
INCLUDE_ASM(cmpStatusCursorMoveUp);
INCLUDE_ASM(cmpStatusCursorMoveDown);
s32 cmpStatusIsReady(cmpStatusCursorWork *a0)
{
    return a0->stateFlags & 1;
}

INCLUDE_ASM(cmpStatusRandomizePos);
INCLUDE_ASM(cmpStatusSetFlag);
INCLUDE_ASM(cmpStatusNoopLineup);
INCLUDE_ASM(cmpStatusNoopChgAct);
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
INCLUDE_ASM(cmpAnimSyncCampStatus);
#endif

INCLUDE_ASM(cmpStatusPersonaReset);
INCLUDE_ASM(cmpDestroyCampItem);
INCLUDE_ASM(cmpStatusFusionEffectUpdate);
INCLUDE_ASM(cmpStatusGetRemain);
INCLUDE_ASM(cmpStatusSetSlot);
INCLUDE_ASM(cmpStatusBeforeEndProc);
INCLUDE_ASM(cmpStatusWaitTaskEnd);
INCLUDE_ASM(cmpStatusPanelAct);
INCLUDE_ASM(cmpStatusPanelSelect);
INCLUDE_ASM(cmpStatusPanelViewUpdate);
INCLUDE_ASM(cmpStatusHeroParaTaskStart);
INCLUDE_ASM(cmpStatusHeroParaTaskStartEmpty);
INCLUDE_ASM(cmpStatusHeroParaCheckEnd);
INCLUDE_ASM(fldStatusHeroParaSetFlag);
INCLUDE_ASM(fldStatusHeroParaCheckFlag);
INCLUDE_ASM(cmpStatusHeroParaSetBit4);
INCLUDE_ASM(cmpStatusHeroParaCheckBit6);
INCLUDE_ASM(cmpStatusHeroParaSetModeA);
INCLUDE_ASM(cmpStatusHeroParaSetModeB);
INCLUDE_ASM(cmpStatusHeroParaSetBit10);
INCLUDE_ASM(cmpStatusHeroParaIsClosed);
INCLUDE_ASM(cmpMiscQstScrMain);
INCLUDE_ASM(cmpStatusLevelupTaskExit);
INCLUDE_ASM(cmpStatusLevelupStart);
INCLUDE_ASM(cmpStatusLevelupCheckEnd);
INCLUDE_ASM(cmpStatusGetObjectClassName);
INCLUDE_ASM(cmpFusionEffectUpdate);
INCLUDE_ASM(cmpStatusCombSkillEffectCreate);
