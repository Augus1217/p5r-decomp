#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void evtFileSoundPlaySlot(s64 a1, s64 a1_);
void evtFileSoundPlayVoice(s64 a0, u32 a1);
void evtFileSoundStopVoice(s64 a0, s32 a1);
void evtSoundPlay(s32 kind, u32 index, s32 soundId);
void evtSoundStop(s32 kind, u32 index, s32 fadeFrames);
s64 evtFileGetSoundPlayer(s64 a1);
void evtFileSetSoundMute(s64 a1);
s64 evtUpdateAisacFade(gfdTask_tag *a1, f32 a1_);
s64 evtFreeWorkDataD(gfdTask_tag *a0);
#ifdef __cplusplus
}
#endif
