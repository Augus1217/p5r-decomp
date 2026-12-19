#include "include_asm.h"
#include "app/field/fldWipe_2.h"

INCLUDE_ASM(fldWipeSize);
INCLUDE_ASM(fldWipeResLoad);
INCLUDE_ASM(fldWipeResUpdate);
INCLUDE_ASM(fldWipeCapture_0);
INCLUDE_ASM(fldFadeSubmit);
INCLUDE_ASM(fldFadeDraw_1);
INCLUDE_ASM(fldMypalaceWipeInit);
s64 fldAlwaysTrue_0()
{
    return 1;
}

fldFadeColor *fldFadeColorInit(fldFadeColor * a0)
{
    a0->color = 0xFF000000;
    return (s64)a0;
}

INCLUDE_ASM(fldSlotObjInit);
INCLUDE_ASM(fldSlotObjSetup);
INCLUDE_ASM(fldSlotObjInitAlt);
INCLUDE_ASM(fldSlotObjInitExt);
INCLUDE_ASM(fldStateObjInit);
INCLUDE_ASM(fldStateFlagIsClear);
INCLUDE_ASM(fldWipeRender);
INCLUDE_ASM(fldRenderStateReset);
INCLUDE_ASM(fldScreenTextureDraw_0);
INCLUDE_ASM(fldWipeGridDraw);
INCLUDE_ASM(fldWipeMorganaUpdate);
INCLUDE_ASM(fldCardTexturePoll);
INCLUDE_ASM(fldWipeObjRelease);
INCLUDE_ASM(fldRefIsSet);
INCLUDE_ASM(fldGameDataGetEntry);
INCLUDE_ASM(fldWaveApply);
INCLUDE_ASM(fldWipeMorganaEnd);
INCLUDE_ASM(fldBoundsWidth);
INCLUDE_ASM(fldCaptureUpdate_2);
INCLUDE_ASM(fldDrawTaskSubmit);
INCLUDE_ASM(fldDrawStateSet);
INCLUDE_ASM(fldWipeParallelLoad);
