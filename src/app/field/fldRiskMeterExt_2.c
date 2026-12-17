#include "include_asm.h"
#include "app/field/fldRiskMeterExt_2.h"

INCLUDE_ASM(fldRiskMeterDrawAll); // __int64 fldRiskMeterDrawAll(__int64 context, fldRiskMeterDraw_tag *draw)
INCLUDE_ASM(fldRiskMeterGetLabel); // __int64 fldRiskMeterGetLabel(fldRiskMeterWork_tag *)
INCLUDE_ASM(fldRiskMeterDrawComponent); // __int64 fldRiskMeterDrawComponent(fldRiskMeterWork_tag *, unsigned int, float, float, float, float, long double)
INCLUDE_ASM(fldRiskMeterDrawGlyph); // void fldRiskMeterDrawGlyph(fldRiskMeterWork_tag *, fldRiskMeterGlyph_tag *, char, float, float, float, float)
INCLUDE_ASM(fldRiskMeterDrawFade); // __int64 fldRiskMeterDrawFade(fldRiskMeterWork_tag *, unsigned __int8, long double)
INCLUDE_ASM(fldRiskMeterDrawIcon); // void fldRiskMeterDrawIcon(fldRiskMeterWork_tag *, fldRiskMeterIcon_tag *, char, float, float, float, float)
INCLUDE_ASM(fldRiskMeterDrawFullScreen); // void fldRiskMeterDrawFullScreen()
