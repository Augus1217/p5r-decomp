#include "include_asm.h"
#include "lib/cri/CriAtomSound/criatom_sound_complex.h"

INCLUDE_ASM(criAtomSoundComplex_Initialize); // void criAtomSoundComplex_Initialize(int, void *, int)
INCLUDE_ASM(criAtomSoundComplex_Finalize); // void criAtomSoundComplex_Finalize()
INCLUDE_ASM(criAtomSoundComplex_AllocateComplex); // CriAtomSoundComplexTag *criAtomSoundComplex_AllocateComplex(CriAtomParameter2ObjTag *)
INCLUDE_ASM(criAtomSoundComplex_FreeComplex); // void criAtomSoundComplex_FreeComplex(void *, int)
INCLUDE_ASM(criAtomSoundComplex_ComplexInfoToId); // unsigned int criAtomSoundComplex_ComplexInfoToId(CriAtomSoundComplexTag *)
INCLUDE_ASM(criAtomSoundComplex_ComplexIdToInfo); // CriAtomSoundComplexTag *criAtomSoundComplex_ComplexIdToInfo(unsigned int)
INCLUDE_ASM(criAtomSoundComplex_AddElement); // void criAtomSoundComplex_AddElement(CriAtomSoundComplexTag *, CriAtomSoundElementTag *)
INCLUDE_ASM(criAtomSoundComplex_Execute); // int criAtomSoundComplex_Execute(CriAtomSoundComplexTag *, unsigned __int64, unsigned __int64, int *)
INCLUDE_ASM(criAtomSoundComplex_Stop); // void criAtomSoundComplex_Stop(void *, int)
INCLUDE_ASM(criAtomSoundComplex_Pause); // void criAtomSoundComplex_Pause(void *, int, int)
INCLUDE_ASM(criAtomSoundComplex_GetAtomPlayer); // CriAtomPlayerTag *criAtomSoundComplex_GetAtomPlayer(CriAtomSoundComplexTag *)
INCLUDE_ASM(criAtomSound_SetFlag); // __int64 criAtomSound_SetFlag(unsigned __int64, char)
