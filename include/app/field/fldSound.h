#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void fldSoundReqLoadPalaceVoice(u16 voiceNo, u8 flags);
char fldSoundSync(void);
s32 fldSoundUpdate(void);
void fldSoundSetMute(bool mute);
void fldSoundSetLabel(bool enable);
void fldSoundApplySelectorLabels(void);
void fldSoundReleasePlayers(void);
void fldSoundRelease(void);
void fldSoundNop(void);
void fldSoundReqBGM(char no);
void fldSoundStopBGM(void);
s32 fldSoundGetFieldBGMNo(u16 major, u16 minor, u8 divIndex);
void fldSoundStoreBGMPlayTime(void);
s32 fldSoundGetFieldFootStepType(u16 major, u16 minor, u8 divIndex);
s64 fldSoundReqComSE(s64 a1);
void fldSoundPlayCue(s32 cueId);
sndAppPlayer *fldSoundStop_0(void);
void fldSoundSetPause(bool pause);
void fldSoundPlayVoiceIfIdle(u32 a0);
void fldSoundPlaySubVoiceIfIdle(u32 a0);
s64 fldIdGetLookupValue(s64 id);
void fldSoundNoop(void);
extern u8 fldSndFlag HIDDEN;
extern sndAppPlayer *fldSoundPlayer HIDDEN;
#ifdef __cplusplus
}
#endif
