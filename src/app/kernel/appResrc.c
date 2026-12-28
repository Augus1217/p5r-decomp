#include "include_asm.h"
#include "app/kernel/appResrc.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

char *appResrcSysGetWork(void)
{
    return (char *)gfdGlb.appResrcSysPtr;
}

#ifdef NON_MATCHING
// 12/15 words differ
void appKeyHelpWorkInit(appKeyHelpWork_t *pWork)
{
    pWork->posX = 100.0f;
    pWork->posY = 1000.0f;
    pWork->mode = 8;
    pWork->layout = 257;
    pWork->state = 0;
    pWork->numLines = 2;
    pWork->isVisible = 0;
    pWork->unk0[0] = 0;
    pWork->isActive = 0;
    pWork->pTask = 0;
    pWork->isEnabled = 0;
}

#else
void appKeyHelpWorkInit(appKeyHelpWork_t *pWork)
{
    pWork->posX = 100.0f;
    pWork->posY = 1000.0f;
    pWork->mode = 8;
    pWork->layout = 257;
    pWork->isVisible = 0;
    *(u32 *)pWork->unk0 = 0;
    pWork->pTask = 0;
    pWork->isEnabled = 0;
    pWork->state = 0;
    pWork->numLines = 2;
}

#endif

void appStubNopArg(s64 s32)
{
}

void appBoolSet(u8 *pFlag, bool bSet)
{
    *pFlag = bSet & 1;
}

s32 appBoolGet(u8 *pFlag)
{
    return *pFlag;
}

void appKeyHelpSetEnable(appKeyHelpWork_t *pWork, char bActive)
{
    pWork->isActive = bActive & 1;
}

s32 appResrcSysGetBindFlag(void)
{
    u8 *pSys = (u8 *)gfdGlb.appResrcSysPtr;

    return pSys && pSys[2];
}

s32 appResrcSysGetCheckFlag(void)
{
    u8 *pSys = (u8 *)gfdGlb.appResrcSysPtr;

    return pSys && pSys[3];
}

s32 appResrcSysGetMovieFlag(void)
{
    u8 *pSys = (u8 *)gfdGlb.appResrcSysPtr;

    return pSys && pSys[4];
}

s32 appResrcSysGetVoiceLanguage(void)
{
    s32 *pSys = (s32 *)gfdGlb.appResrcSysPtr;

    return pSys ? pSys[2] : 0;
}

s32 appResrcSysGetBlockValue(void)
{
    s32 *pSys = (s32 *)gfdGlb.appResrcSysPtr;

    return pSys ? pSys[3] : 0;
}

void appKeyHelpSetActive(appKeyHelpWork_t * pWork, bool bEnable)
{
    pWork->isEnabled = bEnable & 1;
}

s32 fldResrcGetUnk10(fldCrowdUnitPartList *pList)
{
    return pList->isEnabled;
}

void appParamSet(appKeyHelpWork_t *pWork, s32 mode, f32 posX, f32 posY)
{
    pWork->posX = posX;
    pWork->posY = posY;
    pWork->mode = mode;
}

void fldResrcGetCoord(fldCrowdUnitPartPos *pPos, u32 *pX, u32 *pY, u32 *pZ)
{
    if (pX) {
        *pX = pPos->posX;
    }
    if (pY) {
        *pY = pPos->posY;
    }
    if (pZ) {
        *pZ = pPos->posZ;
    }
}

s32 appResrcIsLoading(void)
{
    u8 *pSys = (u8 *)gfdGlb.appResrcSysPtr;

    return pSys && pSys[32];
}

void evtArg0SetWaitFlag(evtSaveTaskWaitFlag *pFlag, char bWait)
{
    pFlag->waitFlag = bWait & 1;
}

s32 appResrcIsFlagAOn(void)
{
    u8 *pSys = (u8 *)gfdGlb.appResrcSysPtr;

    return pSys && pSys[33];
}

void evtArg0SetDoneFlag(evtSaveTaskDoneFlag *pFlag, char bDone)
{
    pFlag->doneFlag = bDone & 1;
}

s32 appResrcIsFlagBOn(void)
{
    u8 *pSys = (u8 *)gfdGlb.appResrcSysPtr;

    return pSys && pSys[34];
}
