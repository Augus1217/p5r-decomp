#include "include_asm.h"
#include "target/core/src/gfdAudience.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/kernel/appCue.h"
#include "app/utility/utlTableInfo.h"
#include "app/kernel/fldInput_2.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/field/fldSpd.h"

void gfdAudienceMarkReady(void)
{
    gfdAudienceInitReady = 1;
}

INCLUDE_ASM(_ZN21gameAudienceReceptionD1Ev);
INCLUDE_ASM(_ZN21gameAudienceReceptionD0Ev);
INCLUDE_ASM(gfdAudienceNetworkEnsure);
u32 *gfdAudienceReceptionStart(gfdTask *pParent)
{
    u32 *pState = (u32 *)gfdMemCalloc(1, 8);
    if (pState == nullptr)
    {
        return nullptr;
    }
    gfdAudienceState = pState;
    *pState = 0;
    sub_F35064_ret_t_0_t *pAllocator = utlGetAllocatorRoot()->pAllocator;
    gfdAudienceNetworkState *pNetwork = (gfdAudienceNetworkState *)((void *(*)(sub_F35064_ret_t_0_t *, u64, u64))pAllocator->pVtbl->allocFn)(pAllocator, 24, 8);
    if (pNetwork != nullptr)
    {
        pNetwork->pVtable = (s64)&gfdAudienceReceptionVtable[2];
        pNetwork->pAllocator = (gfdAudienceAllocator *)pAllocator;
        pNetwork->pRefObject = nullptr;
    }
    gfdTask *pTask = gfdTaskStartCore(pParent, "receptionAudienceProc", 0, 0, 0, 0, (s32 (*)(gfdTask *, f32))gfdAudienceDrawProc, nullptr, (void (*)(gfdTask *))gfdAudienceTaskDestroy, pState, pNetwork);
    gfdAudienceReceptionStarted = 1;
    return (u32 *)(void *)pTask;
}

INCLUDE_ASM(gfdAudienceDrawProc);
INCLUDE_ASM(gfdAudienceTaskDestroy);
s32 gfdAudienceIsActive(void)
{
    return gfdAudienceState != nullptr && *(s32 *)gfdAudienceState == 2;
}

void gfdAudienceRequestStop(void)
{
    if (gfdAudienceState != nullptr) {
        ((gfdAudienceSourceState *)gfdAudienceState)->unk0[4] = 1;
    }
}

INCLUDE_ASM(gfdAudienceIsReceptionStarted);
INCLUDE_ASM(gfdAudienceSetDrawFlag);
INCLUDE_ASM(_ZN16gameAudienceDrawD1Ev);
INCLUDE_ASM(_ZN16gameAudienceDrawD0Ev);
INCLUDE_ASM(subBackMenuCreate);
INCLUDE_ASM(subAudienceUpdate);
extern "C" void gfdAudienceRoleTaskDestroy(gfdTask *pTask)
{
    itfAudienceWork *pWork = (itfAudienceWork *)pTask->workData;
    padResetTargetTaskID((gfdTask *)pWork);
    if (pWork->pData != 0)
    {
        gfdMemFree((void *)pWork->pData);
        pWork->pData = 0;
    }
    gfdMemFree(pWork);
    gfdTask_tag_50_t *pObject = pTask->pWork;
    if (pObject != nullptr)
    {
        void **pType = pObject->pVtbl->pGet(pObject);
        if (pType != nullptr)
        {
            while (pType != (void **)gfdAudienceRoleObject)
            {
                pType = (void **)*pType;
                if (pType == nullptr)
                {
                    return;
                }
            }
            pObject->pVtbl->pRun(pObject);
        }
    }
}

s32 itfAudienceUiIsActive(void)
{
    return gfdTaskFindByName("AudienceUI") != nullptr;
}

#ifdef NON_MATCHING
// 11/18 words differ
s32 itfAudienceUiIsBusyState(void)
{
    itfAudienceWork *pWork = (itfAudienceWork *)gfdTaskFindByName("AudienceUI")->workData;
    switch (pWork->state) {
    case 3:
    case 5:
    case 6:
        return 1;
    default:
        return 0;
    }
}

#else
#ifdef NON_MATCHING
// 12/20 words differ
s32 itfAudienceUiIsBusyState(void)
{
    itfAudienceWork *pWork = (itfAudienceWork *)gfdTaskFindByName("AudienceUI")->workData;
    switch (pWork->state) {
    case 3:
    case 5:
    case 6:
        return 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
s32 itfAudienceUiIsBusyState(void)
{
    itfAudienceWork *pWork = (itfAudienceWork *)gfdTaskFindByName("AudienceUI")->workData;
    u32 index = pWork->state - 3;
    if (index > 3)
    {
        return 0;
    }
    u64 shift = index & 0xF;
    return (13u >> shift) & 1;
}

#else
#ifdef NON_MATCHING
// 11/20 words differ
s32 itfAudienceUiIsBusyState(void)
{
    itfAudienceWork *pWork = (itfAudienceWork *)gfdTaskFindByName("AudienceUI")->workData;
    s32 state = pWork->state;
    return state == 3 || state == 5 || state == 6;
}

#else
INCLUDE_ASM(itfAudienceUiIsBusyState);
#endif

#endif

#endif

#endif

INCLUDE_ASM(gfdAudienceRefreshState);
void *itfAudienceUiSetText(const void *pSrc, u32 size)
{
    itfAudienceWork *pWork = (itfAudienceWork *)gfdTaskFindByName("AudienceUI")->workData;
    u8 *pText = pWork->textBuf;
    gfdDevMemSetZero(pText, 256);
    return gfdDevMemCopy(pText, pSrc, size);
}


gfdTask *gfdAudienceSetParam(s32 columnCount)
{
    gfdTask *pTask = gfdTaskFindByName("AudienceUI");
    ((itfAudienceWork *)pTask->workData)->columnNum = columnCount;
    return pTask;
}


s64 gfdAudienceCopySlot(s32 slot, void *src, u32 size)
{
    itfAudienceWork *pWork = (itfAudienceWork *)gfdTaskFindByName("AudienceUI")->workData;
    u8 *pSlot = pWork->slotText[slot];
    gfdDevMemSetZero(pSlot, 256);
    return (s64)gfdDevMemCopy(pSlot, src, size);
}


INCLUDE_ASM(gfdAudienceGetListHead);
INCLUDE_ASM(gfdAudienceGetRoleObject);
INCLUDE_ASM(gfdNewsPaperUpdate);
INCLUDE_ASM(gfdSocialFree);
INCLUDE_ASM(gfdDebugInfoDraw);
INCLUDE_ASM(gfdAudienceSourceSet);
