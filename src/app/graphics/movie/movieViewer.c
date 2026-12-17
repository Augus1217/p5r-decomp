#include "include_asm.h"
#include "app/graphics/movie/movieViewer.h"

INCLUDE_ASM(callMovieViewer); // void callMovieViewer(void *data)
INCLUDE_ASM(movieViewerCheckTask); // __int64 movieViewerCheckTask()
INCLUDE_ASM(movieViewerUpdateTask); // __int64 movieViewerUpdateTask(gfdTask_tag *a_TaskID, float a_DeltaTime)
INCLUDE_ASM(scrMovieViewerTaskDell); // void scrMovieViewerTaskDell(gfdTask_tag *)
INCLUDE_ASM(scrMovieViewerRequestEnd); // gfdTask_tag *scrMovieViewerRequestEnd()
INCLUDE_ASM(sprMoviePlayStartArg); // int sprMoviePlayStartArg(int a1, sprMoviePlayParam_tag *)
