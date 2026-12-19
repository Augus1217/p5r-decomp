#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
_CriCbnRtv *criCbnRtv_SetupRtv(_CriCbnRtv *a0, u8 *a1, u32 a2, u16 a3, u16 *a4, u16 *a5, u8 *a6);
u8 criCbnRtv_ReadUint8(_CriCbnRtv *a0, u32 a1, u32 a2);
u16 criCbnRtv_ReadUint16(_CriCbnRtv *a0, u32 a1, u32 a2);
s64 criCbnRtv_ReadUint32(s64 a0, s32 a1, u32 a2);
s64 criCbnRtv_ReadFloat32(u64 a0, s32 a1, u32 a2, u32 *a3);
u64 criCbnRtv_ReadPointer(s64 a0, s32 a1, u32 a2);
void criCbnRtv_ReadVld(_CriCbnRtv *a0, u32 a1, u32 a2, void **a3, u32 *a4);
extern u16 CRICBN_FTYPE_SIZE_TABLE[13] HIDDEN;
#ifdef __cplusplus
}
#endif
