#include "include_asm.h"
#include "app/kernel/appResrc.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

char *appResrcSysGetWork(void)
{
    return *(char **)(appResrcSysBase + 11864);
}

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
void appBoolSet(u8 *a0, bool a1)
{
    *a0 = a1 & 1;
}

INCLUDE_ASM(appBoolGet);
INCLUDE_ASM(appKeyHelpSetEnable);
s32 appResrcSysGetBindFlag(void)
{
    u8 *pSys = *(u8 **)(appResrcSysBase + 11864);

    return pSys && pSys[2];
}

s32 appResrcSysGetCheckFlag(void)
{
    u8 *pSys = *(u8 **)(appResrcSysBase + 11864);

    return pSys && pSys[3];
}

s32 appResrcSysGetMovieFlag(void)
{
    u8 *pSys = *(u8 **)(appResrcSysBase + 11864);

    return pSys && pSys[4];
}

INCLUDE_ASM(appResrcSysGetVoiceLanguage);
INCLUDE_ASM(appResrcSysGetBlockValue);
void appKeyHelpSetActive(appKeyHelpWork_t * a0, bool a1)
{
    a0->isEnabled = a1 & 1;
}

s32 fldResrcGetUnk10(fldCrowdUnitPartList *a0)
{
    return a0->isEnabled;
}

INCLUDE_ASM(appParamSet);
INCLUDE_ASM(fldResrcGetCoord);
s32 appResrcIsLoading(void)
{
    u8 *pSys = *(u8 **)(appResrcSysBase + 11864);

    return pSys && pSys[32];
}

void evtArg0SetWaitFlag(evtSaveTaskWaitFlag *a0, char a1)
{
    a0->waitFlag = a1 & 1;
}

s32 appResrcIsFlagAOn(void)
{
    u8 *pSys = *(u8 **)(appResrcSysBase + 11864);

    return pSys && pSys[33];
}

void evtArg0SetDoneFlag(evtSaveTaskDoneFlag *a0, char a1)
{
    a0->doneFlag = a1 & 1;
}

s32 appResrcIsFlagBOn(void)
{
    u8 *pSys = *(u8 **)(appResrcSysBase + 11864);

    return pSys && pSys[34];
}
