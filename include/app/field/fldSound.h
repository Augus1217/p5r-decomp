#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct fldSoundState_tag
{
    u16 flags; ///< 0x0
    u8 pad2[6]; ///< 0x2
    sndAppPlayer *pPlayer; ///< 0x8
} fldSoundState_t;
SIZE_ASSERT(fldSoundState_t, 16);
OFFSET_ASSERT(fldSoundState_t, flags, 0);
OFFSET_ASSERT(fldSoundState_t, pad2, 2);
OFFSET_ASSERT(fldSoundState_t, pPlayer, 8);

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
void fldSoundReqBGM(s16 no);
void fldSoundStopBGM(void);
s32 fldSoundGetFieldBGMNo(u16 mapMajor, u16 mapMinor, u8 divIndex);
void fldSoundStoreBGMPlayTime(void);
s32 fldSoundGetFieldFootStepType(u16 major, u16 minor, u8 divIndex);
s64 fldSoundReqComSE(s64 a1);
void fldSoundPlayCue(s32 cueId);
void fldSoundStop_0(void);
void fldSoundSetPause(bool pause);
void fldSoundPlayVoiceIfIdle(u32 cueId);
void fldSoundPlaySubVoiceIfIdle(u32 cueId);
s32 fldIdGetLookupValue(s32 id);
void fldSoundNoop(void);
extern fldSoundState_t fldSoundState HIDDEN;
#ifdef __cplusplus
}
#endif
