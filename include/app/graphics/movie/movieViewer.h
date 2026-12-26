#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct sprMoviePlayParam_tag
{
    s64 pMovie; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s32 frameNum; ///< 0x10
    u8 pad_14[4]; ///< 0x14
} sprMoviePlayParam;
SIZE_ASSERT(sprMoviePlayParam, 24);
OFFSET_ASSERT(sprMoviePlayParam, pMovie, 0);
OFFSET_ASSERT(sprMoviePlayParam, unk8, 8);
OFFSET_ASSERT(sprMoviePlayParam, frameNum, 16);

#ifdef __cplusplus
extern "C" {
#endif
void callMovieViewer(void *data);
s64 movieViewerCheckTask(void);
s64 movieViewerUpdateTask(gfdTask *a_TaskID, f32 a_DeltaTime) HIDDEN;
void scrMovieViewerTaskDell(gfdTask *pTask) HIDDEN;
gfdTask *scrMovieViewerRequestEnd(void);
s32 sprMoviePlayStartArg(s32 a1, sprMoviePlayParam *pParam) HIDDEN;
extern u64 s_ViewerTaskUID__movieViewer HIDDEN;
#ifdef __cplusplus
}
#endif
