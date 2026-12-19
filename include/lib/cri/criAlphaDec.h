#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void *criAlphaDec_Initialize(void *a0);
s64 criAlphaDec_Finalize(u64 a0);
s64 criAlphaDec_CalcAlphaDecWorkSize(u64 a0, s64 a1, u32 *a2, s64 a3);
s64 *criAlphaDec_Create(s64 a0, _criheap_struct *a1, s64 a2);
u64 *criAlphaDec_Destroy(void *a0);
s64 criAlphaDec_GetInputSj(u64 *a0);
s32 criAlphaDec_GetStatus(u64 *a0);
u64 *criAlphaDec_Execute(void *a0);
s64 criAlphaDec_DecodeFrame(u64 *a0);
u64 *criAlphaDec_Start(void *a0);
u64 *criAlphaDec_RequestStop(void *a0);
u64 *criAlphaDec_TerminateSupply(void *a0);
s64 criAlphaDec_GetNumPictureData(u64 *a0);
s32 criAlphaDec_GetNumDecPool(u64 *a0);
s64 criAlphaDec_GetNextAlphaFrameInfo(u64 *a0);
s32 criAlphaDec_CopyAlphaFrameBuffer(u64 *a0);
s64 criAlphaDec_GetAlphaFramePointer(u64 *a0);
u64 *criAlphaDec_ReleaseAlphaFramePointer(void *a0);
u64 *criAlphaDec_SetSeekPosition(void *a0);
u64 *criAlphaDec_SetNotifyFoundHeader(void *a0);
u64 *criAlphaDec_SetProcessorMask(void *a0);
u64 *criAlphaDec_SetDlgPara(void *a0);
u64 *criAlphaDec_SetDecryptCallback(void *a0);
u64 *criAlphaDec_SetGetElementaryDataCallback(void *a0);
u64 *criAlphaDec_SetNotifyFoundSeekTable(void *a0);
u64 *criAlphaDec_SetHeaderInfo(void *a0);
#ifdef __cplusplus
}
#endif
