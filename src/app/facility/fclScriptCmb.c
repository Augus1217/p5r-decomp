#include "include_asm.h"
#include "app/facility/fclScriptCmb.h"
#include "app/facility/combine/fclCmbCell.h"
#include "app/facility/combine/fclCombineMisc.h"
#include "app/script/scrTraceCode.h"
#include "app/facility/combine/fclCmb.h"
#include "app/facility/combine/fclCmb_5.h"
#include "app/facility/combine/fclCmbRootColor.h"
#include "app/facility/combine/fclCmbRootHelp.h"
#include "app/facility/combine/fclCmbRootSprite.h"
#include "app/sound/soundApp.h"
#include "app/sound/soundManager.h"
#include "target/core/src/kernel/gfdTask.h"

INCLUDE_ASM(fclScript_EXEC_EVT_COMBINE);
s64 fclScript_CMB_CELL_ERASE(void)
{
    fclCmbCellErase();
    return 1;
}

s64 fclScript_CMB_GET_PBOOK_REGIST_RATE(void)
{
    s32 rate;

    rate = fclCmbMisc_GetPersonaBookRate();
    scrSetIntReturnValue(rate);
    return 1;
}

#ifdef NON_MATCHING
// 2/23 words differ
s32 fclCmbPrepareIsReleasable(void)
{
    gfdTask *pTask;
    gfdTask *pFound;

    if (stateName__fclCmbRoot.isPrepared)
    {
        pFound = gfdTaskFindByName(fclCmbPrepareTaskName);
        if (pFound)
        {
            return 0;
        }
    }
    pTask = fclCmbPrepareTaskFind();
    if (pTask && fclCmbTaskGetState(pTask) == 1)
    {
        return 0;
    }
    return 1;
}
#else
INCLUDE_ASM(fclCmbPrepareIsReleasable);
#endif

#ifdef NON_MATCHING
// 16/21 words differ
void fclCmbRootStateRelease(void)
{
    if (stateName__fclCmbRoot.isPrepared)
    {
        fclCmbRootTargetAdvance(fclCmbRootTarget);
        fclCmbRootReleaseResources(&stateName__fclCmbRoot);
        soundAppPlayerRelease(0);
        freeSndMngReadFile(3);
        stateName__fclCmbRoot.isPrepared = 0;
        stateName__fclCmbRoot.isWaiting = 0;
    }
}
#else
INCLUDE_ASM(fclCmbRootStateRelease);
#endif

INCLUDE_ASM(fclScript_CMB_PREPARE_START);
INCLUDE_ASM(fclScript_CMB_PREPARE_END);
