#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAtomExDspRack_DetachDspBusSetting(u32 a0);
s64 criAtomExDspRack_SetDspFxParameter(s32 a0, u32 a1, const char *a2, f32 *a3, u32 a4, u32 a5);
s64 criAtomExDspRack_BlendSnapshot(CriAtomConfigObjTag *config, char *name, CriAtomExAcfDspSettingInfoTag *info, f32 strength);
void criAtomEx_UpdateDspBuses(void);
void criAtomExDspRack_UpdateDspBusSnapshotInternal(s32 player, char *name, CriAtomExAcfDspSettingInfoTag *info, f32 strength);
void criAtomEx_DetachAllDspBusSettings(void);
s32 criAtomExDspRack_GetBusNoFromId(u32 a0, u32 a1);
s64 criAtomEx_GetAisacControlValue(s32 player, u16 control, u32 *value);
s32 criAtomEx_GetBusNameOfCurrentDspBusSetting(u32 a0, u64 *a1);
f32 criAtomEx_GetInterpolatedDspBusVolume(u32 dspBusSetting, u16 busIndex, f32 *volumes, s64 workBuf, f32 ratio);
extern f32 CRIATOMEX_DSP_BUS_EPSILON HIDDEN;
extern s64 g_cri_atom_ex_dsp_bus_settings[128] HIDDEN;
#ifdef __cplusplus
}
#endif
