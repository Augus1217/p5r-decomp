#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 criM2vMc_AvgDiagChroma(u8 *src, u8 *dst, s32 srcStride, s32 stride, s32 rows);
s64 criM2vMc_Copy(u8 *src, u8 *dst, s64 unused, s32 stride, s32 rows);
s64 criM2vMc_AvgVert(u8 *src, u8 *dst, s32 srcStride, s32 stride, s32 rows);
s64 criM2vMc_AvgHorz(u8 *src, u8 *dst, s64 unused, s32 stride, s32 rows);
s64 criM2vMc_AvgDiag(u8 *src, u8 *dst, s32 srcStride, s32 stride, s32 rows);
s64 criM2vMc_BiAvgHorzChroma(u8 *src, u8 *dst, s64 unused, s32 stride, s32 rows);
s64 criM2vMc_BiAvgVertChroma(u8 *src, u8 *dst, s32 srcStride, s32 stride, s32 rows);
s64 criMpvMc_BiAvgEdge8(u8 *src, u8 *dst, s64 unused, s32 stride, s32 rows);
s64 criM2vMc_BiAvgDiagChroma(u8 *src, u8 *dst, s32 srcStride, s32 stride, s32 rows);
s64 criMv_averageRows(u8 *src, u8 *dst, s64 unused, s32 stride, s32 rows);
s64 criM2vMc_BiAvgVert(u8 *src, u8 *dst, s32 srcStride, s32 stride, s32 rows);
s64 criM2vMc_BiAvgHorz(u8 *src, u8 *dst, s64 unused, s32 stride, s32 rows);
s64 criM2vMc_BiAvgDiag(u8 *src, u8 *dst, s32 srcStride, s32 stride, s32 rows);
s32 MPVVLC_IsVlcSizErr(void);
s64 *MPVVLC_Init(s64 a0);
void SJCRS_Init(void);
void SJCRS_Finish(void);
s64 SJCRS_Lock(void);
extern s32 mpvvlt_run_level_0c[8] HIDDEN;
extern s32 mpvvlt_run_level_0b[8] HIDDEN;
extern s32 mpvvlt_run_level_0a[8] HIDDEN;
extern s32 mpvvlt_run_level_1[8] HIDDEN;
extern s32 mpvvlt_run_level_2[8] HIDDEN;
extern s32 mpvvlt_run_level_4[4] HIDDEN;
extern s64(*criSjCrs_errFunc)(u64, u64) HIDDEN;
#ifdef __cplusplus
}
#endif
