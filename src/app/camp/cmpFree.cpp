#include "include_asm.h"
#include "app/camp/cmpFree.h"
#include "app/device/storage/appMemoryCard.h"
#include "app/resource/appResrc_6.h"
#include "app/sound/soundManager.h"
#include "app/data/datGlobal.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/event/evtFileCache.h"
#include "app/kernel/application.h"
#include "app/camp/campNet.h"
#include "app/field/fldScriptCtrl.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/calendar/date/cldDate.h"
#include "app/calendar/calendar.h"
#include "app/sound/soundApp.h"
#include "app/field/panel/fldPanelTimer.h"
#include "app/device/nx/savedata/appRecordTable.h"
#include "app/script/scrTraceCode.h"
#include "app/utility/utlTableInfo.h"
#include "app/camp/cmpLogo.h"

void cmpGameSequenceTaskKill(void)
{
    gfdTask *task = gfdTaskFindByName("GAME_SEQUENCE_NEWTORK");

    if (task != nullptr)
    {
        gfdTaskKill(task);
    }
}


void cmpSetFlag(bool enable)
{
    cmpConfigInitialFlagValue = enable;
    datSetFlag(0x40000001, enable);
}

void cmpConfigInitFlagSet(void)
{
    datSetFlag(0x40000001, cmpConfigInitialFlagValue);
}

#ifdef NON_MATCHING
// 14/27 words differ
gfdTask *cmpGameSequenceStart(void)
{
    evtEnableFileCache();
    fldScriptSyncTitleFlag();
    void *work = gfdMemCalloc(1, 32);

    if (work != nullptr)
    {
        return gfdTaskStartCore(nullptr, "GAME_SEQUENCE", 16, 0, 0, 0, reinterpret_cast<s32 (*)(gfdTask *, f32)>(gameSequenceUpdate), nullptr, campFadeTaskFree, work, nullptr);
    }
    return nullptr;
}

#else
#ifdef NON_MATCHING
// 2/28 words differ
gfdTask *cmpGameSequenceStart(void)
{
    void *work;

    evtEnableFileCache();
    fldScriptSyncTitleFlag();
    work = gfdMemCalloc(1, 32);
    if (work == nullptr)
    {
        return nullptr;
    }
    return gfdTaskStartCore(nullptr, "GAME_SEQUENCE", 16, 0, 0, 0, reinterpret_cast<s32 (*)(gfdTask *, f32)>(gameSequenceUpdate), nullptr, campFadeTaskFree, work, nullptr);
}

#else
#ifdef NON_MATCHING
// 2/28 words differ
gfdTask *cmpGameSequenceStart(void)
{
    void *work;

    evtEnableFileCache();
    fldScriptSyncTitleFlag();
    work = gfdMemCalloc(1, 32);
    if (work == nullptr)
    {
        return nullptr;
    }
    return gfdTaskStartCore(nullptr, "GAME_SEQUENCE", 16, 0, 0, 0, reinterpret_cast<s32 (*)(gfdTask *, f32)>(gameSequenceUpdate), nullptr, campFadeTaskFree, work, nullptr);
}
#else
INCLUDE_ASM(cmpGameSequenceStart);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 1/16 words differ
gfdTaskHandle *cmpResrcSetup(void)
{
    appResrcNop_0(1);
    appResrcSetEnable(1);
    fldResrcCacheSetHold(true);
    appResrcCacheLoadResidentStart();
    evtEnableFileCache();
    return appMemoryCardStartCore(1, 0, 2, 51);
}

#else
#ifdef NON_MATCHING
// 1/16 words differ
gfdTaskHandle *cmpResrcSetup(void)
{
    appResrcNop_0(1);
    appResrcSetEnable(1);
    fldResrcCacheSetHold(true);
    appResrcCacheLoadResidentStart();
    evtEnableFileCache();
    return appMemoryCardStartCore(1, 0, 2, 51);
}

#else
#ifdef NON_MATCHING
// 1/16 words differ
gfdTaskHandle *cmpResrcSetup(void)
{
    appResrcNop_0(1);
    appResrcSetEnable(1);
    fldResrcCacheSetHold(true);
    appResrcCacheLoadResidentStart();
    evtEnableFileCache();
    return appMemoryCardStartCore(1, 0, 2, 51);
}

#else
#ifdef NON_MATCHING
// 1/16 words differ
gfdTaskHandle *cmpResrcSetup(void)
{
    appResrcNop_0(1);
    appResrcSetEnable(1);
    fldResrcCacheSetHold(true);
    appResrcCacheLoadResidentStart();
    evtEnableFileCache();
    return appMemoryCardStartCore(1, 0, 2, 51);
}
#else
INCLUDE_ASM(cmpResrcSetup);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 6/12 words differ
bool cmpCheckMemoryCardReady(gfdTask *task)
{
    u32 result = appMemoryCardGetResultAndAck(task) + 1;

    if (result > 3) {
        return true;
    }
    return (result & 0xF) == 1;
}

#else
#ifdef NON_MATCHING
// 6/12 words differ
bool cmpCheckMemoryCardReady(gfdTask *task)
{
    s32 result = appMemoryCardGetResultAndAck(task);

    if ((u32)(result + 1) > 3)
    {
        return true;
    }
    return ((result + 1) & 0xF) == 1;
}

