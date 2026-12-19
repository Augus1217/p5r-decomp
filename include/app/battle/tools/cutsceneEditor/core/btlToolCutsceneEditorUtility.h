#pragma once

#include "types.h"
#include "forward.h"

extern "C" {
void fldPointRotate(f32 *a0, f32 *a1, f32 a2, f32 a3, f32 a4);
s32 utlColorLerp(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, f32 a9);
void utlVec2Lerp(btlPointF *a0, btlPointF *a1, btlPointF *a2, f32 a3);
void awardDrawDummy(void);
f32 utlScreenGetScale(u32 screenMode);
extern f32 utlScreenBaseWidths[2] HIDDEN;
}

namespace btl { namespace tools { namespace utility { f32 FrameToTime(s32 a_nFrame); } } }
