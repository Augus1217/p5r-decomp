#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criAtomDecoder_Initialize(s64 a0);
void criAtomDecoder_Finalize(void);
s64 criAtomDecoder_RemoveFromList(void *a0, s64 node) HIDDEN;
s32 criAtomDecoder_CalculateWorkSize(CriAtomDecoderConfigTag *a0);
CriAtomDecoderTag *criAtomDecoder_Create(CriAtomDecoderConfigTag *a0, void *a1, s32 a2);
void criAtomDecoder_Destroy(CriAtomDecoderTag *a0);
void criAtomDecoder_Reset(CriAtomDecoderTag *a0);
s64 criAtomDecoder_SetDecodeParameters(u64 a0, s32 a1, s32 a2, s32 a3, f32 a4);
void criAtomDecoder_SetDecodeSwitch(CriAtomDecoderTag *a0, s32 a1);
s64 criAtomDecoder_ReleasePackets(u64 a0, s64 a1);
void criAtomDecoder_SetDecoder(CriAtomDecoderTag *a0, _CriDecoderObj *a1, s32 a2);
void criAtomDecoder_SetLatency(CriAtomDecoderTag *a0, s32 a1);
s64 criAtomDecoder_ExecuteServer(void);
s32 criAtomDecoder_IsOutputBufferFull(CriAtomDecoderTag *a0);
bool criAtomDecoder_IsPacketQueueFull(s64 a0);
s64 criAtomDecoder_SetDecodedCallback(u64 a0, s64 a1, s64 a2);
s64 criAtomDecoder_SetBlockCallback(u64 a0, s64 a1, s64 a2);
s64 criAtomPlayer_GetOutputBufferSize(s64 a0, s32 a1);
void criAtomDecoder_DecodePackets(s64 a0, s64 a1) HIDDEN;
_CriCbnRtv *criAtomCueSheet_SetupHeader(s64 a0, u8 *a1, u32 a2);
extern s32 criAtomDecoder_refCount HIDDEN;
#ifdef __cplusplus
}
#endif
