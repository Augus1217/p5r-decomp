#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 utlSprInitAtPos(sprWork_s *a1, s32 a2, u32 a3, s32 a4, f32 a5, f32 a6, f32 a7);
s64 utlSprInitAtPosScale(sprWork_s *a1, s32 a2, u32 a3, s32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
s64 utlScreenSpriteInit(sprWork_s *a1, s32 a2, u32 a3, s32 a4, f32 a5, f32 a6, f32 a7);
s64 utlSprInitCenterOrigin(sprWork_s *a1, s32 a2, u32 a3, s32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
s64 utlSprInitScaled(sprWork_s *a1, s32 a2, u32 a3, s32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
s64 utlSprInitCenterShift(s64 a1, s64 a2, s64 a3, s64 a4, f32 a5, f32 a6, f32 a7, f32 a8);
s64 utlSprInitBaseX(sprWork_s *a1, s32 a2, u32 a3, s32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
s64 utlSprInitBaseXY(sprWork_s *a1, s32 a2, u32 a3, s32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
s64 utlSprInitRotateUniform(s64 a1, s64 a2, s64 a3, s64 a4, f64 a5, f64 a6, f64 a7, f64 a8, f64 a9);
s64 utlSprInitRotate(sprWork_s *pSpr, s32 sprId, u32 color, char a4, s32 a5, f32 posX, f32 posY, f32 posZ, f32 scaleX, f32 scaleY, f32 rotZ);
s64 utlSprInitRotateFlagged(s64 a1, s64 a2, s64 a3, s64 a4, f64 a5, f64 a6, f64 a7, f64 a8, f64 a9, f64 a10);
s64 utlScreenSpriteInitRot(sprWork_s *a1, s32 a2, u32 a3, s32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
s64 utlSprInitCenterRotate(s64 a1, s64 a2, s64 a3, s64 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
s64 utlSprInitRotatePos(sprWork_s *a1, s32 a2, u32 a3, s32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
s64 utlSprInitOriginRotate(sprWork_s *a1, s32 a2, u32 a3, s32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
s64 utlSprSetupCentered(sprWork_s *a1, s32 a2, u32 a3, s32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
s64 utlSprSetupScaled(sprWork_s *a1, s32 a2, u32 a3, s32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
#ifdef __cplusplus
}
#endif
