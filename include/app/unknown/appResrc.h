#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
char *appResrcMovieAlloc(void);
void appMovieFreeWorkBuffer(s64 a1);
s32 appResrcMovieRequestViewer(s64 a1, u8 *a2, s32 a3, char a4);
s64 appResrcMovieRequestGame(s64 a1, u8 *a2, s32 a3, char a4);
s64 moviePlayerUpdate(s64 a1);
s32 appResrcMovieDraw(void *pMovie, bool isShort);
s64 moviePlayerPause(s64 a1, s8 a2);
bool appResrcMovieIsFinished(u16 result);
s64 appResrcMovieRequestEnd(s64 result);
bool appResrcMovieIsSeekReady(u16 result);
s64 moviePlayerStart(s64 result);
s64 appResrcMovieGetTexture(s64 result);
void appResrcMovieSetName(s64 a1, const char *a2);
s64 appResrcMovieSeekTo(s64 a1, u32 a2);
s64 appResrcMovieSeekPause(s64 a1, u32 a2);
void appResrcMovieSetIdle(void);
void appPauseMovieOnIdle(void);
void appResumeMovieOnIdle(void);
s32 gfdDevicePadGetType(void);
s64 sysGetDesiredLanguageIndex(void);
s64 appSettingsInit(s64 a1);
s64 appConfigLoad(s64 x0_0);
s64 appConfigApplyEntries(s64 result, s64 x1_0);
void appNexDummySub(void);
s64 j_j__ZdlPv_got(void *a0);
void nxFsMountRom(s64 a1);
s64 nxFsUnmountRom(s64 a1);
#ifdef __cplusplus
}
#endif
