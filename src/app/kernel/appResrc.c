#include "include_asm.h"
#include "app/kernel/appResrc.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

char *appResrcSysGetWork(void)
{
    return (char *)appResrcSysBase->appResrcSysPtr;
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

s32 appBoolGet(u8 *a1)
{
    return *a1;
}

void appKeyHelpSetEnable(appKeyHelpWork_t *a0, char a1)
{
    a0->isActive = a1 & 1;
}

s32 appResrcSysGetBindFlag(void)
{
    u8 *pSys = (u8 *)appResrcSysBase->appResrcSysPtr;

    return pSys && pSys[2];
}

s32 appResrcSysGetCheckFlag(void)
{
    u8 *pSys = (u8 *)appResrcSysBase->appResrcSysPtr;

    return pSys && pSys[3];
}

s32 appResrcSysGetMovieFlag(void)
{
    u8 *pSys = (u8 *)appResrcSysBase->appResrcSysPtr;

    return pSys && pSys[4];
}

s32 appResrcSysGetVoiceLanguage(void)
{
    s32 *pSys = (s32 *)appResrcSysBase->appResrcSysPtr;

    return pSys ? pSys[2] : 0;
}

s32 appResrcSysGetBlockValue(void)
{
    s32 *pSys = (s32 *)appResrcSysBase->appResrcSysPtr;

    return pSys ? pSys[3] : 0;
}

void appKeyHelpSetActive(appKeyHelpWork_t * a0, bool a1)
{
    a0->isEnabled = a1 & 1;
}

s32 fldResrcGetUnk10(fldCrowdUnitPartList *a0)
{
    return a0->isEnabled;
}

void appParamSet(appKeyHelpWork_t *a0, s32 a1, f32 a2, f32 a3)
{
    a0->posX = a2;
    a0->posY = a3;
    a0->mode = a1;
}

void fldResrcGetCoord(fldCrowdUnitPartPos *a0, u32 *a1, u32 *a2, u32 *a3)
{
    if (a1) {
        *a1 = a0->posX;
    }
    if (a2) {
        *a2 = a0->posY;
    }
    if (a3) {
        *a3 = a0->posZ;
    }
}

s32 appResrcIsLoading(void)
{
    u8 *pSys = (u8 *)appResrcSysBase->appResrcSysPtr;

    return pSys && pSys[32];
}

void evtArg0SetWaitFlag(evtSaveTaskWaitFlag *a0, char a1)
{
    a0->waitFlag = a1 & 1;
}

s32 appResrcIsFlagAOn(void)
{
    u8 *pSys = (u8 *)appResrcSysBase->appResrcSysPtr;

    return pSys && pSys[33];
}

void evtArg0SetDoneFlag(evtSaveTaskDoneFlag *a0, char a1)
{
    a0->doneFlag = a1 & 1;
}

s32 appResrcIsFlagBOn(void)
{
    u8 *pSys = (u8 *)appResrcSysBase->appResrcSysPtr;

    return pSys && pSys[34];
}
