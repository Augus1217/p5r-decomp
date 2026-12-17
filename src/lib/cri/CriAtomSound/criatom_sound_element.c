#include "include_asm.h"
#include "lib/cri/CriAtomSound/criatom_sound_element.h"

INCLUDE_ASM(criAtomSoundElement_Initialize); // void criAtomSoundElement_Initialize(int, void *, int)
INCLUDE_ASM(criAtomSoundElement_Finalize); // void criAtomSoundElement_Finalize()
INCLUDE_ASM(criAtomSoundElement_AllocateElement); // CriAtomSoundElementTag *criAtomSoundElement_AllocateElement(CriAtomSoundPacketP2VTag *, CriAtomSoundSlotTag *, CriAtomParameter2ObjTag *, void *)
INCLUDE_ASM(criAtomSoundElement_FreeElement); // void criAtomSoundElement_FreeElement(__int64)
INCLUDE_ASM(criAtomSoundElement_Execute); // int criAtomSoundElement_Execute(CriAtomSoundElementTag *, int, int, int, unsigned int, int, int *)
INCLUDE_ASM(criAtomSoundElement_Stop); // __int64 criAtomSoundElement_Stop(__int64, int)
