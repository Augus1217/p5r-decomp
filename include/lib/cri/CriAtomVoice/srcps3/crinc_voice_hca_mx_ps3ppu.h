#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
CriNcVoiceInterfaceTag *criNcvHcaMx_GetInterface(void);
void criNcvHcaMx_SetDecryptionTable(u8 *a0, size_t a1);
s32 criNcvHcaMx_CalculateWorkSizeForLibrary(CriNcVoiceLibraryConfigTag *a0);
void criNcvHcaMx_Initialize(CriNcVoiceLibraryConfigTag *a0, void *a1, s32 a2);
s64 criNcvHcaMx_Finalize(void);
void criNcvHcaMx_Begin(void);
void criNcvHcaMx_End(void);
s32 criNcvHcaMx_CalculateWorkSize(CriNcVoiceConfigTag *a0);
void *criNcvHcaMx_Create(CriNcVoiceConfigTag *a0, void *a1, s32 a2);
void criNcvHcaMx_Destroy(void *a0);
s32 criNcvHcaMx_Setup(void *a0, s32 a1, s32 a2, void *a3);
void criNcvHcaMx_Stop(void *a0);
void criNcvHcaMx_SetStopRequest(u32 *a0);
void criNcvHcaMx_Flush(void *a0);
s32 criNcvHcaMx_Update(void *a0);
CriSjxPacketTag *criNcvHcaMx_PutPreparePacket(void *a0, CriSjxPacketTag *a1);
CriSjxPacketTag *criNcvHcaMx_PutPacket(void *a0, CriSjxPacketTag *a1);
void criNcvHcaMx_Pause(void *a0, s32 a1);
s32 criNcvHcaMx_IsPlaying(void *a0);
void criNcvHcaMx_GetTime(void *a0, s64 *a1, s32 *a2);
s64 criNcvHcaMx_IsAvailable(void);
void criNcvHcaMx_SetOutputMatrix(void *a0, s32 a1, s32 a2, void **a3);
void criNcvHcaMx_SetPan(void *a0, s32 a1, f32 a2);
void criNcvHcaMx_SetChannelVolume(void *a0, s32 a1, f32 a2);
void criNcvHcaMx_SetDspActiveSwitch(void *a0, u32 a1, s32 a2);
void criNcvHcaMx_SetDspParameter(void *a0, u32 a1, u32 a2, f32 a3);
void criNcvHcaMx_ResetDsp(s64 a0);
void criNcvHcaMx_UpdateDsp(void *a0, u32 a1);
CriNcVoiceTag *criNcvHcaMx_GetOutputNcVoice(void *a0);
s32 criNcvHcaMx_Execute(CriNcvHcaMxTag *a0);
void *criNcvHcaMx_GetDecoder(CriNcvHcaMxTag *a0);
extern u64 criNcvHcaMx_Mixers[8] HIDDEN;
#ifdef __cplusplus
}
#endif
