#include "include_asm.h"
#include "app/graphics/movie/scrMoviePlay.h"
#include "app/unknown/appResrc.h"
#include "app/event/evtSkip.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(scrMoviePlayStart);
INCLUDE_ASM(scrMoviePlayProc);
#ifdef NON_MATCHING
// 3/14 words differ
void scrMoviePlayDell(gfdTask *id)
{
    void *workData = id->workData;

    evtEplSetFlagBit17();
    gfdMemFree(workData);
    scrMoviePlayAlive = 0;
    s_ScrMoviePlayData = 0;
}
#else
INCLUDE_ASM(scrMoviePlayDell);
#endif

INCLUDE_ASM(scrMoviePlayStartTask);
INCLUDE_ASM(scrMoviePlayIsAlive);
s32 scrMoviePlayRequestEnd(void)
{
    s32 result = appResrcMovieRequestEnd(s_ScrMoviePlayData->requestHandle);

    s_ScrMoviePlayData->state = 5;
    return result;
}

s32 scrMoviePlayIsStarted(void)
{
    return s_ScrMoviePlayData && s_ScrMoviePlayData->state > 2;
}

INCLUDE_ASM(scrMoviePlayStartRoot);
INCLUDE_ASM(sprMoviePlayIsAlive);
s32 sprMoviePlayRequestEnd(void)
{
    s32 result = appResrcMovieRequestEnd(s_ScrMoviePlayData->requestHandle);

    s_ScrMoviePlayData->state = 5;
    return result;
}

void sprMoviePlayStartFlag(s32 unused, sprMovieViewer *pViewer)
{
    appResrcMovieDraw((void *)pViewer->pMoviePlayer, true);
}
