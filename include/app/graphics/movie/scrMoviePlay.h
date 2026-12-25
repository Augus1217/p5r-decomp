#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x120.
typedef struct scrMoviePlayData_tag
{
    s32 state; ///< 0x0
    s32 movieId; ///< 0x4
    u8 unk8[264]; ///< 0x8
    s64 requestHandle; ///< 0x110
    u8 enabled; ///< 0x118
    u8 unk119[7]; ///< 0x119
} scrMoviePlayData;
SIZE_ASSERT(scrMoviePlayData, 288);
OFFSET_ASSERT(scrMoviePlayData, state, 0);
OFFSET_ASSERT(scrMoviePlayData, movieId, 4);
OFFSET_ASSERT(scrMoviePlayData, unk8, 8);
OFFSET_ASSERT(scrMoviePlayData, requestHandle, 272);
OFFSET_ASSERT(scrMoviePlayData, enabled, 280);
OFFSET_ASSERT(scrMoviePlayData, unk119, 281);

/// Size 0x118.
typedef struct sprMovieViewer_tag
{
    u8 unk0[272]; ///< 0x0
    s64 pMoviePlayer; ///< 0x110
} sprMovieViewer;
SIZE_ASSERT(sprMovieViewer, 280);
OFFSET_ASSERT(sprMovieViewer, unk0, 0);
OFFSET_ASSERT(sprMovieViewer, pMoviePlayer, 272);

#ifdef __cplusplus
extern "C" {
#endif
u32 *scrMoviePlayStart(gfdTask *a1, s32 a2, bool a3);
s64 scrMoviePlayProc(gfdTask *id, long double deltaTime) HIDDEN;
void scrMoviePlayDell(gfdTask *id) HIDDEN;
s64 scrMoviePlayStartTask(gfdTask *a0, u64 a1);
s32 scrMoviePlayIsAlive(void);
s32 scrMoviePlayRequestEnd(void);
s32 scrMoviePlayIsStarted(void);
scrMoviePlayData *scrMoviePlayStartRoot(s32 *mode);
s32 sprMoviePlayIsAlive(void);
s32 sprMoviePlayRequestEnd(void);
void sprMoviePlayStartFlag(s32 unused, sprMovieViewer *pViewer) HIDDEN;
extern u8 scrMoviePlayAlive HIDDEN;
extern scrMoviePlayData *s_ScrMoviePlayData HIDDEN;
#ifdef __cplusplus
}
#endif
