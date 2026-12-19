#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void *criVdec_Initialize(void *a0);
s64 criVdec_Finalize(u64 a0);
s64 criVdec_CalcVdecWorkSize(u64 a0, s64 a1, u32 *a2, s64 a3);
s64 *criVdec_Create(s64 a0, _criheap_struct *a1, s64 a2);
u64 *criVdec_Destroy(void *a0);
s64 criVdec_GetInputSj(u64 *a0);
s32 criVdec_GetStatus(u64 *a0);
u64 *criVdec_Execute(void *a0);
s32 criVdec_DecodeFrame(u64 *a0);
u64 *criVdec_Start(void *a0);
u64 *criVdec_RequestStop(void *a0);
u64 *criVdec_TerminateSupply(void *a0);
s32 criVdec_GetNumPictureData(u64 *a0);
s32 criVdec_GetNumDecPool(u64 *a0);
s64 criVdec_GetNextFrameInfo(u64 *a0);
s32 criVdec_CopyFrameYuvBuffers(u64 *a0);
s64 criVdec_GetFramePointer(u64 *a0);
u64 *criVdec_ReleaseFramePointer(void *a0);
u64 *criVdec_GetOffsetConcatenated(void *a0);
u64 *criVdec_SetFramerate(void *a0);
u64 *criVdec_SetSeekPosition(void *a0);
u64 *criVdec_SetNotifyFoundHeader(void *a0);
u64 *criVdec_SetProcessorMask(void *a0);
u64 *criVdec_SetDlgPara(void *a0);
u64 *criVdec_SetDecryptCallback(void *a0);
u64 *criVdec_SetGetElementaryDataCallback(void *a0);
u64 *criVdec_SetNotifyFoundSeekTable(void *a0);
u64 *criVdec_SetHeaderInfo(void *a0);
s64 criVdec_GetVdecCoreIf(s64 a0);
#ifdef __cplusplus
}
#endif
