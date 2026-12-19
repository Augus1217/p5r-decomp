#include "include_asm.h"
#include "app/facility/fclScriptLevel.h"
#include "app/shared/shdStatus.h"
#include "app/script/scrTraceCode.h"
#include "target/core/src/kernel/gfdTask.h"

#ifdef NON_MATCHING
// 3/25 words differ
s64 fclScript_CALL_WANTED_EXP_PANEL(void)
{
    s32 timer = scrGetScriptTimer();
    u32 value = scrGetIntPara(0);

    if (timer)
    {
        if (gfdTaskFindByName("SHD_WANTED_PROCC") == NULL)
        {
            return 1;
        }
    }
    else
    {
        shdWantedExpPanelStart(NULL, 0, value, 0);
    }
    return 0;
}
#else
INCLUDE_ASM(fclScript_CALL_WANTED_EXP_PANEL);
#endif

s64 fclScript_CALL_WANTED_EXP_NO_WAIT(void)
{
    u32 value = scrGetIntPara(0);

    shdWantedExpPanelStart(NULL, 0, value, 0);
    return 1;
}

#ifdef NON_MATCHING
// 6/42 words differ
s64 fclScript_CALL_WANTED_EXP_BATTLE(void)
{
    s32 timer = scrGetScriptTimer();
    u32 value = scrGetIntPara(0);

    if (scrGetIntPara(1) == 1)
    {
        shdWantedExpPanelStart(NULL, 1, value, 0);
        return 1;
    }
    if (timer)
    {
        if (gfdTaskFindByName("SHD_WANTED_PROCC") == NULL)
        {
            return 1;
        }
    }
    else
    {
        shdWantedExpPanelStart(NULL, 1, value, 0);
    }
    return 0;
}
#else
INCLUDE_ASM(fclScript_CALL_WANTED_EXP_BATTLE);
#endif

#ifdef NON_MATCHING
// 3/25 words differ
s64 fclScript_CALL_WANTED_EXP_LEVELUP(void)
{
    s32 timer = scrGetScriptTimer();
    u32 value = scrGetIntPara(0);

    if (timer)
    {
        if (gfdTaskFindByName("SHD_WANTED_PROCC") == NULL)
        {
            return 1;
        }
    }
    else
    {
        shdWantedExpPanelStart(NULL, 0, value, 1);
    }
    return 0;
}
#else
INCLUDE_ASM(fclScript_CALL_WANTED_EXP_LEVELUP);
#endif

INCLUDE_ASM(sndPersonaLevelUpSelect);
INCLUDE_ASM(sndPersonaLevelUpDraw);
