#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"

INCLUDE_ASM(gfdEPLRangeStreamRead); // void gfdEPLRangeStreamRead(gfdStream_tag *pStream, gfdRange_tag *pRange)
INCLUDE_ASM(gfdEPLRangeStreamWrite); // int gfdEPLRangeStreamWrite(gfdStream_tag *pStream, gfdRange_tag *pRange)
INCLUDE_ASM(gfdEPLFadeStreamRead); // void gfdEPLFadeStreamRead(gfdStream_tag *pStream, gfdEPLFadeRange_tag *)
INCLUDE_ASM(gfdEPLFadeStreamWrite); // int gfdEPLFadeStreamWrite(gfdStream_tag *pStream, gfdEPLFadeRange_tag *)
INCLUDE_ASM(gfdEPLCurveStreamRead); // void gfdEPLCurveStreamRead(gfdStream_tag *pStream, gfdCurve_tag *pCurve)
INCLUDE_ASM(gfdEPLCurveStreamWrite); // int gfdEPLCurveStreamWrite(gfdStream_tag *pStream, gfdCurve_tag *pCurve)
INCLUDE_ASM(gfdEPLCurve4StreamRead); // void gfdEPLCurve4StreamRead(gfdStream_tag *pStream, gfdCurve4_tag *pCurve4)
INCLUDE_ASM(gfdEPLCurve4StreamWrite); // int gfdEPLCurve4StreamWrite(gfdStream_tag *pStream, gfdCurve4_tag *pCurve4)
INCLUDE_ASM(gfdEPLCurve4MakeFromCurve); // void gfdEPLCurve4MakeFromCurve(gfdCurve4_tag *pCurve4, gfdCurve_tag *pCurve)
