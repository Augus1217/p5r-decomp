#include "include_asm.h"
#include "app/field/fldSupport.h"
#include "app/system/font/mesGreeting.h"
#include "app/system/font/mesAssist.h"
#include "app/sound/soundApp.h"
#include "app/field/fldLocal_3.h"

INCLUDE_ASM(fldSupportStart);
INCLUDE_ASM(fldSupportUpdate);
INCLUDE_ASM(fldSupportShutdown);
INCLUDE_ASM(fldSupportSetEnable);
void fldSupportStopReport(void)
{
    if (mesChkStateMessageAssist()) {
        mesStopMessageAssist();
        mesResetMessageAssist();
        if (soundAppPlayerGetTime(1) & 1) {
            soundAppStopGroup2(1);
        }
    }
}

void fldGreetingMessageStop(void)
{
    if (mesChkStateMessageGreeting()) {
        mesStopMessageGreeting();
        mesResetMessageGreeting();
    }
}

void fldGreetingMessageEnd(void)
{
    if (mesChkStateMessageGreeting()) {
        itfMesAssistEnd();
        mesResetMessageGreeting();
    }
}

INCLUDE_ASM(fldItfCallThunk);
void fldMessageReset(void)
{
    if (mesChkStateMessageAssist()) {
        mesStopMessageAssist();
        mesResetMessageAssist();
        if (soundAppPlayerGetTime(1) & 1) {
            soundAppStopGroup2(1);
        }
    }
    if (mesChkStateMessageGreeting()) {
        mesStopMessageGreeting();
        mesResetMessageGreeting();
    }
}

void fldMesStopAssist(void)
{
    if (mesChkStateMessageAssist()) {
        mesStopMessageAssist();
        mesResetMessageAssist();
        if (soundAppPlayerGetTime(1) & 1) {
            soundAppStopGroup2(1);
        }
    }
    if (mesChkStateMessageGreeting()) {
        itfMesAssistEnd();
        mesResetMessageGreeting();
    }
}

INCLUDE_ASM(fldTaskSetFlag);
INCLUDE_ASM(fldTaskAccumulate);
INCLUDE_ASM(fldProcGreetingSetRequest);
INCLUDE_ASM(fldSetParams);
INCLUDE_ASM(fldSupportMsgRequest);
INCLUDE_ASM(fldEnemyCheckPathValid);
INCLUDE_ASM(fldSetReportValue);
INCLUDE_ASM(fldLatchUpdate);
INCLUDE_ASM(fldTaskGetHighFlags);
INCLUDE_ASM(fldTaskGetLastValue);
#ifdef NON_MATCHING
// 2/11 words differ
s32 fldGetValueBonus(s16 a1, s32 a2)
{
    u32 value = a2;
    if (fldLocalCheckTBoxOpenFlag(a1) & 1) {
        return value + 100;
    }
    return value;
}

#else
INCLUDE_ASM(fldGetValueBonus);
#endif
