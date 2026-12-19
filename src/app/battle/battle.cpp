#include "include_asm.h"
#include "app/battle/battle.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(btlStart);
INCLUDE_ASM(_Z12battleUpdateP11gfdTask_tagf);
INCLUDE_ASM(_Z12battleRenderP11gfdTask_tag);
INCLUDE_ASM(_Z14battleShutdownP11gfdTask_tag);
INCLUDE_ASM(btlSequenceStart);
#ifdef NON_MATCHING
// 2/9 words differ
char checkBattle(void)
{
    return gfdTaskFindByName("battle") != nullptr;
}

#else
INCLUDE_ASM(checkBattle);
#endif

#ifdef NON_MATCHING
// 2/7 words differ
s64 btlSequenceShutdown(void)
{
    gfdTaskKill(gfdTaskFindByName("battle"));
    return 0;
}

#else
INCLUDE_ASM(btlSequenceShutdown);
#endif

INCLUDE_ASM(btlFindTask);
INCLUDE_ASM(btlInitRead);
INCLUDE_ASM(_Z17btlInitReadUpdateP11gfdTask_tagf);
INCLUDE_ASM(_Z19btlInitReadShutdownP11gfdTask_tag);
INCLUDE_ASM(btlSetTaskFlag);
INCLUDE_ASM(btlSetEncountStart);
INCLUDE_ASM(btlIsEncountSynced);
INCLUDE_ASM(btlSetEncountFadeIn);
INCLUDE_ASM(btlIsEncountFadeInDone);
INCLUDE_ASM(btlIsFieldResourceReleasable);
INCLUDE_ASM(btlSetFieldHold);
INCLUDE_ASM(btlIsFieldBattleFlag);
INCLUDE_ASM(btlCreateEventWipeTexture);
INCLUDE_ASM(btlEndEventEncountSteup);
INCLUDE_ASM(btlGetEventEncountTexture);
INCLUDE_ASM(btlGetEnemyModelIndex);
INCLUDE_ASM(btlGetEnemyModelIndexForRes);
INCLUDE_ASM(btlRestoreBattleCamera);
void btlClearUnitWork(s32 *a0)
{
    gfdDevMemSetZero(a0, 48);
}

INCLUDE_ASM(btlUpdateEnemyAnim);
INCLUDE_ASM(btlGetSaveData);
INCLUDE_ASM(btlSaveDataExport);
INCLUDE_ASM(btlSaveDataImport);
