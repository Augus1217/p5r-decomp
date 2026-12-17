#include "include_asm.h"
#include "app/field/fldDraw.h"

INCLUDE_ASM(fldDrawPanel); // void fldDrawPanel(__int64, fldResultView *view)
INCLUDE_ASM(fldDrawEntryText); // __int64 fldDrawEntryText(fldResultView *, float *, float)
INCLUDE_ASM(fldDrawRotatedQuad); // void fldDrawRotatedQuad(fldResultView *, char, float, float, float)
INCLUDE_ASM(fldResultViewDrawTitle); // void fldResultViewDrawTitle(fldResultView *, unsigned __int8, float, float)
INCLUDE_ASM(fldResultViewDrawNumberStamp); // void fldResultViewDrawNumberStamp(fldResultView *, unsigned __int8, float, float)
INCLUDE_ASM(fldResultViewDrawLabel); // void fldResultViewDrawLabel(fldResultView *, unsigned __int8, long double, float)
INCLUDE_ASM(fldDrawEntryIcon); // __int64 fldDrawEntryIcon(fldResultView *, fldEntryView *, int, float, float, float, float, float)
INCLUDE_ASM(fldDrawLabelText); // __int64 fldDrawLabelText(fldResultView *, fldLabelItem *, unsigned __int8, __int64, __int64, float, float)
INCLUDE_ASM(fldPanelMypShortCutStart); // __int64 fldPanelMypShortCutStart(gfdTask *)
