#include "include_asm.h"
#include "app/field/panel/fldPanelTimer.h"

INCLUDE_ASM(fldPanelTimerCreate);
INCLUDE_ASM(sampleUpdate);
INCLUDE_ASM(timerShutdown);
INCLUDE_ASM(fldPanelTimerSetupSync);
INCLUDE_ASM(fldPanelTimerDestroy);
char fldPanelTimerGetExist(void)
{
    return pTimerTask != NULL;
}

INCLUDE_ASM(fldPanelTimerGetVisible);
INCLUDE_ASM(fldPanelTimerSetVisible);
INCLUDE_ASM(fldPanelTimerGetPause);
INCLUDE_ASM(fldPanelTimerSetPause);
INCLUDE_ASM(fldPanelTimerGetTime);
INCLUDE_ASM(fldPanelTimerSetTime);
INCLUDE_ASM(fldPanelTimerInit);
INCLUDE_ASM(fldPanelTimerAddTime);
