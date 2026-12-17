#include "include_asm.h"
#include "app/field/fldLocalDash.h"

INCLUDE_ASM(fldLocalDashFilterCreate); // gfdTask *fldLocalDashFilterCreate(gfdTask *a1)
INCLUDE_ASM(fldLocalBlurUpdate); // __int64 fldLocalBlurUpdate(gfdTask *a1, float a2)
INCLUDE_ASM(fldLocalBlurFree); // __int64 fldLocalBlurFree(gfdTask *)
INCLUDE_ASM(fldDashEffUpdate); // __int64 fldDashEffUpdate(gfdTask *)
INCLUDE_ASM(fldLocalDashEffPartInit); // void fldLocalDashEffPartInit(fldDashEffPart *, float, float)
INCLUDE_ASM(fldLocalDashEffPartUpdate); // __int64 fldLocalDashEffPartUpdate(fldDashEffPart *, float)
INCLUDE_ASM(fldLocalDashFilterRequestEnd); // __int64 fldLocalDashFilterRequestEnd(gfdTask *result)
INCLUDE_ASM(fldLocalDashFilterSetVisible); // __int64 fldLocalDashFilterSetVisible(gfdTask *result, char a2)
INCLUDE_ASM(fldLocalDashFilterSetCenter); // __int64 fldLocalDashFilterSetCenter(gfdTask *result, float a2, float a3)
INCLUDE_ASM(fldTaskSetRatio); // __int64 fldTaskSetRatio(gfdTask *result, float a2)
INCLUDE_ASM(fldTaskSetRatioNext); // __int64 fldTaskSetRatioNext(gfdTask *result, float a2)
INCLUDE_ASM(fldQuadDraw); // void fldQuadDraw(__int64 unused, fldDashQuad *arg)
