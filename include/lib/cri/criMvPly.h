#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criMvPly_AttachSofdecDecoder(void);
s64 criMvPly_SetPlaybackParams(u64 a0, s64 a1, s64 a2);
s64 criMvPly_AttachDefaultCodec(void);
s64 j_criMana_SetDecodeState(s64 a0, s64 a1, s64 a2);
s64 criMvPly_InitializeFrameARGB8888(void);
s64 criMvPly_CopyFrameARGB8888Buffer(s64 a0, s64 a1, u32 a2, s64 a3, s64 *a4, u32 *a5, s64 *a6);
s64 CFT_Nv12ToArgb8888Init(void);
u16 *CFT_Nv12ToArgb8888(void *a0, s64 a1);
s64 criMvPly_CopyPlaneToArgb8888(u64 a0, s64 a1, s64 *a2);
s64 CFT_Ycc420plnToArgb8888Init(void);
u32 *CFT_Ycc420plnToArgb8888(void *a0, s64 a1);
s64 criMvPly_CopyFrameYUVBuffers(s64 a0, s64 *a1, s64 *a2, s64 *a3);
s32 *criMvPly_AttachCodec(void *a0);
s64 criMvPly_StoreDlgParams(u64 a0, s32 a1, s64 a2, u32 *a3);
void criMvPly_Initialize(void);
s64 crimvply_occurFatalError(s64 a0, s64 a1, u32 a2);
void criMvPly_Finalize(void);
s32 criMvPly_CalcHandleWorkSize(s32 *a0);
char *criMvPly_CreateWithWork(void *a0, s32 a1, u32 *a2);
s64 crimvply_occurUserError(s64 a0, s64 a1, u32 a2);
void criMvPly_Destroy(u32 *a0);
s64 criMvPly_SetPcmFormat(u64 a0, s32 a1);
void criMvPly_FreeWorkBuffer(s64 a0);
void criMvPly_FreeStreamBuffers(s64 a0);
s64 criMvPly_Update(u64 a0);
void *criMvPly_GetStreamingParameters(u32 *a0, u32 *a1);
s32 criMvPly_AllocateWorkBuffer(s64 a0, s64 a1, s64 a2);
s32 crimvply_AllocateWorkBufferInCs(s64 a0, _criheap_struct *a1, s64 a2);
s32 criMvPly_AllocateWorkBufferWithWork(s64 a0, void *a1, s32 a2, s64 a3);
s64 criMvPly_CalcAudioDecoderWorkSize(s64 a0, s32 *a1);
s32 criMvPly_AddAudioDecoder(s64 a0, _criheap_struct *a1, u32 a2, s32 a3);
u8 *criMvPly_DecryptAudioChunk(void *a0);
_criheap_struct *criMvPly_DeleteAudioDecoder(s64 a0, s32 a1);
s64 criMvPly_SetSoundOutputBufferSamples(u64 a0, s32 a1);
s64 criMvPly_SetAudioTrack(u64 a0, s32 a1);
s32 criMvPly_GetStatus(void *a0);
void criMvPly_IncrementState(s64 a0);
void criMvPly_Execute(s64 a0);
s64 criMvPly_DecodeVideo(s64 a0);
void criMvPly_DecodeHeader(s64 a0);
s64 criMvPly_ExecuteDemux(s64 a0);
u64 *criMvPly_SkipFrame(s64 a0);
s64 criMvPly_CalcSeekPosition(s64 a0, s64 a1, s64 a2, s32 a3, u64 *a4, s32 *a5);
s64 criMvPly_CalcSeekPositionByReadPos(s64 a0, s64 a1, s64 a2, u64 a3, u64 *a4, s32 *a5);
void criMvPly_SetDemuxOutputSj(s64 a0, void *a1, u32 a2, s32 a3);
s32 criMvPly_Start(s64 a0);
void criMvPly_Stop(s64 a0);
u32 *criMvPly_GetInputChunk(void *a0, s64 a1);
s64 criMvPly_PutInputChunk(u64 a0, s64 *a1, u32 a2);
void criMvPly_TerminateSupply(s64 a0);
s64 crimvply_makeFrameInfoMembers(u64 a0, s64 a1, s64 a2, s64 a3, s64 a4, s32 a5);
s32 criMvPly_LockFrameBuffer(s64 a0, s64 a1, s64 a2);
s64 criMvPly_LockAlphaFrameBuffer(s64 a0, s64 a1, s64 a2);
s64 criMvPly_UnlockFrameBuffer(s64 a0, u64 *a1);
s64 criMvPly_UnlockAlphaFrameBuffer(s64 a0, u64 *a1);
s64 criMvPly_GetNextFrameInfo(s64 a0, s64 a1);
s64 criMvPly_GetWave16(s64 a0, s32 a1, u32 a2, const void *a3, u32 a4, u32 *a5);
s64 criMvPly_GetWave32(s64 a0, s32 a1, u32 a2, const void *a3, u32 a4, u32 *a5);
s32 criMvPly_GetAudioDataSize(void *a0, s32 a1, s32 a2);
bool criMvPly_IsAudioDecoderDone(s64 a0, s32 a1);
bool criMvPly_IsDecodingMainAudio(s64 a0);
void *criMvPly_StartMemory(s64 a0, const void *a1, u32 a2);
s64 criMvPly_AddInputMemory(s64 *a0, s64 a1, s32 a2);
s64 criMvPly_SearchFrameChunk(s64 a0, u64 *a1, s32 a2);
s32 criMvPly_GetNumPictureData(s64 a0);
s32 criMvPly_PeekInputBufferData(void *a0);
s32 criMvPly_CalcPlaybackWorkSize(s64 a0, s64 a1);
void criMvPly_SetSeekPosition(void *a0, s32 a1, s32 a2);
void criMvPly_SetSeekAlphaPosition(void *a0, s32 a1);
s64 crimvply_transitErrorState(u64 a0);
s64 criMvPly_SetDefaultDecryptionKey(u64 a0);
u64 criMvPly_DecryptVideoChunk(u64 a0, s64 a1, s64 a2);
s64 criMvPly_CalcDecodeWorkSize(s64 a0, u32 *a1, s64 a2, u32 *a3);
s64 criMvPly_GetWorkBufferInfo(s64 a0, u64 *a1, u64 *a2) HIDDEN;
s64 criMvPly_CopyHeaderChunks(u64 a0, s64 a1, s64 a2, void *a3);
void criMvPly_ResetState(s64 a0);
s64 criMvPly_ParseAudioStream(s64 a0, s64 a1, u8 a2) HIDDEN;
s64 criMvPly_ParseVideoStream(s64 a0, s64 a1, u32 *a2) HIDDEN;
s64 criMvPly_ParseIndexTable(s64 a0, s64 a1) HIDDEN;
s64 criMvPly_ParseAlphaStream(s64 a0, s64 a1, u32 *a2) HIDDEN;
s64 criMvPly_ParseAuxIndexTable(s64 a0, s64 a1) HIDDEN;
s64 criMvPly_ParseAudioHeader(s64 a0, s64 a1, s64 a2, s64 a3, u32 a4);
s64 criMvPly_CheckConcat(u64 a0, s64 a1);
s64 criMvPly_ParseVideoHeader(s64 a0, s64 a1, u32 *a2, s64 a3, u32 a4);
s64 criMvPly_ParseAlphaHeader(s64 a0, s64 a1, u32 *a2, s64 a3, u32 a4);
void criMvPly_RewindDemux(s64 a0);
s64 criMvPly_ParseMovieInfo(u64 *a0, u32 *a1, s64 a2, u32 a3);
extern u16 g_cri_cft_nv12_to_argb8888_green_idx[65537] HIDDEN;
extern u32 g_cri_cft_nv12_to_argb8888_blue_tbl[65536] HIDDEN;
extern u8 g_cri_cft_nv12_to_argb8888_red_tbl[65536] HIDDEN;
extern u16 g_cri_cft_nv12_to_argb8888_green_uv_tbl[131072] HIDDEN;
extern s16 criMvPly_audioDecoderCount[0] HIDDEN;
#ifdef __cplusplus
}
#endif
