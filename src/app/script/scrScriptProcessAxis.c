#include "include_asm.h"
#include "app/script/scrScriptProcessAxis.h"
#include "app/field/panel/fldPanelStamp.h"
#include "target/core/src/nxHid.h"

INCLUDE_ASM(scrScriptProcessIsPadTrigValid);
INCLUDE_ASM(padIsInputEnabled);
INCLUDE_ASM(gfdSetFeatureFlag);
INCLUDE_ASM(scrScriptProcessGetPadAnalogValue);
INCLUDE_ASM(appCameraInputReadAxisX);
INCLUDE_ASM(appCameraInputReadAxisY);
INCLUDE_ASM(padGetStickAxis);
INCLUDE_ASM(scrScriptProcessGetPadPress);
INCLUDE_ASM(padGetStickXFromCtx);
INCLUDE_ASM(padGetStickYFromCtx);
#ifdef NON_MATCHING
// 42/48 words differ
s32 fldGetMonotoneLevel(s32 mode)
{
    u8 level = fldGameDataGetMonotoneLevel(*fldCameraInputCtx);
    if (level == 128)
    {
        return 128;
    }
    s8 signedLevel = (s8)level;
    u8 fadeLevel = j_gfdDevReturnZero0(0);
    f32 scaled = ((f32)(u8)signedLevel / 255.0f - 0.5f) * 2.0f;
    f32 fade = (f32)fadeLevel / 255.0f;
    f32 base = scaled * (1.0f - fade);
    f32 offset = signedLevel >= 0 ? -fade : fade;
    f32 r = offset + base;
    r = r < -1.0f ? -1.0f : r;
    r = 1.0f < r ? 1.0f : r;
    return (s32)((r + 1.0f) * 0.5f * 255.0f);
}

#else
#ifdef NON_MATCHING
// 42/48 words differ
s32 fldGetMonotoneLevel(s32 mode)
{
    u8 level = fldGameDataGetMonotoneLevel(*fldCameraInputCtx);
    if (level == 128)
    {
        return 128;
    }
    s8 signedLevel = (s8)level;
    u8 fadeLevel = j_gfdDevReturnZero0();
    f32 scaled = ((f32)(u8)signedLevel / 255.0f - 0.5f) * 2.0f;
    f32 fade = (f32)fadeLevel / 255.0f;
    f32 base = scaled * (1.0f - fade);
    f32 offset = signedLevel >= 0 ? -fade : fade;
    f32 r = offset + base;
    r = r < -1.0f ? -1.0f : r;
    r = 1.0f < r ? 1.0f : r;
    return (s32)((r + 1.0f) * 0.5f * 255.0f);
}

#else
s32 fldGetMonotoneLevel(s32 mode)
{
    u8 level = fldGameDataGetMonotoneLevel(*fldCameraInputCtx);
    s8 signedLevel;
    u8 fadeLevel;
    f32 fade;
    f32 value;

    if (level == 128)
    {
        return 128;
    }
    signedLevel = (s8)level;
    fadeLevel = j_gfdDevReturnZero0(mode);
    value = ((f32)(u8)signedLevel / 255.0f - 0.5f) * 2.0f;
    fade = (f32)fadeLevel / 255.0f;
    value = value * (1.0f - fade);
    value = (signedLevel >= 0 ? -fade : fade) + value;
    value = value < -1.0f ? -1.0f : value;
    value = value > 1.0f ? 1.0f : value;
    return (s32)((value + 1.0f) * 0.5f * 255.0f);
}

#endif

#endif

INCLUDE_ASM(fldGetMonotoneFade);
