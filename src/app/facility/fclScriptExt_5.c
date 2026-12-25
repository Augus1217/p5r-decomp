#include "include_asm.h"
#include "app/facility/fclScriptExt_5.h"
#include "app/community/fclBilliards.h"
#include "app/script/scrTraceCode.h"

s32 fclScript_CALL_TEC_RANK_START(void)
{
    if (scrGetScriptTimer())
    {
        if (fclTecRankCheckEnd() & 1)
        {
            return 1;
        }
    }
    else
    {
        fclTecRankStart(0);
    }
    return 0;
}


s32 fclScript_CALL_TEC_RANK_START_EX(void)
{
    if (scrGetScriptTimer())
    {
        if (fclTecRankCheckEnd() & 1)
        {
            return 1;
        }
    }
    else
    {
        fclTecRankStart(1);
    }
    return 0;
}


s32 fclScript_CALL_BILLIARDS_RESULT_START(void)
{
    s32 a = scrGetIntPara(0);
    s32 b = scrGetIntPara(1);
    if (scrGetScriptTimer())
    {
        if (fclBilliardsResultIsEnded() & 1)
        {
            return 1;
        }
    }
    else
    {
        royalBilliardsInit(a, b);
    }
    return 0;
}
