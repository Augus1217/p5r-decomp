#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criNcVoice_UpdatePacketState(s64 a0, s64 a1) HIDDEN;
void criNcVoice_FlushPackets(u32 *a0);
void *criNcVoice_MixChannels(void **a0);
void criNcVoice_RegisterInterface(s32 a0, CriNcVoiceInterfaceTag *a1, s32 a2);
s32 criAtomVoice_CalculateWorkSizeByType(CriAtomVoiceType a0, s64 a1);
s32 crincvoice_is_voice_if_registered(CriAtomVoiceType a0);
s64 criAtomVoice_InitializeByType(CriAtomVoiceType a0, s64 a1, s64 a2, u32 a3);
s64 criAtomVoice_FinalizeByType(CriAtomVoiceType a0);
s64 criAtomEx_UpdateModules(void);
s64 criAtomEx_UpdateModulesReverse(void);
s32 criNcVoice_CalculateWorkSize(s32 a0, CriNcVoiceConfigTag *a1);
u64 *criNcVoice_Create(u32 a0, s64 a1, u64 *a2, s32 a3);
s64 criNcvPcmOutput_ConvertFloatToS16(s32 a1, s64 *a2, s32 a3, s32 a4, u16 *a5, s32 a6);
extern f32 CRI_PAN_SQRT_HALF HIDDEN;
extern f32 g_cri_atom_pan_center_coeff HIDDEN;
extern u64 criNcVoice_InterfaceTable[1] HIDDEN;
#ifdef __cplusplus
}
#endif
