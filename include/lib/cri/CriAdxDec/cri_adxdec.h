#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
u32 criAdxDecCore_Decode(CriAdxDecCoreTag *a0, u32 a1, u8 *a2, u32 a3, u32 *a4, u32 a5, void **a6, u32 a7);
u32 criAdxDecCore_DecodeFloat32(CriAdxDecCoreTag *a0, u32 a1, u8 *a2, u32 a3, u32 *a4, u32 a5, void **a6, u32 a7);
void criAdxDecCore_Reset(CriAdxDecCoreTag *a0);
void criAdxDecCore_SetNumChan(CriAdxDecCoreTag *a0, u32 a1);
void criAdxDecCore_SetEncryptionKey(CriAdxDecCoreTag *a0, s16 a1, s16 a2, s16 a3);
void criAdxDecCore_GetEncryptionKey(CriAdxDecCoreTag *a0, s16 *a1, s16 *a2, s16 *a3);
void criAdxDecCore_SetDlyVal(void *a0, CriAdxDecCoreTag *a1, u32 a2, s16 a3, s16 a4);
void criAdxDecCore_SetDlyValf(CriAdxDecCoreTag *a0, u32 a1, f32 a2, f32 a3);
void criAdxDecCore_SetCutoffFreqency(CriAdxDecCoreTag *a0, u32 a1, u32 a2);
s64 criAdxDec_DecodeHeader(u16 *a0, u32 a1, s64 a2);
s64 criAdxDec_DecodeInfoLoop(s64 a0, u32 a1, s32 *a2, u16 *a3, u16 *a4, u32 *a5, u32 *a6, u32 *a7, u32 *a8);
s32 criAdxDec_DecodeInfoAinf(char *a0, u32 a1, s32 *a2, char *a3, s16 *a4, void *a5);
s32 criAdxDec_DecodeInfo(u16 *data, s32 size, s64 info);
extern s32 CriAdxQtbl[16] HIDDEN;
extern f32 CriAdxQtblf[16] HIDDEN;
extern const char *criAdxDec_codec_name_ptr HIDDEN;
extern const char *criAdxDec_codec_name HIDDEN;
#ifdef __cplusplus
}
#endif
