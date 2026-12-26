#include "include_asm.h"
#include "target/core/src/gfdAudience.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(gfdAudienceMarkReady);
INCLUDE_ASM(_ZN21gameAudienceReceptionD1Ev);
INCLUDE_ASM(_ZN21gameAudienceReceptionD0Ev);
INCLUDE_ASM(gfdAudienceNetworkEnsure);
INCLUDE_ASM(gfdAudienceReceptionStart);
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
INCLUDE_ASM(gfdAudienceRoleTaskDestroy);
#ifdef NON_MATCHING
// 2/12 words differ
s32 itfAudienceUiIsActive(void)
{
    return gfdTaskFindByName("AudienceUI") != nullptr;
}
#else
INCLUDE_ASM(itfAudienceUiIsActive);
#endif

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
INCLUDE_ASM(itfAudienceUiIsBusyState);
#endif

#endif

INCLUDE_ASM(gfdAudienceRefreshState);
#ifdef NON_MATCHING
// 4/21 words differ
void *itfAudienceUiSetText(const void *pSrc, u32 size)
{
    itfAudienceWork *pWork = (itfAudienceWork *)gfdTaskFindByName("AudienceUI")->workData;
    u8 *pText = pWork->textBuf;
    gfdDevMemSetZero(pText, 256);
    return gfdDevMemCopy(pText, pSrc, size);
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
void *itfAudienceUiSetText(const void *pSrc, u32 size)
{
    itfAudienceWork *pWork = (itfAudienceWork *)gfdTaskFindByName("AudienceUI")->workData;
    u8 *pText = pWork->textBuf;
    gfdDevMemSetZero(pText, 256);
    return gfdDevMemCopy(pText, pSrc, size);
}
#else
INCLUDE_ASM(itfAudienceUiSetText);
#endif

#endif

#ifdef NON_MATCHING
// 2/12 words differ
gfdTask *gfdAudienceSetParam(s32 columnCount)
{
    gfdTask *pTask = gfdTaskFindByName("AudienceUI");
    ((itfAudienceWork *)pTask->workData)->columnNum = columnCount;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
gfdTask *gfdAudienceSetParam(s32 columnCount)
{
    gfdTask *pTask = gfdTaskFindByName("AudienceUI");
    ((itfAudienceWork *)pTask->workData)->columnNum = columnCount;
    return pTask;
}
#else
INCLUDE_ASM(gfdAudienceSetParam);
#endif

#endif

#ifdef NON_MATCHING
// 2/24 words differ
s64 gfdAudienceCopySlot(s32 slot, void *src, u32 size)
{
    itfAudienceWork *pWork = (itfAudienceWork *)gfdTaskFindByName("AudienceUI")->workData;
    u8 *pSlot = pWork->slotText[slot];
    gfdDevMemSetZero(pSlot, 256);
    return (s64)gfdDevMemCopy(pSlot, src, size);
}

#else
INCLUDE_ASM(gfdAudienceCopySlot);
#endif

INCLUDE_ASM(gfdAudienceGetListHead);
INCLUDE_ASM(gfdAudienceGetRoleObject);
INCLUDE_ASM(gfdNewsPaperUpdate);
INCLUDE_ASM(gfdSocialFree);
INCLUDE_ASM(gfdDebugInfoDraw);
INCLUDE_ASM(gfdAudienceSourceSet);
