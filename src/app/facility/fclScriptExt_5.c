#include "include_asm.h"
#include "app/facility/fclScriptExt_5.h"
#include "app/community/fclBilliards.h"
#include "app/script/scrTraceCode.h"

#ifdef NON_MATCHING
// 1/13 words differ
s64 fclScript_CALL_TEC_RANK_START(void)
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

#else
INCLUDE_ASM(fclScript_CALL_TEC_RANK_START);
#endif

#ifdef NON_MATCHING
// 1/14 words differ
s64 fclScript_CALL_TEC_RANK_START_EX(void)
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

#else
INCLUDE_ASM(fclScript_CALL_TEC_RANK_START_EX);
#endif

INCLUDE_ASM(fclScript_CALL_BILLIARDS_RESULT_START);
