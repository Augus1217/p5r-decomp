#include "include_asm.h"
#include "app/graphics/movie/movieViewer.h"
#include "app/unknown/appResrc.h"
#include "app/graphics/movie/scrMoviePlay.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(callMovieViewer);
INCLUDE_ASM(movieViewerCheckTask);
INCLUDE_ASM(movieViewerUpdateTask);
void scrMovieViewerTaskDell(gfdTask *pTask)
{
    gfdTask_tag_48_t *work = pTask->workData;
    if (work->flags != NULL)
    {
        appMovieFreeWorkBuffer((s64)work->flags);
        work->flags = NULL;
    }
    if (scrMoviePlayIsAlive() & 1)
    {
        scrMoviePlayRequestEnd();
    }
    gfdMemFree(work);
    s_ViewerTaskUID__movieViewer = 0;
}

INCLUDE_ASM(scrMovieViewerRequestEnd);
s32 sprMoviePlayStartArg(s32 a1, sprMoviePlayParam *pParam)
{
    bool isShort = pParam->frameNum < 300;
    return appResrcMovieDraw((void *)pParam->pMovie, isShort);
}
