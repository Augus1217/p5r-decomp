#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAtomSoundComplex_Initialize(s32 a0, void *a1, s32 a2);
void criAtomSoundComplex_Finalize(void);
CriAtomSoundComplexTag *criAtomSoundComplex_AllocateComplex(CriAtomParameter2ObjTag *a0);
void criAtomSoundComplex_FreeComplex(void *a0, s32 a1);
u32 criAtomSoundComplex_ComplexInfoToId(CriAtomSoundComplexTag *a0);
CriAtomSoundComplexTag *criAtomSoundComplex_ComplexIdToInfo(u32 a0);
void criAtomSoundComplex_AddElement(CriAtomSoundComplexTag *a0, CriAtomSoundElementTag *a1);
s32 criAtomSoundComplex_Execute(CriAtomSoundComplexTag *a0, u64 a1, u64 a2, s32 *a3);
void criAtomSoundComplex_Stop(void *a0, s32 a1);
void criAtomSoundComplex_Pause(void *a0, s32 a1, s32 a2);
CriAtomPlayerTag *criAtomSoundComplex_GetAtomPlayer(CriAtomSoundComplexTag *a0);
s64 criAtomSound_SetFlag(u64 a0, char a1);
extern s32 criatomsoundcomplex_status_to_request_table[8] HIDDEN;
#ifdef __cplusplus
}
#endif
