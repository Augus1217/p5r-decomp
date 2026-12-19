#include "include_asm.h"
#include "app/facility/fclScriptExt_6.h"
#include "app/script/scrTraceCode.h"
#include "app/system/system_core.h"
#include "app/data/datGlobal.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/camp/cmpDrawEffect.h"

s64 fclScript_SET_REPUTATION(void)
{
    u16 valueA = scrGetIntPara(0);
    u16 valueB = scrGetIntPara(1);
    datSetCounter(243, valueA);
    datSetCounter(244, valueB);
    return 1;
}

s64 fclScript_GET_REPUTATION(void)
{
    scrSetIntReturnValue(datGlobalGetValue(scrGetIntPara(0) ? 244 : 243));
    return 1;
}

#ifdef NON_MATCHING
// 3/26 words differ
s32 fclScript_ADD_REPUTATION(void)
{
    s32 timer = scrGetScriptTimer();
    u16 deltaA = scrGetIntPara(0);
    u16 deltaB = scrGetIntPara(1);
    if (timer == 0)
    {
        fclDrawReputationAdd(deltaA, deltaB);
    }
    else if (gfdTaskFindByName("REPUTATION_PANEL") == NULL)
    {
        return 1;
    }
    return 0;
}

#else
INCLUDE_ASM(fclScript_ADD_REPUTATION);
#endif

s64 fclScript_ADD_REPUTATION_NO_WAIT(void)
{
    u16 deltaA = scrGetIntPara(0);
    u16 deltaB = scrGetIntPara(1);
    fclDrawReputationAdd(deltaA, deltaB);
    return 1;
}

INCLUDE_ASM(fclScript_ADD_REPUTATION_FORCE_END);

f32 ktaiMenuDrawPanel(s64 prio, ktaiMenuPanelDraw *pPanel)
{
    j_cmpDrawResetStateCurrentPrio(prio);
    return ktaiMenuDrawNumberPanel(pPanel->alpha, pPanel->upperNumber, pPanel->lowerNumber, pPanel->posX + 40.0f, 505.0f, 0.0f);
}
