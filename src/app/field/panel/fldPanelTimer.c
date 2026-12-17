#include "include_asm.h"
#include "app/field/panel/fldPanelTimer.h"

INCLUDE_ASM(fldPanelTimerCreate); // gfdTask_tag *fldPanelTimerCreate(gfdTask_tag *pParent)
INCLUDE_ASM(sampleUpdate); // __int64 sampleUpdate(gfdTask_tag *id, long double deltaTime)
INCLUDE_ASM(timerShutdown); // void timerShutdown(gfdTask_tag *id)
INCLUDE_ASM(fldPanelTimerSetupSync); // char fldPanelTimerSetupSync()
INCLUDE_ASM(fldPanelTimerDestroy); // void fldPanelTimerDestroy()
INCLUDE_ASM(fldPanelTimerGetExist); // char fldPanelTimerGetExist()
INCLUDE_ASM(fldPanelTimerGetVisible); // __int64 fldPanelTimerGetVisible()
INCLUDE_ASM(fldPanelTimerSetVisible); // void fldPanelTimerSetVisible(char visible)
INCLUDE_ASM(fldPanelTimerGetPause); // __int64 fldPanelTimerGetPause()
INCLUDE_ASM(fldPanelTimerSetPause); // void fldPanelTimerSetPause(char pause)
INCLUDE_ASM(fldPanelTimerGetTime); // int fldPanelTimerGetTime()
INCLUDE_ASM(fldPanelTimerSetTime); // void fldPanelTimerSetTime(int sec)
INCLUDE_ASM(fldPanelTimerInit); // void fldPanelTimerInit(fldPanelTimer_tag *)
INCLUDE_ASM(fldPanelTimerAddTime); // void fldPanelTimerAddTime(int sec)
