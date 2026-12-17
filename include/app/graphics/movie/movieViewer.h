#pragma once

#include "types.h"
#include "forward.h"

struct sprMoviePlayParam_tag
{
    s64 pMovie;
    u8 unk8[8];
    s32 frameNum;
    u8 pad_14[4];
};
SIZE_ASSERT(sprMoviePlayParam_tag, 24);
OFFSET_ASSERT(sprMoviePlayParam_tag, pMovie, 0);
OFFSET_ASSERT(sprMoviePlayParam_tag, unk8, 8);
OFFSET_ASSERT(sprMoviePlayParam_tag, frameNum, 16);

#ifdef __cplusplus
extern "C" {
#endif
void callMovieViewer(void *data);
s64 movieViewerCheckTask(void);
s64 movieViewerUpdateTask(gfdTask_tag *a_TaskID, f32 a_DeltaTime);
void scrMovieViewerTaskDell(gfdTask_tag *a0);
gfdTask_tag *scrMovieViewerRequestEnd(void);
s32 sprMoviePlayStartArg(s32 a1, sprMoviePlayParam_tag *a1_);
#ifdef __cplusplus
}
#endif
