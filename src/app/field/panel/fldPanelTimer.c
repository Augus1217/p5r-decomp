#include "include_asm.h"
#include "app/field/panel/fldPanelTimer.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"
#include "lib/nn/gfx/detail.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/math/gfdMath.h"
#include "app/graphics/polygon/polygon.h"
#include "app/graphics/sprite/sprMain.h"
#include "target/core/src/kernel/gfdMemory.h"

gfdTask *fldPanelTimerCreate(gfdTask *pParent)
{
    if (pTimerTask == NULL)
    {
        u32 *pWork = (u32 *)gfdMemAllocCore(240);
        gfdDevMemSetZero(pWork, 240);
        pWork[1] = 4;
        pTimerTask = gfdTaskStartCore(pParent, "timer(FLD)", 11, 0, 0, 0, sampleUpdate, NULL, timerShutdown, pWork, NULL);
    }
    return pTimerTask;
}

INCLUDE_ASM(sampleUpdate);
void timerShutdown(gfdTask *id)
{
    void **pWork = (void **)id->workData;
    if (pWork[29] != NULL)
    {
        plgHandleDestroy((plgHandle_t *)pWork[29]);
    }
    if (pWork[26] != NULL)
    {
        sprDestroyHandle__((sprWork_s *)pWork[26]);
        pWork[26] = NULL;
    }
    if (pWork[27] != NULL)
    {
        sprDestroyHandle__((sprWork_s *)pWork[27]);
        pWork[27] = NULL;
    }
    pTimerTask = NULL;
    gfdMemFree(pWork);
}

char fldPanelTimerSetupSync(void)
{
    if (pTimerTask == NULL)
    {
        return 1;
    }
    return *(u32 *)pTimerTask->workData > 2;
}

void fldPanelTimerDestroy(void)
{
    if (pTimerTask != NULL)
    {
        u32 *pWork = (u32 *)pTimerTask->workData;
        if (pWork[0] > 2)
        {
            gfdTaskKill(pTimerTask);
            pTimerTask = NULL;
        }
        else
        {
            pWork[1] |= 0x400;
        }
    }
}

char fldPanelTimerGetExist(void)
{
    return pTimerTask != NULL;
}

s32 fldPanelTimerGetVisible(void)
{
    if (pTimerTask != NULL)
    {
        u8 *pWork = (u8 *)pTimerTask->workData;
        return (pWork[4] >> 1) & 1;
    }
    return 0;
}

#ifdef NON_MATCHING
// 6/12 words differ
void fldPanelTimerSetVisible(char bVisible)
{
    if (pTimerTask != NULL)
    {
        s32 *pWork = (s32 *)pTimerTask->workData;
        s32 bit = ((bVisible & 1) != 0) ? 2 : 0;
        s32 flags = pWork[1];
        pWork[1] = (flags & ~2) | bit;
    }
}

#else
INCLUDE_ASM(fldPanelTimerSetVisible);
#endif

s32 fldPanelTimerGetPause(void)
{
    if (pTimerTask != NULL)
    {
        u8 *pWork = (u8 *)pTimerTask->workData;
        return (pWork[4] >> 2) & 1;
    }
    return 0;
}

#ifdef NON_MATCHING
// 6/12 words differ
void fldPanelTimerSetPause(char bPause)
{
    if (pTimerTask != NULL)
    {
        s32 *pWork = (s32 *)pTimerTask->workData;
        bool bSet = (bPause & 1) != 0;
        s32 bit = 0;
        if (bSet)
        {
            bit = 4;
        }
        pWork[1] = (pWork[1] & ~4) | bit;
    }
}

#else
INCLUDE_ASM(fldPanelTimerSetPause);
#endif

s32 fldPanelTimerGetTime(void)
{
    f32 whole;
    if (pTimerTask == NULL)
    {
        return 0;
    }
    f32 time = ((f32 *)pTimerTask->workData)[2];
    s32 seconds = (s32)time;
    return (j_modff_got(time, &whole) != 0.0f) + seconds;
}

void fldPanelTimerSetTime(s32 sec)
{
    if (pTimerTask != NULL)
    {
        u32 *pFlags = (u32 *)pTimerTask->workData;
        f32 *pWork = (f32 *)pTimerTask->workData;
        pWork[2] = (f32)sec;
        fldPanelTimerInit((fldPanelTimer *)pWork);
        pFlags[1] &= 0xFFFFFC07;
        f32 angle = (f32)(-6 * ((s32)pWork[2] % 60) + 360) + -6.0f;
        if (angle < 0.0f)
        {
            angle = 6.0f;
        }
        pWork[51] = angle;
    }
}

INCLUDE_ASM(fldPanelTimerInit);
void fldPanelTimerAddTime(s32 sec)
{
    if (pTimerTask != NULL)
    {
        f32 *pWork = (f32 *)pTimerTask->workData;
        f32 time = pWork[2] + (f32)sec;
        f32 result;
        if (time < 0.0f)
        {
            result = 0.0f;
        }
        else
        {
            result = 5999.99f;
            if (!(time > 5999.99f))
            {
                result = time;
            }
        }
        pWork[2] = result;
    }
}
