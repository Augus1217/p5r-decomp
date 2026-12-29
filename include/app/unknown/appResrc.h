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
bool appResrcMovieIsFinished(s64 pPlayer);
s64 appResrcMovieRequestEnd(s64 result);
bool appResrcMovieIsSeekReady(void *pPlayer);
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
extern nn::settings::Language sysLanguageSlotA HIDDEN;
#else
extern u32 sysLanguageSlotA HIDDEN;
#endif
#ifdef __cplusplus
extern nn::settings::Language sysLanguageSlotB HIDDEN;
#else
extern u32 sysLanguageSlotB HIDDEN;
#endif
#ifdef __cplusplus
extern nn::settings::Language sysLanguageSlotC HIDDEN;
#else
extern u32 sysLanguageSlotC HIDDEN;
#endif
#ifdef __cplusplus
extern nn::settings::Language sysLanguageSlotD HIDDEN;
#else
extern u32 sysLanguageSlotD HIDDEN;
#endif
#ifdef __cplusplus
extern nn::settings::Language sysLanguageSlotE HIDDEN;
#else
extern u32 sysLanguageSlotE HIDDEN;
#endif
#ifdef __cplusplus
extern nn::settings::Language sysLanguageSlotF HIDDEN;
#else
extern u32 sysLanguageSlotF HIDDEN;
#endif
#ifdef __cplusplus
extern nn::settings::Language sysLanguageSlotG HIDDEN;
#else
extern u32 sysLanguageSlotG HIDDEN;
#endif
#ifdef __cplusplus
extern nn::settings::Language sysLanguageSlotH HIDDEN;
#else
extern u32 sysLanguageSlotH HIDDEN;
#endif
#ifdef __cplusplus
extern nn::settings::Language sysLanguageSlotI HIDDEN;
#else
extern u32 sysLanguageSlotI HIDDEN;
#endif
#ifdef __cplusplus
extern nn::settings::Language sysLanguageSlotJ HIDDEN;
#else
extern u32 sysLanguageSlotJ HIDDEN;
#endif
#ifdef __cplusplus
extern nn::settings::Language sysLanguageSlotK HIDDEN;
#else
extern u32 sysLanguageSlotK HIDDEN;
#endif
#ifdef __cplusplus
extern nn::settings::Language sysLanguageSlotL HIDDEN;
#else
extern u32 sysLanguageSlotL HIDDEN;
#endif
#ifdef __cplusplus
extern nn::settings::Language sysLanguageSlotM HIDDEN;
#else
extern u32 sysLanguageSlotM HIDDEN;
#endif
#ifdef __cplusplus
extern nn::settings::Language sysLanguageSlotN HIDDEN;
#else
extern u32 sysLanguageSlotN HIDDEN;
#endif
#ifdef __cplusplus
extern nn::settings::Language sysLanguageSlotO HIDDEN;
#else
extern u32 sysLanguageSlotO HIDDEN;
#endif
#ifdef __cplusplus
extern nn::settings::Language sysLanguageSlotP HIDDEN;
#else
extern u32 sysLanguageSlotP HIDDEN;
#endif
extern char g_cri_movie_main_slots[0] HIDDEN;
#ifdef __cplusplus
}
#endif
