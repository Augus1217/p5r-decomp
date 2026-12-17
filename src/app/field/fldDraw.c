#include "include_asm.h"
#include "app/field/fldDraw.h"

INCLUDE_ASM(fldDrawPanel); // void fldDrawPanel(__int64, fldResultView_tag *view)
INCLUDE_ASM(fldDrawEntryText); // __int64 fldDrawEntryText(fldResultView_tag *, float *, float)
INCLUDE_ASM(fldDrawRotatedQuad); // void fldDrawRotatedQuad(fldResultView_tag *, char, float, float, float)
INCLUDE_ASM(fldResultViewDrawTitle); // void fldResultViewDrawTitle(fldResultView_tag *, unsigned __int8, float, float)
INCLUDE_ASM(fldResultViewDrawNumberStamp); // void fldResultViewDrawNumberStamp(fldResultView_tag *, unsigned __int8, float, float)
INCLUDE_ASM(fldResultViewDrawLabel); // void fldResultViewDrawLabel(fldResultView_tag *, unsigned __int8, long double, float)
INCLUDE_ASM(fldDrawEntryIcon); // __int64 fldDrawEntryIcon(fldResultView_tag *, fldEntryView_tag *, int, float, float, float, float, float)
INCLUDE_ASM(fldDrawLabelText); // __int64 fldDrawLabelText(fldResultView_tag *, fldLabelItem_tag *, unsigned __int8, __int64, __int64, float, float)
INCLUDE_ASM(fldPanelMypShortCutStart); // __int64 fldPanelMypShortCutStart(gfdTask_tag *)
