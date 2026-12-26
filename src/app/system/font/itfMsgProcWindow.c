#include "include_asm.h"
#include "app/system/font/itfMsgProcWindow.h"
#include "app/field/fldMain.h"
#include "app/system/font/itfMsgProcWindow_SIMPLE.h"
#include "app/system/font/itfMesManager.h"
#include "app/system/font/itfMsg.h"
#include "app/system/font/itfMsgProcedure.h"
#include "app/system/font/itfMsgProcedure_P5.h"
#include "app/system/font/itfMesManagerFrame.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(itfMsgProcedureWindowSet);
#ifdef NON_MATCHING
// 3/25 words differ
void itfMsgDrawWindow(f32 time)
{
    s64 result;
    s16 mask;

    result = itfMesManagerGetActiveMask();
    mask = result;
    if ((mask & 1) != 0) {
        result = itfMsgDrawEffect(time);
    }
    if ((mask & 0x40) != 0) {
        itfMsgDrawRotated(result, time);
    }
    if ((mask & 0x400) != 0) {
        itfMsgDrawEffect(time);
    }
}

#else
#ifdef NON_MATCHING
// 3/28 words differ
void itfMsgDrawWindow(f32 time)
{
    s64 result;
    s16 mask;

    result = itfMesManagerGetActiveMask();
    mask = result;
    if (mask & 1) {
        result = itfMsgDrawEffect(time);
    }
    if (mask & 0x40) {
        itfMsgDrawRotated(result, time);
    }
    if (mask & 0x400) {
        itfMsgDrawEffect(time);
    }
}

#else
#ifdef NON_MATCHING
// 3/28 words differ
void itfMsgDrawWindow(f32 time)
{
    s64 result;
    s16 mask;

    result = itfMesManagerGetActiveMask();
    mask = result;
    if (mask & 1)
    {
        result = itfMsgDrawEffect(time);
    }
    if (mask & 0x40)
    {
        itfMsgDrawRotated(result, time);
    }
    if (mask & 0x400)
    {
        itfMsgDrawEffect(time);
    }
}

#else
INCLUDE_ASM(itfMsgDrawWindow);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 14/30 words differ
gfdTask *mesInitReadTaskStart(gfdTask *a_ParentTaskID)
{
    void *work = gfdMemAllocCore(4);

    if (work == NULL) {
        return (gfdTask *)work;
    }
    gfdDevMemSetZero(work, 4);
    return gfdTaskStartCore(a_ParentTaskID, "MES_DATA_READ", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))itfMsgFontLoadUpdate, NULL, (void(*)(gfdTask *))itfMesManagerInitFinish, work, NULL);
}

#else
#ifdef NON_MATCHING
// 14/32 words differ
gfdTask *mesInitReadTaskStart(gfdTask *a_ParentTaskID)
{
    void *work = gfdMemAllocCore(4);

    if (work == NULL) {
        return NULL;
    }
    gfdDevMemSetZero(work, 4);
    return gfdTaskStartCore(a_ParentTaskID, "MES_DATA_READ", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))itfMsgFontLoadUpdate, NULL, (void (*)(gfdTask *))itfMesManagerInitFinish, work, NULL);
}

#else
#ifdef NON_MATCHING
// 2/32 words differ
gfdTask *mesInitReadTaskStart(gfdTask *a_ParentTaskID)
{
    void *work = gfdMemAllocCore(4);

    if (work == NULL)
    {
        return NULL;
    }
    gfdDevMemSetZero(work, 4);
    return gfdTaskStartCore(a_ParentTaskID, "MES_DATA_READ", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))itfMsgFontLoadUpdate, NULL, (void (*)(gfdTask *))itfMesManagerInitFinish, work, NULL);
}

#else
INCLUDE_ASM(mesInitReadTaskStart);
#endif

#endif

#endif

INCLUDE_ASM(itfMsgFontLoadUpdate);
INCLUDE_ASM(itfMesManagerInitFinish);
INCLUDE_ASM(itfMsgGetGreetingTexture);
INCLUDE_ASM(itfMsgGetSpdHandle);
INCLUDE_ASM(itfMsgGetFontChatSprite);
INCLUDE_ASM(itfMsgGetWindowData);
INCLUDE_ASM(itfMsgGetPlgPrim);
INCLUDE_ASM(itfMsgGetFontChatStampSpd);
INCLUDE_ASM(itfMsgGetPolygonSet);
INCLUDE_ASM(itfMsgGetPolygonPrim);
INCLUDE_ASM(itfMsgGetPolygonVertexList);
INCLUDE_ASM(itfMsgGetAssistTable);
INCLUDE_ASM(itfMsgGetAssistCount);
INCLUDE_ASM(itfMsgAssistBustupLoad);
#ifdef NON_MATCHING
// 5/10 words differ
void itfMsgDrawEffectEnable(char flag)
{
    if (flag & 1) {
        if ((itfMsgProcWinFlag & 1) == 0) {
            itfMsgProcWinFlag |= 1;
        }
    } else if ((itfMsgProcWinFlag & 1) != 0) {
        itfMsgProcWinFlag &= ~1;
    }
}

#else
#ifdef NON_MATCHING
// 6/20 words differ
void itfMsgDrawEffectEnable(char flag)
{
    if (flag & 1) {
        if ((itfMsgProcWinFlag & 1) == 0) {
            itfMsgProcWinFlag |= 1;
        }
    } else if (itfMsgProcWinFlag & 1) {
        itfMsgProcWinFlag &= ~1;
    }
}

#else
#ifdef NON_MATCHING
// 6/20 words differ
void itfMsgDrawEffectEnable(char flag)
{
    if ((flag & 1) == 0)
    {
        if (itfMsgProcWinFlag & 1)
        {
            itfMsgProcWinFlag &= ~1;
        }
    }
    else if ((itfMsgProcWinFlag & 1) == 0)
    {
        itfMsgProcWinFlag |= 1;
    }
}

#else
#ifdef NON_MATCHING
// 6/20 words differ
void itfMsgDrawEffectEnable(char flag)
{
    u32 value;

    if (flag & 1)
    {
        if (itfMsgProcWinFlag & 1)
        {
            return;
        }
        value = itfMsgProcWinFlag | 1;
    }
    else
    {
        if (!(itfMsgProcWinFlag & 1))
        {
            return;
        }
        value = itfMsgProcWinFlag & 0xFFFFFFFE;
    }
    itfMsgProcWinFlag = value;
}
#else
INCLUDE_ASM(itfMsgDrawEffectEnable);
#endif

#endif

#endif

#endif

gfdTask *itfMsgProcWinGetCenterPos(u32 *a1, u32 *a2)
{
    gfdTask *task;

    fldMainEnsureResource();
    task = fldMainGetWorkSubTask();
    if (a1 != NULL) {
        *a1 = 0x442609A1;
    }
    if (a2 != NULL) {
        *a2 = 0x44143976;
    }
    return task;
}

void evtMiscMsgRootSetPos(void)
{
    if ((itfMsgProcWinFlag & 2) == 0) {
        itfMsgProcWinFlag |= 2;
    }
    itfMsgRootPosMode = 0;
}

void itfMsgProcWinSetRootPosDirectON_Ex(f32 x, f32 y, f32 rot)
{
    if ((itfMsgProcWinFlag & 2) == 0) {
        itfMsgProcWinFlag |= 2;
    }
    itfMsgRootPosMode = 0;
}

void itfMsgProcWinSetRootPosDirectOFF(void)
{
    if ((itfMsgProcWinFlag & 2) != 0) {
        itfMsgProcWinFlag &= ~2;
    }
}
