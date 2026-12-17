#include "include_asm.h"
#include "app/field/fldLocalDash.h"

INCLUDE_ASM(fldLocalDashFilterCreate); // gfdTask_tag *fldLocalDashFilterCreate(gfdTask_tag *a1)
INCLUDE_ASM(fldLocalBlurUpdate); // __int64 fldLocalBlurUpdate(gfdTask_tag *a1, float a2)
INCLUDE_ASM(fldLocalBlurFree); // __int64 fldLocalBlurFree(gfdTask_tag *)
INCLUDE_ASM(fldDashEffUpdate); // __int64 fldDashEffUpdate(gfdTask_tag *)
INCLUDE_ASM(fldLocalDashEffPartInit); // void fldLocalDashEffPartInit(fldDashEffPart_tag *, float, float)
INCLUDE_ASM(fldLocalDashEffPartUpdate); // __int64 fldLocalDashEffPartUpdate(fldDashEffPart_tag *, float)
INCLUDE_ASM(fldLocalDashFilterRequestEnd); // __int64 fldLocalDashFilterRequestEnd(gfdTask_tag *result)
INCLUDE_ASM(fldLocalDashFilterSetVisible); // __int64 fldLocalDashFilterSetVisible(gfdTask_tag *result, char a2)
INCLUDE_ASM(fldLocalDashFilterSetCenter); // __int64 fldLocalDashFilterSetCenter(gfdTask_tag *result, float a2, float a3)
INCLUDE_ASM(fldTaskSetRatio); // __int64 fldTaskSetRatio(gfdTask_tag *result, float a2)
INCLUDE_ASM(fldTaskSetRatioNext); // __int64 fldTaskSetRatioNext(gfdTask_tag *result, float a2)
INCLUDE_ASM(fldQuadDraw); // void fldQuadDraw(__int64 unused, fldDashQuad_tag *arg)
