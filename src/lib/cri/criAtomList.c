#include "include_asm.h"
#include "lib/cri/criAtomList.h"

INCLUDE_ASM(criAtomSoundPlayer_InitializeTable); // void criAtomSoundPlayer_InitializeTable()
INCLUDE_ASM(criAtomSoundPlayer_Finalize); // void criAtomSoundPlayer_Finalize()
INCLUDE_ASM(j_criAtomSoundVoice_ReleaseByHandle); // __int64 j_criAtomSoundVoice_ReleaseByHandle(unsigned __int64, unsigned int)
INCLUDE_ASM(criAtomExPlayer_Initialize); // __int64 criAtomExPlayer_Initialize(__int64 *parent, CriAtomExPlayerTag *player)
INCLUDE_ASM(criAtomList_Clear); // _QWORD *criAtomList_Clear(void *)
INCLUDE_ASM(criAtomPlayerPool_Insert); // void criAtomPlayerPool_Insert(_QWORD *)
INCLUDE_ASM(criAtomSoundPlayer_Release); // __int64 criAtomSoundPlayer_Release(_QWORD *)
INCLUDE_ASM(criAtomSoundPlayer_FreeComplexes); // void criAtomSoundPlayer_FreeComplexes(void *pPlayer, int mode)
INCLUDE_ASM(criAtomSoundPlayer_FreeTrackItems); // __int64 criAtomSoundPlayer_FreeTrackItems(unsigned __int64)
INCLUDE_ASM(criAtomSoundPlayer_IsInUse); // bool criAtomSoundPlayer_IsInUse(__int64)
INCLUDE_ASM(criAtom_AddWaveSlot); // __int64 criAtom_AddWaveSlot(__int64, __int64, int)
INCLUDE_ASM(criAtom_AppendSlot); // CriAtomSoundSlotTag *criAtom_AppendSlot(__int64)
INCLUDE_ASM(criAtom_AddSlotWithFlag); // __int64 criAtom_AddSlotWithFlag(__int64, __int64, int)
INCLUDE_ASM(criAtom_AddAwbSlot); // __int64 criAtom_AddAwbSlot(__int64, CriAtomAwbTag *, int)
