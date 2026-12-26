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
void fldPointRotate(f32 *pOutX, f32 *pOutY, f32 x, f32 y, f32 angle)
{
    f32 rad = angle * 0.017453292f;
    f32 s = j_sinf_got(rad);
    f32 c = j_cosf_got(rad);
    *pOutX = c * x - s * y;
    *pOutY = s * x + c * y;
}

#else
INCLUDE_ASM(fldPointRotate);
#endif

#ifdef NON_MATCHING
// 8/29 words differ
s32 utlColorLerp(s64 fromR, s64 fromG, s64 fromB, s64 fromA, s64 toR, s64 toG, s64 toB, s64 toA, f32 rate)
{
    u8 r = (s32)((f32)((u8)toR - (u8)fromR) * rate) + (u8)fromR;
    u8 g = (s32)((f32)((u8)toG - (u8)fromG) * rate) + (u8)fromG;
    u8 b = (s32)((f32)((u8)toB - (u8)fromB) * rate) + (u8)fromB;
    u8 a = (s32)((f32)((u8)toA - (u8)fromA) * rate) + (u8)fromA;
    return (g << 16) | (r << 24) | (b << 8) | a;
}

#else
INCLUDE_ASM(utlColorLerp);
#endif

void utlVec2Lerp(btlPointF *pOut, btlPointF *pFrom, btlPointF *pTo, f32 rate)
{
    pOut->x = pFrom->x + rate * (pTo->x - pFrom->x);
    pOut->y = pFrom->y + rate * (pTo->y - pFrom->y);
}

void awardDrawDummy(void)
{
}

f32 utlScreenGetScale(u32 screenMode)
{
    return 1920.0f / utlScreenBaseWidths[screenMode];
}
