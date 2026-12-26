#include "include_asm.h"
#include "app/test/fldNetwork.h"
#include "app/data/datGlobal.h"
#include "app/utility/utlTableInfo.h"

#ifdef NON_MATCHING
// 1/4 words differ
s64 fldNetworkResetKhFlag(void)
{
    fldNetworkKhFlag = 0;
    return 0;
}

#else
INCLUDE_ASM(fldNetworkResetKhFlag);
#endif

INCLUDE_ASM(fldNetworkSocialAverageUpdate);
INCLUDE_ASM(fldNetworkResetKhWork);
INCLUDE_ASM(fldNetworkSocialListUpdate);
u8 *datNetNewsPaperSetAfterSchoolAction(u8 action)
{
    u8 *pAction = reinterpret_cast<u8 *>(datGlobalGetNetNewsPaper());
    *pAction = action;
    return pAction;
}

void datNetNewsPaperSetNightAction(u8 action)
{
    u8 *pAction = reinterpret_cast<u8 *>(datGlobalGetNetNewsPaper());
    pAction[1] = action;
}

void netNewsPaperSetAnswerSelectNum(s32 num)
{
    u8 *pAnswer = reinterpret_cast<u8 *>(datGlobalGetNetNewsPaper());
    pAnswer[5] = num;
    pAnswer[4] = 1;
}

void netNewsPaperSetAnswerSuccess(s32 success)
{
    u8 *pAnswer = reinterpret_cast<u8 *>(datGlobalGetNetNewsPaper());
    pAnswer[6] = success;
}

void netScriptSetStrategyEmpty()
{
}

void netScriptSetStrategySuccessEmpty()
{
}

INCLUDE_ASM(_ZN18fldPanelVoiceThiefD1Ev);
INCLUDE_ASM(_ZN17fldVoiceThiefTaskD0Ev);
INCLUDE_ASM(fldBackSwitchInit);
INCLUDE_ASM(fldPanelVoiceThiefStart);
INCLUDE_ASM(fldNetworkUpdate);
