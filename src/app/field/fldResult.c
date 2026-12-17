#include "include_asm.h"
#include "app/field/fldResult.h"

INCLUDE_ASM(fldResultInit); // __int64 fldResultInit(fldResultWork *, float)
INCLUDE_ASM(fldResultIsDone); // bool fldResultIsDone(fldResultBase *)
INCLUDE_ASM(fldResultUpdate); // _QWORD *fldResultUpdate(fldResultSession *, __int16, float)
INCLUDE_ASM(fldResultDraw_0); // void fldResultDraw_0(__int64 pRender, fldResultDrawParams *pResult)
INCLUDE_ASM(fldWipeFlightSprDestroy); // void fldWipeFlightSprDestroy(sprWork_s **ppSpr)
INCLUDE_ASM(fldResultIsShown); // bool fldResultIsShown(fldResultHeader *)
