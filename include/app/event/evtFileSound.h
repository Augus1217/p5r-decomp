#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void evtFileSoundPlaySlot(u32 index, s32 cueId);
void evtFileSoundPlayVoice(u32 index, u32 voiceId);
void evtFileSoundStopVoice(u32 index, s32 fadeFrames);
void evtSoundPlay(s32 kind, u32 index, s32 soundId);
void evtSoundStop(s32 kind, u32 index, s32 fadeFrames);
sndAppPlayer *evtFileGetSoundPlayer(u32 index);
void evtFileSetSoundMute(bool mute);
s32 evtUpdateAisacFade(gfdTask *a0, f32 dt) HIDDEN;
s64 evtFreeWorkDataD(gfdTask *a0) HIDDEN;
#ifdef __cplusplus
}
#endif
