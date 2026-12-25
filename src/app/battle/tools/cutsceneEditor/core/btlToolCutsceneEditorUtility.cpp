#include "include_asm.h"
#include "app/battle/tools/cutsceneEditor/core/btlToolCutsceneEditorUtility.h"
#include "app/battle/gui/btlGuiResult.h"
#include "lib/nn/gfx/detail.h"

f32 btl::tools::utility::FrameToTime(s32 a_nFrame)
{
    return (f32)a_nFrame / 30.0f;
}

#ifdef NON_MATCHING
// 1/31 words differ
void fldPointRotate(f32 *a0, f32 *a1, f32 a2, f32 a3, f32 a4)
{
    f32 rad = a4 * 0.017453292f;
    f32 s = j_sinf_got(rad);
    f32 c = j_cosf_got(rad);
    *a0 = c * a2 - s * a3;
    *a1 = s * a2 + c * a3;
}

#else
INCLUDE_ASM(fldPointRotate);
#endif

#ifdef NON_MATCHING
// 8/29 words differ
s32 utlColorLerp(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, f32 a9)
{
    u8 r = (s32)((f32)((u8)a5 - (u8)a1) * a9) + (u8)a1;
    u8 g = (s32)((f32)((u8)a6 - (u8)a2) * a9) + (u8)a2;
    u8 b = (s32)((f32)((u8)a7 - (u8)a3) * a9) + (u8)a3;
    u8 a = (s32)((f32)((u8)a8 - (u8)a4) * a9) + (u8)a4;
    return (g << 16) | (r << 24) | (b << 8) | a;
}

#else
INCLUDE_ASM(utlColorLerp);
#endif

#ifdef NON_MATCHING
// 7/7 words differ
void utlVec2Lerp(btlPointF *a0, btlPointF *a1, btlPointF *a2, f32 a3)
{
    a0->x = a1->x + a3 * (a2->x - a1->x);
    a0->y = a1->y + a3 * (a2->y - a1->y);
}

#else
INCLUDE_ASM(utlVec2Lerp);
#endif

void awardDrawDummy(void)
{
}

f32 utlScreenGetScale(u32 screenMode)
{
    return 1920.0f / utlScreenBaseWidths[screenMode];
}
