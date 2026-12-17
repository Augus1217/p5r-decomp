#include "include_asm.h"
#include "target/core/src/utility/gfdMisc.h"

INCLUDE_ASM(gfdHSLToRGB); // void gfdHSLToRGB(gfdHSL *pHSL, gfdRGB *pRGB)
INCLUDE_ASM(gfdHSLToRGBA); // void gfdHSLToRGBA(gfdHSL *pHSL, gfdRGBA *pRGBA)
INCLUDE_ASM(gfdRGBToHSL); // void gfdRGBToHSL(gfdRgbColor *, gfdHSL *pHSL)
INCLUDE_ASM(gfdRGBAToHSL); // void gfdRGBAToHSL(gfdRGBA *pRGBA, gfdHSL *pHSL)
INCLUDE_ASM(gfdMiscRgbFloatToRgb); // void gfdMiscRgbFloatToRgb(gfdMiscCopySrc *src, gfdMiscCopyDst *dst)
INCLUDE_ASM(gfdRGBAFloatToRGBA); // void gfdRGBAFloatToRGBA(gfdRGBAFloat *pRGBAFloat, gfdRGBA *pRGBA)
INCLUDE_ASM(gfdRGBToRGBFloat); // void gfdRGBToRGBFloat(gfdMiscCopyDst *rgb, gfdMiscCopySrc *rgbFloat)
INCLUDE_ASM(gfdRGBAToRGBAFloat); // __int64 gfdRGBAToRGBAFloat(gfdColorBytes *, gfdRGBAFloat *)
INCLUDE_ASM(gfdUInt32ToRGBA); // void gfdUInt32ToRGBA(unsigned int rgba, gfdRGBA *pRGBA)
INCLUDE_ASM(gfdRGBAToUInt32); // unsigned int gfdRGBAToUInt32(gfdRGBA *pRGBA)
INCLUDE_ASM(gfdUInt32ToRGBAFloat); // void gfdUInt32ToRGBAFloat(unsigned int rgba, gfdRGBAFloat *pRGBAFloat)
INCLUDE_ASM(gfdRGBAFloatToUInt32); // unsigned int gfdRGBAFloatToUInt32(gfdRGBAFloat *pRGBAFloat)
