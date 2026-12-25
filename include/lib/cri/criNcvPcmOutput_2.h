#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criNcvPcmOutput_DestroyEvents(u8 *a0);
s32 criNcvPcmOutput_CalcBufferBytes(f32 *a0);
s64 criNcDevice_Initialize(s64 a0, void *a1, s32 a2);
void criNcDevice_Finalize(void);
void criNcvPcmOutput_ProcessBuffers(void);
s64 soundRegisterParamDefault(void);
s64 *criNcvPcmOutput_Register(void);
s64 criNcvPcmOutput_Start(f32 *a0) HIDDEN;
s64 criNcvPcmOutput_SetupBuffers(f32 *a0, s64 a1, s32 a2) HIDDEN;
void criNcvPcmOutput_Finalize(s64 a0) HIDDEN;
s64 criNcvPcmOutput_Open(s64 a0, s64 a1, u32 a2) HIDDEN;
s64 criNcvPcmOutput_Close(s64 a0) HIDDEN;
void criNcvPcmOutput_Stop(s64 a0) HIDDEN;
s64 criNcvPcmOutput_GetStereoPcmData(s64 a0, s32 a1, u16 *a2, u64 a3) HIDDEN;
void *criNcvPcmOutput_GetVtable(void);
s32 criNcvPcmOutput_GetPcmData(s64 a0, s32 a1, u32 a2, void **a3);
s32 criNcvPcmOutput_GetAvailableBytes(s64 a0, s64 a1);
s64 criNcvPcmOutput_SetBufferSize(u64 a0);
s32 criNcvPcmOutput_GetAvailableSamples(s64 a0);
s64 criNcvPcmOutput_DoNothing(void);
s64 criNcvPcmOutput_Initialize(void);
s64 criNcvPcmOutput_Finalize_0(void);
void criNcvPcmOutput_Noop(void);
void criAtomPlayer_Noop(void);
s32 criNcvPcmOutput_CalculateWorkSize(s64 a0);
u32 *criNcvPcmOutput_CreateBuffer(s64 a0, u32 *a1, s32 a2);
s32 *criNcvPcmOutput_DestroyBuffers(void *a0);
s64 criNcvPcmOutput_Initialize_0(s64 a0, s32 a1);
s64 criNcvPcmOutput_Start_0(u64 a0);
void criNcvPcmOutput_Reset(s64 a0);
s64 criNcvPcmOutput_BeginDrain(u64 a0);
s64 criNcvPcmOutput_CheckDrain(s64 a0);
s64 criNcvPcmOutput_ReadPcmChunks(s64 a0, s64 a1);
s64 criNcvPcmOutput_SetOutputMode(u64 a0, char a1);
s64 criNcvPcmOutput_IsStarted(s64 a0);
s64 criNcvPcmOutput_GetPosition(u64 a0, u64 *a1, u32 *a2);
s64 criNcvPcmOutput_SetPosition(s64 a0, s32 a1);
extern s64(*criNcDevice_OutputCallback)(u64, u64, u64, u64) HIDDEN;
extern s64(*criNcvPcmOutput_outputFunc)(u64) HIDDEN;
#ifdef __cplusplus
}
#endif
