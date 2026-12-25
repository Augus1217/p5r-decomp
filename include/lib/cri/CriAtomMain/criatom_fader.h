#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAtomFader_Initialize(void);
void criAtomFader_Release(s64 a0, CriAtomFaderTag *a1) HIDDEN;
CriAtomFaderTag *criAtomFader_Create(CriAtomFaderTag *a0);
void criAtomFader_Destroy(CriAtomFaderTag *a0);
s64 criAtomFader_Initialize_0(u64 a0);
void criAtomFader_ExecuteMain(void);
s64 criAtomFader_Update(long double a0, s64 a1, s64 a2) HIDDEN;
void criAtomFader_SetInterface(CriAtomFaderTag *a0, CriAtomFaderInterfaceTag *a1);
void criAtomFader_Start(CriAtomFaderTag *a0);
void criAtomFader_Pause(CriAtomFaderTag *a0, s32 a1);
s32 criAtomFader_GetStatus(CriAtomFaderTag *a0);
f32 criAtomFader_GetVolume(s64 a0);
void criAtomFader_SetFadeOutTime(CriAtomFaderTag *a0, s32 a1);
void criAtomFader_SetFadeInTime(CriAtomFaderTag *a0, s32 a1);
void criAtomFader_SetFadeInStartOffset(CriAtomFaderTag *a0, s32 a1);
void criAtomFader_SetFadeOutEndDelay(CriAtomFaderTag *a0, s32 a1);
extern s32 g_cri_atom_fader_init_count HIDDEN;
#ifdef __cplusplus
}
#endif
