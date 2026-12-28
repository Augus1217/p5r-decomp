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
#include "app/kernel/fldInput_2.h"
#include "app/event/evtSkip.h"
#include <new>

void gfdAudienceMarkReady(void)
{
    gfdAudienceInitReady = 1;
}

inline void gameAudienceReception::operator delete(void *p)
{
    utlAllocator *pAllocator = static_cast<gameAudienceReception *>(p)->m_pAllocator;
    pAllocator->Free(p);
}

gameAudienceReception::~gameAudienceReception()
{
    if (m_pRef != nullptr)
    {
        utlRefCountedRelease(m_pRef);
    }
}

// D0 is emitted with the D1 definition
INCLUDE_ASM(gfdAudienceNetworkEnsure);
gfdTask *gfdAudienceReceptionStart(gfdTask *pParent)
{
    u32 *pState = (u32 *)gfdMemCalloc(1, 8);
    if (pState == nullptr)
    {
        return nullptr;
    }
    gfdAudienceState = pState;
    *pState = 0;
    utlAllocator *pAllocator = utlGetAllocatorRoot()->pAllocator;
    gfdAudienceNetworkState *pNetwork = static_cast<gfdAudienceNetworkState *>(pAllocator->Alloc(24, 8));
    if (pNetwork != nullptr)
    {
        pNetwork->pVtable = &gfdAudienceReceptionVtable[2];
        pNetwork->pAllocator = pAllocator;
        pNetwork->pRefObject = nullptr;
    }
    gfdTask *pTask = gfdTaskStartCore(pParent, "receptionAudienceProc", 0, 0, 0, 0, (s32 (*)(gfdTask *, f32))gfdAudienceDrawProc, nullptr, (void (*)(gfdTask *))gfdAudienceTaskDestroy, pState, pNetwork);
    gfdAudienceReceptionStarted = 1;
    return pTask;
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

s32 gfdAudienceIsReceptionStarted(void)
{
    return gfdAudienceReceptionStarted;
}

INCLUDE_ASM(gfdAudienceSetDrawFlag);
inline void gameAudienceDraw::operator delete(void *p)
{
    utlAllocator *pAllocator = static_cast<gameAudienceDraw *>(p)->m_pAllocator;
    pAllocator->Free(p);
}

gameAudienceDraw::~gameAudienceDraw()
{
    if (m_pRef != nullptr)
    {
        utlRefCountedRelease(m_pRef);
    }
}

// D0 is emitted with the D1 definition
INCLUDE_ASM(subBackMenuCreate);
INCLUDE_ASM(subAudienceUpdate);
extern "C" void gfdAudienceRoleTaskDestroy(gfdTask *pTask)
{
    itfAudienceWork *pWork = (itfAudienceWork *)pTask->workData;
    padResetTargetTaskID((gfdTask *)pWork);
    if (pWork->pData != nullptr)
    {
        gfdMemFree(pWork->pData);
        pWork->pData = nullptr;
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

bool itfAudienceUiIsBusyState(void)
{
    itfAudienceWork *pWork = (itfAudienceWork *)gfdTaskFindByName("AudienceUI")->workData;
    switch (pWork->state) {
    case 3:
    case 5:
    case 6:
        return true;
    default:
        return false;
    }
}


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
