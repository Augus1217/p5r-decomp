#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 MPV_SetUsrSj(u64 a0, u32 a1, s64 a2, s64 a3, s64 a4);
s64 MPV_SetPicUsrBuf(u64 a0, s64 a1, s32 a2);
s64 MPV_GetPicUsr(u64 a0, u64 *a1, u32 *a2);
s64 MPV_DecodePicAtrSj(s64 a0, void *a1);
s32 MPVHDEC_RecoverSj(void *a0, s32 a1, void *a2);
s32 MPV_DecodePicAtr(s64 a0, s64 a1, u32 *a2);
s32 MPV_GoNextDelimSj(void *a0);
s32 MPV_GoGetNextDelimSj(s64 a0, s32 *a1);
s64 MPV_MoveChunk(s64 a0, s64 a1, s64 a2);
s64 MPV_MoveChunk2(s64 a0, s64 a1, s64 a2);
s32 MPVLIB_CheckVersion(const char *a0, s64 a1, s64 a2);
s64 MPVSL_DecIntraSlice(void *decoder, void *stream);
s64 MPVSL_DecPredictiveSlice(void *decoder, void *stream);
void MPVDEC_ResetMv(void *a0);
s64 MPVDEC_ResetDc(u64 a0);
s32 MPVVLC_DecodeMv(s64 a0, u32 *a1, s32 *a2, s32 *a3);
s64 MPVSL_DecBiPredictiveSlice(void *decoder, void *stream);
s64 UTY_MemsetDword(u64 a0, s32 a1, u64 a2);
s64 MPV_Init(s32 a0, s64 a1);
u64 *MPVLIB_InitObjSelfReferential(void *a0);
s64 MPV_Finish(void);
s64 MPV_Create(void);
s64 MPV_Destroy(s64 a0);
s32 MPVLIB_CheckHn(s64 a0);
s64 MPVLIB_SetSlotParam(s64 a0, u32 a1, s32 a2);
void *MEM_Copy(void *a0, const void *a1, size_t a2);
extern s32 criMpv_initBuf[96] HIDDEN;
#ifdef __cplusplus
}
#endif
