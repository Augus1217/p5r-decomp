#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u64 criAtomAwb_SetupWorkArea(s64 a0, s32 a1, s64 a2, s32 a3);
s32 criAtomAwb_StartLoad(s64 a0);
void criAtomAwbCpkToc_DestroyEntity(CriAtomAwbTocObj *a0, s32 a1);
s32 criAtomAwb_GetStatus(CriAtomAwbTag *a0);
void criAtomAwb_Stop(CriAtomAwbTag *a0);
void criAtomAwb_Release(CriAtomAwbTag *a0);
s32 criAtomAwb_GetType(CriAtomAwbTag *a0);
bool criAtomAwb_IsStopped(CriAtomAwbTag *a0);
u16 criAtomAwb_GetNumContents(CriAtomAwbTag *a0);
s64 criAtomAwb_GetHashCode(s64 a0);
s64 criAtom_IsFeatureSupported(void);
s64 criAtom_IsFeatureDisabled(void);
s64 criAtom_IsOptionSupported(void);
s64 criAtom_IsOptionDisabled(void);
#ifdef __cplusplus
}
#endif
