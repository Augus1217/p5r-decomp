#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void criCbnRtv_PutUint16ByRecordNo(_CriCbnRtv *a0, u32 a1, u32 a2, u16 a3);
void criCbnRtv_PutSint16ByRecordNo(_CriCbnRtv *a0, u32 a1, u32 a2, s16 a3);
s64 criCbnRtv_PutFloat32ByRecordNo(u64 a0, s32 a1, u32 a2, f32 a3);
#ifdef __cplusplus
}
#endif
