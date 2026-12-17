#pragma once

#include "types.h"
#include "forward.h"

extern "C" {
void fldPointRotate(f32 *a0, f32 *a1, f32 a2, f32 a3, f32 a4);
s64 utlColorLerp(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, f32 a9);
void utlVec2Lerp(btlPointF_tag *a0, btlPointF_tag *a1, btlPointF_tag *a2, f32 a3);
void awardDrawDummy(void);
f32 utlScreenGetScale(s64 a1);
}

namespace btl { namespace tools { namespace utility { f32 FrameToTime(int a_nFrame); } } }
