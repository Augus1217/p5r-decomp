#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"

INCLUDE_ASM(gfdEPLRangeStreamRead); // void gfdEPLRangeStreamRead(gfdStream *pStream, gfdRange *pRange)
INCLUDE_ASM(gfdEPLRangeStreamWrite); // int gfdEPLRangeStreamWrite(gfdStream *pStream, gfdRange *pRange)
INCLUDE_ASM(gfdEPLFadeStreamRead); // void gfdEPLFadeStreamRead(gfdStream *pStream, gfdEPLFadeRange *)
INCLUDE_ASM(gfdEPLFadeStreamWrite); // int gfdEPLFadeStreamWrite(gfdStream *pStream, gfdEPLFadeRange *)
INCLUDE_ASM(gfdEPLCurveStreamRead); // void gfdEPLCurveStreamRead(gfdStream *pStream, gfdCurve *pCurve)
INCLUDE_ASM(gfdEPLCurveStreamWrite); // int gfdEPLCurveStreamWrite(gfdStream *pStream, gfdCurve *pCurve)
INCLUDE_ASM(gfdEPLCurve4StreamRead); // void gfdEPLCurve4StreamRead(gfdStream *pStream, gfdCurve4 *pCurve4)
INCLUDE_ASM(gfdEPLCurve4StreamWrite); // int gfdEPLCurve4StreamWrite(gfdStream *pStream, gfdCurve4 *pCurve4)
INCLUDE_ASM(gfdEPLCurve4MakeFromCurve); // void gfdEPLCurve4MakeFromCurve(gfdCurve4 *pCurve4, gfdCurve *pCurve)
