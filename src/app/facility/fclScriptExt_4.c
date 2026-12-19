#include "include_asm.h"
#include "app/facility/fclScriptExt_4.h"
#include "app/script/scrTraceCode.h"
#include "app/facility/royalDarts.h"
#include "app/community/fclBilliards.h"
#include "app/resource/resrcApp.h"

#ifdef NON_MATCHING
// 1/26 words differ
s64 fclScript_CALL_DARTS_TASK_START(void)
{
    u32 shId = scrGetIntPara(0);
    s32 round = scrGetIntPara(1);

    if (scrGetScriptTimer() != 0)
    {
        if (subDartsStartFinished() & 1)
        {
            return 1;
        }
    }
    else
    {
        subDartsStart(appResrcSearchSH(shId), round, 0);
    }
    return 0;
}

#else
INCLUDE_ASM(fclScript_CALL_DARTS_TASK_START);
#endif

INCLUDE_ASM(fclScript_CALL_DARTS_PLAY);
INCLUDE_ASM(fclScript_DARTS_LOOP_COUNT_ADD);
INCLUDE_ASM(fclScript_DARTS_LOOP_COUNT_CHK);
INCLUDE_ASM(fclScript_CALL_DARTS_TASK_END);
s64 fclScript_DARTS_SET_NPC_SCORE(void)
{
    u32 index = scrGetIntPara(0);
    s32 score = scrGetIntPara(1);

    royalBilliardsGetState(index, score);
    return 1;
}

INCLUDE_ASM(fclScript_CALL_DARTS_TASK_START_EX);
INCLUDE_ASM(fclScript_CALL_DARTS_TASK_START_RESRC);
INCLUDE_ASM(fclScript_CALL_DARTS_TASK_START_RESRC_EX);
#ifdef NON_MATCHING
// 1/23 words differ
s64 fclScript_CALL_DARTS_TASK_START_ROUND(void)
{
    u32 shId = scrGetIntPara(0);

    if (scrGetScriptTimer() != 0)
    {
        if (subDartsStartFinished() & 1)
        {
            return 1;
        }
    }
    else
    {
        subDartsStart(appResrcSearchSH(shId), 0, 0);
    }
    return 0;
}

#else
INCLUDE_ASM(fclScript_CALL_DARTS_TASK_START_ROUND);
#endif

INCLUDE_ASM(fclScript_CALL_DARTS_PLAY_EX);
INCLUDE_ASM(fclScript_CALL_DARTS_PLAY_ROUND);
INCLUDE_ASM(fclScript_CHK_DARTS_BUST);
INCLUDE_ASM(fclScript_CALL_DARTS_WIPE_FADE_IN);
INCLUDE_ASM(fclScript_CALL_DARTS_WIPE_START);
INCLUDE_ASM(fclScript_DARTS_WIPE_SYNC);
INCLUDE_ASM(fclScript_CALL_DARTS_WIPE_END);
INCLUDE_ASM(fclScript_DARTS_WIPE_TIMER_CHECK);
#ifdef NON_MATCHING
// 1/20 words differ
s32 fclScript_DARTS_WIPE_START_FADE_IN(void)
{
    s32 mode = scrGetIntPara(0);

    if (scrGetScriptTimer() != 0)
    {
        if (subDartsWipeIsFinished() & 1)
        {
            return 1;
        }
    }
    else
    {
        subDartsWipeSetMode(mode);
    }
    return 0;
}

#else
INCLUDE_ASM(fclScript_DARTS_WIPE_START_FADE_IN);
#endif

#ifdef NON_MATCHING
// 17/17 words differ
s64 fclScript_CALL_BILLIARDS_START(void)
{
    s32 mode = scrGetIntPara(0);
    if (scrGetScriptTimer() != 0)
    {
        if (fclBilliardsMainIsEnded() & 1)
        {
            scrSetIntReturnValue(royalBilliardsEnd());
            return 1;
        }
    }
    else
    {
        royalBilliardsUpdate(mode);
    }
    return 0;
}

#else
INCLUDE_ASM(fclScript_CALL_BILLIARDS_START);
#endif

#ifdef NON_MATCHING
// 1/17 words differ
s64 fclScript_CALL_DARTS_MEMB_LIST(void)
{
    if (scrGetScriptTimer() != 0)
    {
        s32 result = subDartsMembListGetResult();

        if (result != -1)
        {
            scrSetIntReturnValue(result);
            return 1;
        }
    }
    else
    {
        subDartsMembListStart(0, 0);
    }
    return 0;
}

#else
INCLUDE_ASM(fclScript_CALL_DARTS_MEMB_LIST);
#endif

#ifdef NON_MATCHING
// 1/17 words differ
s64 fclScript_CALL_DARTS_MEMB_LIST_CONF(void)
{
    if (scrGetScriptTimer() != 0)
    {
        s32 result = subDartsMembListGetResult();

        if (result != -1)
        {
            scrSetIntReturnValue(result);
            return 1;
        }
    }
    else
    {
        subDartsMembListStart(0, 1);
    }
    return 0;
}

#else
INCLUDE_ASM(fclScript_CALL_DARTS_MEMB_LIST_CONF);
#endif

#ifdef NON_MATCHING
// 1/20 words differ
s64 fclScript_DARTS_CMD_INITIALIZE(void)
{
    u32 members = scrGetIntPara(0);

    if (scrGetScriptTimer() != 0)
    {
        if (royalDartsEnd() & 1)
        {
            return 1;
        }
    }
    else
    {
        subDartsAddMembStart(members);
    }
    return 0;
}

#else
INCLUDE_ASM(fclScript_DARTS_CMD_INITIALIZE);
#endif

INCLUDE_ASM(fclScript_DARTS_CMD_GET_PCID);
INCLUDE_ASM(fclScript_DARTS_CMD_GET_POSITION);
INCLUDE_ASM(fclScript_DARTS_CMD_RELEASE);
INCLUDE_ASM(fclScript_DARTS_CMD_CHK_NPC_FINISH);
INCLUDE_ASM(fclScript_DARTS_CMD_SET_FINISH_MODE);
INCLUDE_ASM(fclScript_DARTS_CMD_GET_CHALLENGE_POINT);
INCLUDE_ASM(fclScript_DARTS_CMD_COMPARISON);
INCLUDE_ASM(fclScript_DARTS_CMD_GET_CHALLENGE_HIGH_RANK);
