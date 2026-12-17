#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAtomSoundElement_Initialize(s32 a0, void *a1, s32 a2);
void criAtomSoundElement_Finalize(void);
CriAtomSoundElementTag *criAtomSoundElement_AllocateElement(CriAtomSoundPacketP2VTag *a0, CriAtomSoundSlotTag *a1, CriAtomParameter2ObjTag *a2, void *a3);
void criAtomSoundElement_FreeElement(s64 a0);
s32 criAtomSoundElement_Execute(CriAtomSoundElementTag *a0, s32 a1, s32 a2, s32 a3, u32 a4, s32 a5, s32 *a6);
s64 criAtomSoundElement_Stop(s64 a0, s32 a1);
#ifdef __cplusplus
}
#endif
