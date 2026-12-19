#include "include_asm.h"
#include "app/field/fldEffectCapture.h"
#include "target/core/src/graphics/gfdTexture.h"

fldEffectState *fldEffectStateInit(fldEffectState *a0)
{
    a0->flags |= 2;
    a0->elapsed = 0;
    a0->state = 4;
    return a0;
}

bool fldDrawStateIsIdle(fldDrawIdleState * a0)
{
    return (a0->flags & 2) == 0;
}

INCLUDE_ASM(fldEffectPacketPost);
INCLUDE_ASM(fldEffectUpdate_0);
void fldTextureSlotFree(gfdName **a1)
{
    if (*a1) {
        gfdTextureReleaseInside(*a1);
        *a1 = NULL;
    }
}

bool fldEffectPhaseIsStarted(fldEffectPhase *a0)
{
    return a0->state > 1;
}

INCLUDE_ASM(fldEffectDraw);
s64 fldEffectWorkSize(void)
{
    return 5688;
}

INCLUDE_ASM(fldWipeCrowdInit);
INCLUDE_ASM(fldWipeCrowdLoadUpdate);
INCLUDE_ASM(fldCaptureScreen);
INCLUDE_ASM(fldCaptureDraw);
INCLUDE_ASM(fldDrawTaskAdd);
