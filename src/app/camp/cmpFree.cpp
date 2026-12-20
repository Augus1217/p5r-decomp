#include "include_asm.h"
#include "app/camp/cmpFree.h"
#include "app/device/storage/appMemoryCard.h"
#include "app/resource/appResrc_6.h"
#include "app/sound/soundManager.h"
#include "app/data/datGlobal.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(cmpGameSequenceTaskKill);
INCLUDE_ASM(cmpSetFlag);
INCLUDE_ASM(cmpConfigInitFlagSet);
INCLUDE_ASM(cmpGameSequenceStart);
INCLUDE_ASM(cmpResrcSetup);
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
INCLUDE_ASM(cmpCheckMemoryCardReady);
#endif

INCLUDE_ASM(cmpNop);
INCLUDE_ASM(campSequenceExit);
INCLUDE_ASM(cmpDrawFadeQuad);
INCLUDE_ASM(cmpTitleUpdate);
INCLUDE_ASM(cmpFreeWorkDataA);
INCLUDE_ASM(cmpLoadTitleSound);
INCLUDE_ASM(cmpCheckTitleSound);
INCLUDE_ASM(cmpFreeTitleSound);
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
