#include "include_asm.h"
#include "app/device/netScript.h"
#include "app/script/scrTraceCode.h"
#include "target/core/src/gfdAudience.h"
#include "app/test/fldNetwork.h"
#include "app/data/datGlobalAction.h"

s64 netScript_NET_SET_AFTER_SCHOOL_ACTION(void)
{
    s32 action = scrGetIntPara(0);
    u8 value = action;

    if (action <= 143) {
        datNetNewsPaperSetAfterSchoolAction(action);
    }
    datGlobalSetNetActionToday(0, value);
    return 1;
}

#ifdef NON_MATCHING
// 1/17 words differ
s64 netScript_NET_SET_NIGHT_ACTION(void)
{
    s32 action = scrGetIntPara(0);

    if (action <= 143) {
        datNetNewsPaperSetNightAction(action);
    }
    datGlobalSetNetActionToday(1, action);
    return 1;
}

#else
INCLUDE_ASM(netScript_NET_SET_NIGHT_ACTION);
#endif

#ifdef NON_MATCHING
// 4/9 words differ
s64 netScript_NET_SET_ANSER_SELECT_NUM(void)
{
    s32 num = scrGetIntPara(0);

    netNewsPaperSetAnswerSelectNum(num);
    return 1;
}

#else
INCLUDE_ASM(netScript_NET_SET_ANSER_SELECT_NUM);
#endif

#ifdef NON_MATCHING
// 4/9 words differ
s64 netScript_NET_SET_ANSER_SUCCESS(void)
{
    s32 success = scrGetIntPara(0);

    netNewsPaperSetAnswerSuccess(success);
    return 1;
}

#else
INCLUDE_ASM(netScript_NET_SET_ANSER_SUCCESS);
#endif

s64 netScript_NET_SET_STRATEGY(void)
{
    scrGetIntPara(0);
    netScriptSetStrategyEmpty();
    return 1;
}

s64 netScript_NET_SET_STRATEGY_SUCCESS(void)
{
    scrGetIntPara(0);
    netScriptSetStrategySuccessEmpty();
    return 1;
}

#ifdef NON_MATCHING
// 1/14 words differ
s64 netScript_NET_START_AUDIENCE(void)
{
    if (scrGetScriptTimer()) {
        if (gfdAudienceIsActive() & 1) {
            return 1;
        }
    } else {
        gfdAudienceReceptionStart(0);
    }
    return 0;
}

#else
INCLUDE_ASM(netScript_NET_START_AUDIENCE);
#endif

#ifdef NON_MATCHING
// 1/13 words differ
s64 netScript_NET_STOP_AUDIENCE(void)
{
    if (scrGetScriptTimer()) {
        if ((gfdAudienceIsReceptionStarted() & 1) == 0) {
            return 1;
        }
    } else {
        gfdAudienceRequestStop();
    }
    return 0;
}

#else
INCLUDE_ASM(netScript_NET_STOP_AUDIENCE);
#endif
