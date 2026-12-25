#include "include_asm.h"
#include "app/facility/combine/fclCmbRootHelp.h"
#include "app/shared/shdPersona.h"
#include "app/sound/soundApp.h"
#include "target/core/src/math/gfdMath.h"
#include "target/core/src/gfd.h"
#include "app/pad/padManager.h"
#include "app/facility/combine/fclCmbMenu.h"
#include "app/facility/combine/fclCmbResult.h"
#include "app/community/cmmMiscComplete.h"
#include "app/utility/utlTableInfo.h"

INCLUDE_ASM(fclCmbRootSetInputLock);
INCLUDE_ASM(fclCmbRootCopyStatus);
INCLUDE_ASM(fclCmbRootQuery);
INCLUDE_ASM(fclCmbRootSetFlag);
INCLUDE_ASM(fclCmbTaskStart);
INCLUDE_ASM(fclCmbSceneApply);
INCLUDE_ASM(fclCmbRootResumeAnim);
INCLUDE_ASM(fclCmbTestScriptStart);
INCLUDE_ASM(fclCmbRootCreateMenu);
INCLUDE_ASM(fclCmbRootMenuSyncUpdate);
INCLUDE_ASM(fclCmbRootSetMode);
INCLUDE_ASM(fclCmbTalkUpdateWait);
INCLUDE_ASM(fclCmbTaskSetFlag);
INCLUDE_ASM(fclCmbRootSetHelpMessage);
INCLUDE_ASM(fclCmbRootSetHelpMessageFlag);
INCLUDE_ASM(fclCmbRootSetHelpVisible);
INCLUDE_ASM(fclCmbRootSetHelpValue);
INCLUDE_ASM(fclCmbSetButtonStateBit);
INCLUDE_ASM(fclCmbRootSetCancelFlag);
INCLUDE_ASM(fclCmbTalkSetSprNo);
INCLUDE_ASM(fclCmbTaskSetTableNo);
INCLUDE_ASM(fclCmbTaskReset);
sub_96D780_ret_t *fclKeyHelpGetSource(fclKeyHelpOwner *a0)
{
    return (sub_96D780_ret_t *)a0->pSource->pItem;
}

INCLUDE_ASM(fclCmbTalkSetTimer);
INCLUDE_ASM(fclCmbTalkSetTableNo);
INCLUDE_ASM(fclCmbRootSetInScene);
INCLUDE_ASM(fclCmbRootSetMenuTableNoTime);
INCLUDE_ASM(fclCmbRootSetMenuTableNo);
INCLUDE_ASM(fclCmbRootSetParam);
INCLUDE_ASM(fclCmbRootUpdate);
INCLUDE_ASM(fclCmbRootUpdateIdleVoice);
INCLUDE_ASM(fclCmbPlayVoice);
INCLUDE_ASM(fclCmbGetSoundTime);
INCLUDE_ASM(fclCmbStopSoundGroup2);
INCLUDE_ASM(fclCmbResrcAnimSet);
