#include "include_asm.h"
#include "app/mission/msnScript.h"
#include "app/script/scrTraceCode.h"
#include "app/mission/msnStart.h"
#include "app/mission/msnComplete.h"
#include "app/mission/msnWindow.h"

#ifdef NON_MATCHING
// 6/15 words differ
s32 msnScript_MISSION_START_EFFECT()
{
    s32 timer = scrGetScriptTimer();
    if (timer != 0)
    {
        if (timer >= 6 && (checkMsnStart() & 1))
        {
            return 1;
        }
    }
    else
    {
        msnStartStart();
    }
    return 0;
}

#else
INCLUDE_ASM(msnScript_MISSION_START_EFFECT);
#endif

#ifdef NON_MATCHING
// 6/15 words differ
s32 msnScript_MISSION_COMPLETE_EFFECT()
{
    s32 timer = scrGetScriptTimer();
    if (timer != 0)
    {
        if (timer >= 6 && (checkMsnComplete() & 1))
        {
            return 1;
        }
    }
    else
    {
        msnCompleteStart();
    }
    return 0;
}

#else
INCLUDE_ASM(msnScript_MISSION_COMPLETE_EFFECT);
#endif

#ifdef NON_MATCHING
// 1/25 words differ
s32 fldScript_FLD_MISSION_WINDOW(void)
{
    s32 a = scrGetIntPara(0);
    s32 b = scrGetIntPara(1);
    if (scrGetScriptTimer() != 0)
    {
        if ((msnWindowTaskCheckExist() & 1) == 0)
        {
            return 1;
        }
    }
    else
    {
        msnWindowTaskStart(NULL, a, b);
    }
    return 0;
}

#else
INCLUDE_ASM(fldScript_FLD_MISSION_WINDOW);
#endif
