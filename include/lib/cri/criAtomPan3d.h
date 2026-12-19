#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void *criAtomPan3d_GetDefaultValues(void *out);
void *criAtomPan3d_CopyValues(const void *src, void *dst);
bool criAtomPan3d_IsChanged(f32 *cur, f32 *prev);
void *criAtomEx3d_SetDistanceCallback(void *a0);
void *criAtomEx3d_SetPanCallback(void *a0);
s64 criAtomEx3d_CalcRandomPosition(s64 a0, s64 a1, void *a2, s64 a3);
u32 *criAtom3dPos_Transform(void *a0, f32 *a1, f32 *a2);
s32 criAtomPan3d_CalcSendLevel(s64 a0, s32 a1, s64 a2, s64 a3, s64 a4, s32 *a5);
void criAtomPan3d_CalcSpeakerLevels(s32 *a0, s64 a1, long double a2);
f32 criAtomPan3d_CalcRingSpeakerGain(s64 a0, s32 a1, f32 a2);
f32 criAtomPan3d_InterpolateAngle(f32 from, f32 to, f32 ratio);
s64 criAtomPan3d_ApplyChannelMapping(u64 a0, f32 *a1);
void criAtomPan3d_Initialize(void);
void criAtomPan3d_Finalize(void);
s32 criAtomPan3d_GetDefaultPanSpeakerType(void);
s32 criAtomParameter2_GetNumActive(void);
extern f64 criAtomEx3d_randomPositionOneThird HIDDEN;
extern CriAtomParameter2PanningChannelInfoTag criatomparameter_panning_channel_info_4ch_in_6ch_mapping_1 HIDDEN;
extern CriAtomParameter2PanningChannelInfoTag criatomparameter_panning_channel_info_4ch_in_6ch HIDDEN;
extern CriAtomParameter2PanningChannelInfoTag criatomparameter_panning_channel_info_6ch_in_8ch HIDDEN;
extern f32 criatomparameter_speaker_angles6[8] HIDDEN;
extern CriAtomParameter2PanningChannelInfoTag criatomparameter_panning_channel_info_4ch HIDDEN;
extern CriAtomParameter2PanningChannelInfoTag criatomparameter_panning_channel_info_4ch_in_5ch HIDDEN;
extern f32 criatomparameter_speaker_angles[8] HIDDEN;
extern f32 CRIATOM_PI HIDDEN;
extern f32 criAtomPan3d_channelMappingGain HIDDEN;
extern f32 CRIATOM_HALF_PI HIDDEN;
extern f32 CRIATOM_EPSILON HIDDEN;
extern s64(*criAtomEx3d_distanceCallback)(u64, u64) HIDDEN;
extern s32 criAtomPan3d_ringMode HIDDEN;
extern s32 criAtomPan3d_defaultSpeakerType HIDDEN;
#ifdef __cplusplus
}
#endif
