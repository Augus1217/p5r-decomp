#include "include_asm.h"
#include "app/kernel/appResrc.h"

INCLUDE_ASM(appResrcSysGetWork);
#ifdef NON_MATCHING
// 12/15 words differ
void appKeyHelpWorkInit(appKeyHelpWork_t *a0)
{
    a0->posX = 100.0f;
    a0->posY = 1000.0f;
    a0->mode = 8;
    a0->layout = 257;
    a0->state = 0;
    a0->numLines = 2;
    a0->isVisible = 0;
    a0->unk0[0] = 0;
    a0->isActive = 0;
    a0->pTask = 0;
    a0->isEnabled = 0;
}

#else
INCLUDE_ASM(appKeyHelpWorkInit);
#endif

INCLUDE_ASM(appStubNopArg);
INCLUDE_ASM(appBoolSet);
INCLUDE_ASM(appBoolGet);
INCLUDE_ASM(appKeyHelpSetEnable);
INCLUDE_ASM(appResrcSysGetBindFlag);
INCLUDE_ASM(appResrcSysGetCheckFlag);
INCLUDE_ASM(appResrcSysGetMovieFlag);
INCLUDE_ASM(appResrcSysGetVoiceLanguage);
INCLUDE_ASM(appResrcSysGetBlockValue);
INCLUDE_ASM(appKeyHelpSetActive);
INCLUDE_ASM(fldResrcGetUnk10);
INCLUDE_ASM(appParamSet);
INCLUDE_ASM(fldResrcGetCoord);
INCLUDE_ASM(appResrcIsLoading);
INCLUDE_ASM(evtArg0SetWaitFlag);
INCLUDE_ASM(appResrcIsFlagAOn);
INCLUDE_ASM(evtArg0SetDoneFlag);
INCLUDE_ASM(appResrcIsFlagBOn);
