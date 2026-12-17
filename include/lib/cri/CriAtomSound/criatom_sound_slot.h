#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAtomSoundSlot_Initialize(s32 a0, void *a1, s32 a2);
void criAtomSoundSlot_Finalize(void);
CriAtomSoundSlotTag *criAtomSoundSlot_AllocateSlot(void);
void criAtomExPlayback_Enqueue(s64 a0);
s64 criAtomExPlayback_CreatePool(s32 *config, void *work);
#ifdef __cplusplus
}
#endif
