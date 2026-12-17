#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAtomSoundPlayer_InitializeTable(void);
void criAtomSoundPlayer_Finalize(void);
s64 j_criAtomSoundVoice_ReleaseByHandle(u64 a0, u32 a1);
s64 criAtomExPlayer_Initialize(s64 *parent, CriAtomExPlayerTag *player);
u64 *criAtomList_Clear(void *a0);
void criAtomPlayerPool_Insert(u64 *a0);
s64 criAtomSoundPlayer_Release(u64 *a0);
void criAtomSoundPlayer_FreeComplexes(void *pPlayer, s32 mode);
s64 criAtomSoundPlayer_FreeTrackItems(u64 a0);
bool criAtomSoundPlayer_IsInUse(s64 a0);
s64 criAtom_AddWaveSlot(s64 a0, s64 a1, s32 a2);
CriAtomSoundSlotTag *criAtom_AppendSlot(s64 a0);
s64 criAtom_AddSlotWithFlag(s64 a0, s64 a1, s32 a2);
s64 criAtom_AddAwbSlot(s64 a0, CriAtomAwbTag *a1, s32 a2);
#ifdef __cplusplus
}
#endif
