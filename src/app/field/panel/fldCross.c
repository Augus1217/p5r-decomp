#include "include_asm.h"
#include "app/field/panel/fldCross.h"

INCLUDE_ASM(fldCrossWordCursorDraw); // void fldCrossWordCursorDraw(fldCrossWordState *, char, char, char, float, float, float, float, float)
INCLUDE_ASM(fldCrossWordCellDraw); // void fldCrossWordCellDraw(fldCrossWordView *, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7, float a8, float a9)
INCLUDE_ASM(itfCrossWordCharDraw); // void itfCrossWordCharDraw(itfCrossWordCharState *, __int16, unsigned __int16, unsigned __int16, int, __int16, __int16, float, float)
INCLUDE_ASM(fldCrossWordBoardDraw); // float fldCrossWordBoardDraw(fldCrossWordState *, float, float)
INCLUDE_ASM(fldCrossWordSlotUpdate); // float fldCrossWordSlotUpdate(__int64 a1, __int64 a2)
INCLUDE_ASM(fldCrossWordSlotTimerUpdate); // void fldCrossWordSlotTimerUpdate(fldCrossWordState *, __int16)
INCLUDE_ASM(subCrossWordDrawButtons); // void subCrossWordDrawButtons(fldCrossWordState *, __int16)
INCLUDE_ASM(fldDrawEffectTaskUpdate); // __int64 fldDrawEffectTaskUpdate(gfdTask *a1)
INCLUDE_ASM(subArgFree); // void subArgFree(fldFreeWork *)
