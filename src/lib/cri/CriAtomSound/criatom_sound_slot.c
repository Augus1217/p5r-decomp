#include "include_asm.h"
#include "lib/cri/CriAtomSound/criatom_sound_slot.h"

INCLUDE_ASM(criAtomSoundSlot_Initialize); // void criAtomSoundSlot_Initialize(int, void *, int)
INCLUDE_ASM(criAtomSoundSlot_Finalize); // void criAtomSoundSlot_Finalize()
INCLUDE_ASM(criAtomSoundSlot_AllocateSlot); // CriAtomSoundSlotTag *criAtomSoundSlot_AllocateSlot()
INCLUDE_ASM(criAtomExPlayback_Enqueue); // void criAtomExPlayback_Enqueue(__int64)
INCLUDE_ASM(criAtomExPlayback_CreatePool); // __int64 criAtomExPlayback_CreatePool(int *config, void *work)
