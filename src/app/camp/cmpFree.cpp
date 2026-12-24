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

#ifdef NON_MATCHING
// 2/10 words differ
void cmpGameSequenceTaskKill(void)
{
    gfdTask *task = gfdTaskFindByName("GAME_SEQUENCE_NEWTORK");

    if (task != nullptr)
    {
        gfdTaskKill(task);
    }
}

#else
INCLUDE_ASM(cmpGameSequenceTaskKill);
#endif

void cmpSetFlag(bool enable)
{
    cmpConfigInitialFlagValue = enable;
    datSetFlag(0x40000001, enable);
}

void cmpConfigInitFlagSet(void)
{
    datSetFlag(0x40000001, cmpConfigInitialFlagValue);
}

INCLUDE_ASM(cmpGameSequenceStart);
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
INCLUDE_ASM(cmpCheckMemoryCardReady);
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
INCLUDE_ASM(cmpNop);
#endif

INCLUDE_ASM(campSequenceExit);
INCLUDE_ASM(cmpDrawFadeQuad);
INCLUDE_ASM(cmpTitleUpdate);
void cmpFreeWorkDataA(gfdTask * a0)
{
    gfdMemFree(a0->workData);
}

INCLUDE_ASM(cmpLoadTitleSound);
char cmpCheckTitleSound(void)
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
INCLUDE_ASM(scrTrophyRequest);
INCLUDE_ASM(scrCommand_TROPHY_REQUEST);
INCLUDE_ASM(cmpStartLogo);
