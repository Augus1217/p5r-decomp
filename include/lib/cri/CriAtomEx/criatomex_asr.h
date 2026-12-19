#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criAtomExAsr_CalculateWorkSizeInternal(void *a0, void *a1);
void criAtomExAsr_Initialize(CriAtomExAsrConfigTag *a0, void *a1, s32 a2);
void criAtomExAsr_Finalize(void);
void criAtomExAsrRack_DetachDspBusSetting(s32 a0);
s64 criAtomExAsrRack_CalculateWorkSizeForDspBusSettingInternal(s32 a0, s32 a1, CriAtomConfigObjTag *a2);
void criAtomExAsrRack_SetBusVolume(s32 a0, s32 a1, long double a2);
s64 criAtomExAsrRack_SetBusPan3dValues(s64 a0, s64 a1, f32 a2, f32 a3, f32 a4);
void criAtomExAsrRack_GetBusPan3dValues(s32 a0, s32 a1, f32 *a2, f32 *a3, f32 *a4);
void criAtomExAsrRack_SetBusSendLevel(s32 a0, s32 a1, s32 a2, long double a3);
s32 criAtomExAsr_CalculateWorkSizeForDspBusSetting(s32 asrId, CriAtomConfigObjTag *config);
void criAtomExAsr_SetBusConfigFromBusInfo(s32 a0, s32 a1, CriAtomExAcfDspBusInfoTag *a2, CriAsrBusDspConfig *a3);
void criAtomExAsrRack_AttachDspBusSettingInternal(s32 a0, CriAtomConfigObjTag *a1, CriAtomExAcfDspSettingInfoTag *a2, s32 a3);
CriAsrTag *criAtomExAsrRack_DetachDspBusSettingInternal(s32 a0);
s64 criAtomExAsrRack_SetBusPan3d(s32 a0, u32 a1, s64 *a2, s32 a3);
s64 criAtomExAsrRack_ClearBusPan3d(s32 a0, u32 a1, s64 *a2);
void j_criAtomExAsrRack_GetBusPan3d(s32 rackId, s32 busId, f32 *x, f32 *y, f32 *z);
void criAtomExAsrRack_GetBusPan3d(s32 a0, s32 a1, f32 *a2, f32 *a3, f32 *a4);
s64 j_j_criNcVoiceAsr_GetAmbisonicRackId(void);
void criAtomExAsrRack_CalcPan3dLevels(f32 *pos, s32 channelCount, s32 *levels);
void *criNcVoiceAsr_GetDescriptor(void);
extern u32 CRIATOMEX_DSP_BUS_LINK_TYPE_TABLE[3] HIDDEN;
#ifdef __cplusplus
}
#endif
