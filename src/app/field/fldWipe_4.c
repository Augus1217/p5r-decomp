#include "include_asm.h"
#include "app/field/fldWipe_4.h"

s64 fldWipeGetSize(void)
{
    return 144;
}

INCLUDE_ASM(fldWipeCaptureTexture);
INCLUDE_ASM(fldWipeQueueDraw_0);
INCLUDE_ASM(fldWipeDrawQuad);
INCLUDE_ASM(fldWipeVelvetLoad);
INCLUDE_ASM(fldWipeDoorLoad);
INCLUDE_ASM(fldWipeKeyLoad);
INCLUDE_ASM(fldWipeVelvetRequest);
INCLUDE_ASM(fldWipeKeyLoadDelayed);
INCLUDE_ASM(fldWipeDoorLoadDelayed);
INCLUDE_ASM(fldWipeDoorLoadChained);
INCLUDE_ASM(fldScrWipeVelvetPrepare);
s64 fldWipeColorInit(fldWipeColor * a0)
{
    a0->color = 0xFF000000;
    return (s64)a0;
}

INCLUDE_ASM(fldWipeSceneSetup);
INCLUDE_ASM(fldWipeSceneAnimPlay);
INCLUDE_ASM(fldWipeStart);
bool fldWipeIsDone(fldWipeIdle *a0)
{
    return (a0->stateFlags & 2) == 0;
}

INCLUDE_ASM(fldWipeUpdate);
INCLUDE_ASM(fldWipeFadeRender);
INCLUDE_ASM(fldWipeRelease_0);