#else
bool cmpCheckMemoryCardReady(gfdTask *task)
{
    switch (appMemoryCardGetResultAndAck(task))
    {
    case 0:
        return true;
    case -1:
    case 1:
    case 2:
        return false;
    default:
        return true;
    }
}

#endif

#endif

#ifdef NON_MATCHING
// 6/6 words differ
s32 cmpNop(void)
{
    cmpNopReturn();
    return 0;
}

#else
#ifdef NON_MATCHING
// 7/28 words differ
s32 cmpNop(void)
{
    cmpNopReturn();
    return 0;
}

#else
#ifdef NON_MATCHING
// 7/28 words differ
s32 cmpNop(void)
{
    cmpNopReturn();
    return 0;
}
#else
INCLUDE_ASM(cmpNop);
#endif

#endif

#endif

INCLUDE_ASM(campSequenceExit);
INCLUDE_ASM(cmpDrawFadeQuad);
INCLUDE_ASM(cmpTitleUpdate);
void cmpFreeWorkDataA(gfdTask * pTask)
{
    gfdMemFree(pTask->workData);
}

void cmpLoadTitleSound(void)
{
    soundManagerLoadRequest request;

    setParamReadTypeAcbAwb(250, &request, "sound/title.acb", "sound/title.awb", -1, 0);
    reqSndMngReadFile(reinterpret_cast<soundManagerBank *>(&request));
}


bool cmpCheckTitleSound(void)
{
    return chkSndMngReadFile(250);
}

char cmpFreeTitleSound(void)
{
    return freeSndMngReadFile(250);
}

s64 cmpLoadResidentResrc(void)
{
    return appResrcCacheLoadResidentStart();
}

INCLUDE_ASM(cmpDrawTitleSprites);
INCLUDE_ASM(_ZN15campNetSequenceD1Ev);
INCLUDE_ASM(_ZN15campNetSequenceD0Ev);
#ifdef NON_MATCHING
// 17/22 words differ
void scrTrophyRequest(u32 id)
{
    scrTrophy *pTrophy = datGlobalGetTrophy();
    u32 index = id - 100;

    if (id < 100)
    {
        return;
    }
    u64 bit = scrTrophyRequestBits[index];

    if ((pTrophy->request & bit) != 0)
    {
        return;
    }
    pTrophy->request |= bit;
    if (index != 0)
    {
        nxTrophyRequestStub();
    }
}

#else
#ifdef NON_MATCHING
// 18/24 words differ
void scrTrophyRequest(u32 id)
{
    scrTrophy *pTrophy = datGlobalGetTrophy();

    if (id >= 100)
    {
        id -= 100;
        if ((pTrophy->request & scrTrophyRequestBits[id]) == 0)
        {
            pTrophy->request |= scrTrophyRequestBits[id];
            if (id != 0)
            {
                nxTrophyRequestStub();
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 18/24 words differ
void scrTrophyRequest(u32 id)
{
    scrTrophy *pTrophy = datGlobalGetTrophy();

    if (id < 100)
    {
        return;
    }
    id -= 100;
    u64 request = pTrophy->request;
    u64 bit = scrTrophyRequestBits[id];

    if ((request & bit) != 0)
    {
        return;
    }
    pTrophy->request = request | bit;
    if (id == 0)
    {
        return;
    }
    nxTrophyRequestStub();
}
#else
INCLUDE_ASM(scrTrophyRequest);
#endif

#endif

#endif

INCLUDE_ASM(scrCommand_TROPHY_REQUEST);
#ifdef NON_MATCHING
// 14/34 words differ
void cmpStartLogo(void)
{
    if (s_CmpLogoTask == nullptr)
    {
        void *work = gfdMemCalloc(1, 80);

        s_CmpLogoTask = gfdTaskStartCore(nullptr, "LOGO_RES_PROC", 16, 0, 0, 0, reinterpret_cast<s32 (*)(gfdTask *, f32)>(cmpLogoTaskUpdate), nullptr, reinterpret_cast<void (*)(gfdTask *)>(cmpFreeWorkDataB), work, nullptr);
    }
}

#else
#ifdef NON_MATCHING
// 2/36 words differ
void cmpStartLogo(void)
{
    if (s_CmpLogoTask != nullptr)
    {
        return;
    }
    s_CmpLogoTask = gfdTaskStartCore(nullptr, "LOGO_RES_PROC", 16, 0, 0, 0, reinterpret_cast<s32 (*)(gfdTask *, f32)>(cmpLogoTaskUpdate), nullptr, reinterpret_cast<void (*)(gfdTask *)>(cmpFreeWorkDataB), gfdMemCalloc(1, 80), nullptr);
}

#else
#ifdef NON_MATCHING
// 2/36 words differ
void cmpStartLogo(void)
{
    if (s_CmpLogoTask == nullptr)
    {
        void *work = gfdMemCalloc(1, 80);

        s_CmpLogoTask = gfdTaskStartCore(nullptr, "LOGO_RES_PROC", 16, 0, 0, 0, reinterpret_cast<s32 (*)(gfdTask *, f32)>(cmpLogoTaskUpdate), nullptr, reinterpret_cast<void (*)(gfdTask *)>(cmpFreeWorkDataB), work, nullptr);
    }
}
#else
INCLUDE_ASM(cmpStartLogo);
#endif

#endif

#endif
