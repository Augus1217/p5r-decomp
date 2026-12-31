#include "include_asm.h"
#include "app/field/fldSupport.h"
#include "app/system/font/mesGreeting.h"
#include "app/system/font/mesAssist.h"
#include "app/sound/soundApp.h"
#include "app/field/fldLocal_3.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(fldSupportStart);
INCLUDE_ASM(fldSupportUpdate);
void fldSupportShutdown(gfdTask *a0)
{
    gfdMemFree(a0->workData);
}

#ifdef NON_MATCHING
// 5/8 words differ
void fldSupportSetEnable(gfdTask *id, char flag)
{
    gfdTask_tag_48_t *work = id->workData;
    u16 *flags = &((u16 *)&work->pTexture)[3];
    *flags = (*flags & 0xFFFE) | !(flag & 1);
}

#else
INCLUDE_ASM(fldSupportSetEnable);
#endif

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
f32 fldTaskAccumulate(gfdTask *pTask, f32 result)
{
    gfdTask_tag_48_t *work = pTask->workData;
    u8 *flags = &((u8 *)&work->pTexture)[6];
    f32 *total = (f32 *)&work->pTexture;
    if ((*flags & 2) != 0)
    {
        result = *total + result;
        *total = result;
    }
    return result;
}

INCLUDE_ASM(fldProcGreetingSetRequest);
INCLUDE_ASM(fldSetParams);
INCLUDE_ASM(fldSupportMsgRequest);
bool fldEnemyCheckPathValid(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    s16 *pIds = (s16 *)&pWorkData->pList;
    if (pIds[1] == -1 && pIds[0] == -1)
    {
        return false;
    }
    return true;
}


INCLUDE_ASM(fldSetReportValue);
INCLUDE_ASM(fldLatchUpdate);
s32 fldTaskGetHighFlags(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return ((u16 *)&pWorkData->pList)[3];
}

s32 fldTaskGetLastValue(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return ((u16 *)&pWorkData->pAnim)[0];
}

#ifdef NON_MATCHING
// 1/12 words differ
s32 fldGetValueBonus(s16 type, s32 baseValue)
{
    return (fldLocalCheckTBoxOpenFlag(type) & 1) ? baseValue + 100 : baseValue;
}
#else
INCLUDE_ASM(fldGetValueBonus);
#endif
