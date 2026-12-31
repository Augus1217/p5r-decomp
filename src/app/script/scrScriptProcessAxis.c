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


INCLUDE_ASM(fldGetMonotoneFade);
