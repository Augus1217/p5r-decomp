#include "include_asm.h"
#include "app/field/fldFade.h"

INCLUDE_ASM(fldInitScaled); // void fldInitScaled(fldScaleParams_tag *, float)
INCLUDE_ASM(fldResetScaled); // void fldResetScaled(fldScaleParams_tag *, float)
INCLUDE_ASM(fldIsScaleUnset); // bool fldIsScaleUnset(fldInitState_tag *)
INCLUDE_ASM(fldFadeUpdate_1); // _QWORD *fldFadeUpdate_1(fldFadeUpdateWork_tag *, __int16, float, char *, unsigned int)
INCLUDE_ASM(fldFadeDraw_3); // __int64 fldFadeDraw_3(__int64, fldFadeDrawParam_tag *)
INCLUDE_ASM(fldNop_0); // void fldNop_0(__int64)
INCLUDE_ASM(fldFadeIsFinished); // bool fldFadeIsFinished(fldFadeState_tag *)
