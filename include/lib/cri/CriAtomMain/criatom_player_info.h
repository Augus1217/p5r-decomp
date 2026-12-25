#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criAtomPlayer_IsAwbPlaying(CriAtomAwbTag *a0, s32 a1);
s64 criAtomPlayer_StopOwnedPlayer(s64 a0, s64 a1) HIDDEN;
void criAtomPlayer_NotifyUnstoppablePlayerInfo(CriAtomAwbTag *a0);
void criatomplayer_notify_unstoppable_player_info(void *a0, void *a1) HIDDEN;
s32 criAtomVoice_CalculateWorkSizeForLibrary(CriAtomVoiceLibraryConfigTag *a0);
#ifdef __cplusplus
}
#endif
