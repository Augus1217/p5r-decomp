#pragma once

#include "types.h"
#include "forward.h"

struct scrMoviePlayData_tag
{
    s32 state;
    s32 movieId;
    u8 unk8[272];
    u8 enabled;
    u8 unk119[7];
};
SIZE_ASSERT(scrMoviePlayData_tag, 288);
OFFSET_ASSERT(scrMoviePlayData_tag, state, 0);
OFFSET_ASSERT(scrMoviePlayData_tag, movieId, 4);
OFFSET_ASSERT(scrMoviePlayData_tag, unk8, 8);
OFFSET_ASSERT(scrMoviePlayData_tag, enabled, 280);
OFFSET_ASSERT(scrMoviePlayData_tag, unk119, 281);

struct sprMovieViewer_tag
{
    u8 unk0[272];
    s64 pMoviePlayer;
};
SIZE_ASSERT(sprMovieViewer_tag, 280);
OFFSET_ASSERT(sprMovieViewer_tag, unk0, 0);
OFFSET_ASSERT(sprMovieViewer_tag, pMoviePlayer, 272);

#ifdef __cplusplus
extern "C" {
#endif
u32 *scrMoviePlayStart(gfdTask_tag *a1, s32 a1_, char a3);
s64 scrMoviePlayProc(gfdTask_tag *id, long double deltaTime);
void scrMoviePlayDell(gfdTask_tag *id);
s64 scrMoviePlayStartTask(gfdTask_tag *a0, u64 a1);
s32 scrMoviePlayIsAlive(void);
s32 scrMoviePlayRequestEnd(void);
s32 scrMoviePlayIsStarted(void);
scrMoviePlayData_tag *scrMoviePlayStartRoot(s32 *mode);
s32 sprMoviePlayIsAlive(void);
s32 sprMoviePlayRequestEnd(void);
s32 sprMoviePlayStartFlag(s32 a1, sprMovieViewer_tag *a1_);
#ifdef __cplusplus
}
#endif
