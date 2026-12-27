#include "include_asm.h"
#include "app/facility/fclScriptLevel.h"
#include "app/shared/shdStatus.h"
#include "app/script/scrTraceCode.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/data/datPersona.h"
#include "app/camp/cmpMisc.h"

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

#ifdef NON_MATCHING
// 42/64 words differ
s32 sndPersonaLevelUpSelect(sndPersonaLevelUpWork *pWork)
{
    s16 members[10];
    u16 count = datPersonaStockGetCount(1);

    if (count != 0)
    {
        s16 i = 0;

        do
        {
            datPersonaWork *pPersona = datPersonaStockGetWorkFromIndex(1, i);

            if (datPersonaCheckLevelUp(pPersona) & 1)
            {
                pWork->playerIndex = 1;
                pWork->pPersonaWork = (s64)pPersona;
                datPersonaGetGrowth((u64)(pWork + 1), pPersona, 0);
                return 1;
            }
            i++;
        } while (count > i);
    }

    s32 num = (s16)cmpMiscGetMemberList((cmpMiscMemberList *)members);

    if (num < 1)
    {
        return 0;
    }

    u32 remain = (u16)num;
    s16 *pId = members;

    for (; remain != 0; remain--, pId++)
    {
        if ((u16)*pId >= 2)
        {
            datPersonaWork *pPersona = datPersonaGetWork(*pId);

            if (datPersonaCheckLevelUp(pPersona) & 1)
            {
                pWork->playerIndex = *pId;
                pWork->pPersonaWork = (s64)pPersona;
                datPersonaGetGrowth((u64)(pWork + 1), pPersona, 0);
                return 1;
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM(sndPersonaLevelUpSelect);
#endif

INCLUDE_ASM(sndPersonaLevelUpDraw);
