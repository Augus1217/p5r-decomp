#include "include_asm.h"
#include "app/field/fldWipe.h"

INCLUDE_ASM(fldWipeDurationFrames);
INCLUDE_ASM(fldWipeCapture);
INCLUDE_ASM(fldWipeSetRenderState);
INCLUDE_ASM(fldWipeQueueDraw);
INCLUDE_ASM(fldWipeBrushLoad);
INCLUDE_ASM(fldWipeBrushLoadA);
INCLUDE_ASM(fldWipeBrushLoadB);
INCLUDE_ASM(fldWipeBrushPakPoll);
INCLUDE_ASM(fldWipeClearFill);
INCLUDE_ASM(fldWipeStartIn);
INCLUDE_ASM(fldWipeStartOut);
INCLUDE_ASM(fldEffectIsIdle);
INCLUDE_ASM(fldWipeDraw);
INCLUDE_ASM(fldTimedEffectDraw);
INCLUDE_ASM(fldTextureEffectRelease);
INCLUDE_ASM(fldWipeInitStrokes);
INCLUDE_ASM(fldWipeStrokeUpdate);
INCLUDE_ASM(fldWipeStrokeDraw);
INCLUDE_ASM(fldWipeFillScreen);
INCLUDE_ASM(fldGetRecordSize);
INCLUDE_ASM(fldCaptureTargetUpdate);
INCLUDE_ASM(fldFadeEffectDraw);
INCLUDE_ASM(fldFadeEffectRender);
INCLUDE_ASM(fldWipeClothLoad);
INCLUDE_ASM(fldLightEffectSetup);
s64 fldColorEffectInit(fldColorEffect * a0)
{
    a0->color = 0xFF000000;
    return (s64)a0;
}

INCLUDE_ASM(fldCameraNodeActivate);
INCLUDE_ASM(fldCameraNodeUpdate);
INCLUDE_ASM(fldAnimEffectStart);
bool fldSceneEffectIsIdle(fldSceneEffect * a0)
{
    return (a0->flags & 2) == 0;
}

INCLUDE_ASM(fldCameraNodeTick);
INCLUDE_ASM(fldMeshEffectRelease);
bool fldStateEffectIsStarted(fldStateEffect * a0)
{
    return a0->state > 1;
}

INCLUDE_ASM(fldGetBufferSize);
INCLUDE_ASM(fldWipeLoad);
INCLUDE_ASM(fldWipeLoadCheck);
INCLUDE_ASM(fldWipeDrawInit);
s64 fldIsReady()
{
    return 1;
}
