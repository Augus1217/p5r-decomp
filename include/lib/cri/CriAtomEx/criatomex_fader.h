#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
CriAtomExFaderTag *criAtomExFader_Create(void *a0, s32 a1);
void criAtomExFader_Destroy(CriAtomExFaderTag *a0);
void criAtomExPlayer_DetachFader(CriAtomExPlayerTag *a0);
void criAtomExFader_Setup(CriAtomExFaderTag *a0, CriAtomExPlayerTag *a1);
void criAtomExFader_Pause(s64 a0, s32 a1);
s32 criAtomExFader_IsFading(CriAtomExFaderTag *a0);
s32 criAtomExFader_IsReadyToFade(CriAtomExFaderTag *a0);
s64 criAtomExFader_SetFadeInTime(s64 a0, s32 a1);
CriAtomExFaderTag *criAtomExFader_GetFader(CriAtomExPlayerTag *a0);
CriAtomExFaderTag *criAtomExFader_SetFadeOutTime(CriAtomExPlayerTag *a0, s32 a1);
CriAtomExFaderTag *criAtomExFader_SetFadeLevel(CriAtomExPlayerTag *a0, s32 a1);
s64 criAtomExFader_GetOrAllocate(s64 a0);
s64 criAtomExFader_Allocate(void);
void criAtomExFader_FreeFader(CriAtomExFaderTag *a0);
void criAtomExFader_Initialize(u32 a0, void *a1, s32 a2);
void criAtomExFader_Finalize(void);
void criAtomExFader_StartXFade(CriAtomExFaderTag *a0, u32 a1);
void criAtomExFader_StopXFade(CriAtomExFaderTag *a0);
void criAtomExFader_UpdateParameter(void *fader, f32 value) HIDDEN;
s64 criAtomExPlayer_StopWithoutLogging(s64 player) HIDDEN;
bool criAtomExPlayer_IsPlaying(s64 player) HIDDEN;
void criAtomExFader_SetVolume(s64 fader, f32 volume) HIDDEN;
bool criAtomExFader_IsPlaying(s64 fader) HIDDEN;
s64 criAtomEx_ResumeObjectPlayback(s64 a0) HIDDEN;
#ifdef __cplusplus
}
#endif
