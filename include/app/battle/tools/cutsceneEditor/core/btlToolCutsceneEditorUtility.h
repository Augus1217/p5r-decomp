#pragma once

#include "types.h"
#include "forward.h"

extern "C" {
void fldPointRotate(f32 *pOutX, f32 *pOutY, f32 x, f32 y, f32 angle);
s32 utlColorLerp(s64 fromR, s64 fromG, s64 fromB, s64 fromA, s64 toR, s64 toG, s64 toB, s64 toA, f32 rate);
void utlVec2Lerp(btlPointF *pOut, btlPointF *pFrom, btlPointF *pTo, f32 rate);
void awardDrawDummy(void);
f32 utlScreenGetScale(u32 screenMode);
extern f32 utlScreenBaseWidths[2] HIDDEN;
}

namespace btl { namespace tools { namespace utility { f32 FrameToTime(s32 a_nFrame); } } }
