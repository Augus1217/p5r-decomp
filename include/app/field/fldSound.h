#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void fldSoundReqLoadPalaceVoice(u16 voiceNo, u8 flags);
char fldSoundSync(void);
s32 fldSoundUpdate(void);
s64 fldSoundSetMute(s64 a1);
void fldSoundSetLabel(s32 enable);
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
s64 fldSoundPlayCue(s64 a1);
sndAppPlayer_tag *fldSoundStop_0(void);
void fldSoundSetPause(s64 a0);
void fldSoundPlayVoiceIfIdle(u32 a0);
void fldSoundPlaySubVoiceIfIdle(u32 a0);
s64 fldIdGetLookupValue(s64 id);
void fldSoundNoop(void);
#ifdef __cplusplus
}
#endif
