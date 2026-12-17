#include "include_asm.h"
#include "app/field/fldFade.h"

INCLUDE_ASM(fldInitScaled); // void fldInitScaled(fldScaleParams *, float)
INCLUDE_ASM(fldResetScaled); // void fldResetScaled(fldScaleParams *, float)
INCLUDE_ASM(fldIsScaleUnset); // bool fldIsScaleUnset(fldInitState *)
INCLUDE_ASM(fldFadeUpdate_1); // _QWORD *fldFadeUpdate_1(fldFadeUpdateWork *, __int16, float, char *, unsigned int)
INCLUDE_ASM(fldFadeDraw_3); // __int64 fldFadeDraw_3(__int64, fldFadeDrawParam *)
INCLUDE_ASM(fldNop_0); // void fldNop_0(__int64)
INCLUDE_ASM(fldFadeIsFinished); // bool fldFadeIsFinished(fldFadeState *)
