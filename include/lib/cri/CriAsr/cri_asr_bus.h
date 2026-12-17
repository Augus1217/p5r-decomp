#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u64 *criAsrBus_Initialize(u64 *bus);
void *criAsrMixer_Init(u64 *a0);
void criAsrMixer_ClearRoutes(s64 *routes);
void criNullFunc(void);
s64 criAsrBus_UpdateVolume(s64 bus, s64 asr, u32 voiceCount, u32 channelCount, s64 buffers);
void criAsrBus_MixRamped(s64 bus, s64 asr, u32 route, u32 channelCount, u32 frameCount, s64 buffers);
void criAsrBus_Mix(s64 bus, s64 asr, u32 route, u32 channelCount, u32 frameCount, s64 buffers);
void criAsrBus_CalculateGainMatrix(s32 mode, s32 channelCount, f32 *src, f32 *dst, f32 gain, f32 scale);
s64 criAsrVolume_Set(u64 a0, f32 a1);
s64 criAsrMixer_SetMatrix(s64 result, s32 a1, s32 a2, s32 *a3);
s64 criAsrMixer_AttachRoute(s64 result, s32 a1, char a2, f32 a3);
f32 criAsrBus_GetVolume(s64 bus);
f32 criAsrBus_GetSendLevel(s64 bus, s32 route);
f32 *criAsrBus_AddSamples(void *dst, f32 *src, s32 count);
f32 *criAsrBus_AddScaledSamples(void *dst, f32 *src, s32 count, f32 gain);
f32 *criAsrBus_AddRamp(void *dst, f32 *src, u32 count, f32 from, f32 to);
float32x4_t *criAsrBus_AddSamplesSimd(void *dst, float32x4_t *src, u32 count);
float32x4_t *criAsrBus_AddScaledSamplesSimd(void *a0, float32x4_t *a1, u32 a2, int32x2_t a3);
float32x4_t *criAsrBus_AddRampSimd(void *dst, float32x4_t *src, u32 count, long double from, long double to);
s64 criAsrBus_CalculateWorkSize(u32 *a0);
CriAsrBusTag *criAsrBus_Create(CriAsrTag *a0, CriAsrBusConfig *a1, void *a2, s32 a3);
s64 criAsrBus_GetBus(s64 bus);
s64 criAsrBus_Execute(s64 *a0, u32 *a1);
s64 criAsrBus_ReleaseBuffer(u64 a0);
CriAsrBusDataTag *criAsrBus_GetData(CriAsrBusTag *a0);
s32 criAsrBus_SearchRoute(void *a0, void *a1, s32 a2);
s64 criAsrBus_AttachRoute(s64 bus, s32 route, char flag, f32 level);
u64 *criAsrBus_ClearRoutes(s64 bus);
s64 criAsrBus_SetVolume(CriAsrBusTag *a1, f32 a1_);
s64 criAsrBus_SetPan3d(u64 bus, s64 *pan);
s64 criAsrBus_GetPan3d(u64 bus, u64 *pan);
s64 criAsrBus_SetMatrix(s64 bus, s32 rows, s32 cols, s32 *matrix);
s64 criAsrBus_SetSendLevel(s64 bus, s32 route, f32 level);
void criAsrBus_Reset(s64 a0);
void *criAsrBus_InitMixer(s64 a0);
s32 criAsrBus_CalculateWorkSizeForAttachDsp(CriAsrBusDspConfig *a0);
void criAsrBus_AttachDsp(CriAsrBusTag *a0, CriAsrBusDspConfig *a1, void *a2, s32 a3);
s64 criAsrBus_Terminate(s64 a0);
s64 criAsrBus_FindEffectIndex(s64 a0, const char *a1);
CriDspObj *criAsrBus_GetDsp(CriAsrBusTag *a0, u32 a1);
#ifdef __cplusplus
}
#endif
