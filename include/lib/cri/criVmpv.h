#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
class CriVpdSwitch
{
public:
    // layout unknown: no IDB struct
    ~CriVpdSwitch();
    s64 Destroy();
};
#endif

#ifdef __cplusplus
extern "C" {
#endif
void criVmpv_Initialize(void);
void criVmpv_Finalize(void);
s64 criVmpv_CalcVmpvWorkSize(u32 *a0, u32 *a1, u32 *a2);
u64 *criVmpv_Create(s64 a0, s32 *a1);
s64 criVmpv_Destroy(s64 a0);
s64 criVmpv_GetInputSj(s64 a0);
s64 criVmpv_GetStatus(s64 a0);
void criVmpv_Execute(s64 a0);
s64 criVmpv_DecodeFrame(u64 a0);
u32 *criVmpv_SkipFrame(void *a0);
void criVmpv_Start(s64 a0);
s64 criVmpv_RequestStop(s64 a0);
s64 criVmpv_TerminateSupply(u64 a0);
s64 criVmpv_GetNumPictureData(s64 a0);
s64 criVmpv_GetNumDecPool(s64 a0);
s64 criVmpv_GetNextFrameInfo(s64 a0, u32 *a1);
s64 criVmpv_CopyFrameYuvBuffers(u32 *a0, char **a1, char **a2);
s64 criVmpv_GetFramePointer(s64 a0, u32 *a1);
s64 criVmpv_ReleaseFramePointer(s64 a0, u64 *a1);
void criVmpv_GetVideoParameter(s64 a0, s64 a1);
u32 *criVmpv_GetOffsetConcatenated(void *a0, s32 a1, u64 *a2, u64 *a3);
s64 criVmpv_GetFramePoolInfo(u64 a0, u32 *a1, u32 *a2, u32 *a3, u32 *a4, u32 *a5);
s64 criVmpv_SetFramerate(u64 a0, s32 a1, s32 a2);
s64 criVmpv_SetSeekPosition(u64 a0, s32 a1, s32 a2);
s64 criVmpv_SetNotifyFoundHeader(u64 a0, s64 a1, s64 a2);
s64 criVmpv_SetProcessorMask(s64 a0, u32 a1);
void criVmpv_SetDlgPara(s64 a0, s32 a1, s64 *a2, s32 *a3);
s64 criVmpv_SetDecryptCallback(u64 a0, s64 a1, s64 a2);
s64 criVmpv_GetNextAlphaFrameInfo(s64 a0, s64 a1);
s64 criVmpv_CopyAlphaFrameBuffers(s64 a0, char **a1, const void **a2);
s64 criVmpv_GetAlphaFramePointer(s64 a0, s64 a1);
s64 criVmpv_ReleaseAlphaFramePointer(s64 a0, s64 *a1);
void *criVmpv_GetInterface(void);
void *criVmpv_GetAlphaInterface(void);
u32 criVmpv_CalcMovieHandleWorkSize(u32 num);
s32 criVmpv_SetupMovieHandleWork(s32 a0, s64 a1, u32 a2);
void criMvPly_SendDlgParams(s32 a0, s64 *a1, s32 *a2);
u32 *criVmpv_CalcFrameInfo(void *a0, s64 a1);
s64 criVmpv_FlushReferencePictures(u64 a0);
s64 criVmpv_CheckVideoChunks(s64 a0);
s64 criVmpv_ReportDecodeError(void);
void *criMana_GetDecoderTable(void);
s64 criVmpv_GetMemorySize(s64 a0, u32 *a1, u32 *a2);
void *criVpdSwitch_Create(_criheap_struct *heap, s64 param);
s64 criMana_SetDecodeState(u64 a0, s64 a1, s32 a2);
void criVmpv_SetVersionInfo(void);
void criVmpv_ClearVersionInfo(void);
s64 criVpdSwitch_Destroy(s64 a0);
s64 criVmpv_GetChunkPool(s64 a0);
s64 criVpdSwitch_GetImageWidth(s64 a0);
void criVmpv_UpdateDecodeState(s64 a0);
s64 criVmpv_OutputFrame(s64 a0);
s64 criVmpv_Reset(s64 a0);
s64 criVmpv_RequestFlush(u64 a0);
s64 criVmpv_InitParam(u64 a0);
s64 criVpdSwitch_GetImageHeight(s64 a0);
u64 criVmpv_GetChunkCount(s64 a0);
s64 criVmpv_GetFrameInfo(s64 a0, s64 a1);
s64 criVmpv_CopyYuvBuffer(s64 a0, char **a1, s64 a2);
s64 criVmpv_ReceiveFrameInfo(s64 a0, s64 a1);
void criVmpv_FindFrameChunk(s64 a0, u64 *a1);
s64 criVmpv_SetPlaneSize(u64 a0, s32 a1, s32 a2);
s64 criVmpv_SetPlaneBuffers(u64 a0, s64 a1, s64 a2);
s64 criVmpv_SetWorkBuffers(u64 a0, s64 a1, s64 a2);
s32 criVmpv_PopFrameIndex(u32 *a0);
void criVmpv_FillFrameBuffer(s64 a0, u32 a1);
s64 criVmpv_ScanVideoChunks(s64 a0);
void *criVmpv_FillFrameInfo(u32 *a0, s64 a1, s64 a2);
void criVmpv_CalcMemoryLayout(s32 *layout, u32 *config, s32 outputFormat);
void criVmpv_SetupDecoder(s64 a0, s64 a1, s64 a2, u32 a3, u32 a4, u64 a5, u32 a6);
void criVmpv_EventLoop(s64 a0);
void criVmpv_ParseFrameHeader(s64 a0, s64 a1, u64 *a2, s64 a3, s64 a4);
bool criVmpv_SetupDecoder_0(s64 a0);
void criMovieDecoderCore_FourceLinkVersionInfo(void);
s32 MPVDELI_Init(void);
s32 MPV_CheckDelim(u8 *a0);
s64 MPV_SearchDelim(s64 a0, s32 a1, u8 a2);
void MPVERR_Init(void);
s64 MPVERR_InitErrInf(u64 a0);
s64 MPV_SetErrFunc(s64 a0, void *a1, void *a2);
s32 MPVERR_SetCode(void *a0, s32 a1);
s32 criVmpv_DecodePicture(s64 a0, s64 a1, s64 a2);
void MPVFRM_Init(void);
s64 MPV_RequestStop(s64 a0);
s64 MPVBDEC_Init(s64 a0);
s64 MPVBDEC_StartFrame(u64 a0);
s64 criVmpv_DecodeCoeff(s64 a0, s64 a1);
s64 criVmpv_DecodeSignedCoeff(s64 a0, s64 a1);
s64 criVmpv_ResetContext(u32 *a0, s64 a1);
extern u8 mpv_delim_table[256] HIDDEN;
extern u8 criVmpv_ResetContextIndexTable[64] HIDDEN;
extern char zigzag2seq[64] HIDDEN;
extern u8 org_iqm[65] HIDDEN;
extern s32 mpvbdec_bitmsk[8] HIDDEN;
extern u8 g_cri_mpvbdec_quant_matrix[64] HIDDEN;
#ifdef __cplusplus
}
#endif
