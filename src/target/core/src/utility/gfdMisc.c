#include "include_asm.h"
#include "target/core/src/utility/gfdMisc.h"

INCLUDE_ASM(gfdHSLToRGB); // void gfdHSLToRGB(gfdHSL_tag *pHSL, gfdRGB_tag *pRGB)
INCLUDE_ASM(gfdHSLToRGBA); // void gfdHSLToRGBA(gfdHSL_tag *pHSL, gfdRGBA_tag *pRGBA)
INCLUDE_ASM(gfdRGBToHSL); // void gfdRGBToHSL(gfdRgbColor_tag *, gfdHSL_tag *pHSL)
INCLUDE_ASM(gfdRGBAToHSL); // void gfdRGBAToHSL(gfdRGBA_tag *pRGBA, gfdHSL_tag *pHSL)
INCLUDE_ASM(gfdMiscRgbFloatToRgb); // void gfdMiscRgbFloatToRgb(gfdMiscCopySrc_tag *src, gfdMiscCopyDst_tag *dst)
INCLUDE_ASM(gfdRGBAFloatToRGBA); // void gfdRGBAFloatToRGBA(gfdRGBAFloat_tag *pRGBAFloat, gfdRGBA_tag *pRGBA)
INCLUDE_ASM(gfdRGBToRGBFloat); // void gfdRGBToRGBFloat(gfdMiscCopyDst_tag *rgb, gfdMiscCopySrc_tag *rgbFloat)
INCLUDE_ASM(gfdRGBAToRGBAFloat); // __int64 gfdRGBAToRGBAFloat(gfdColorBytes_tag *, gfdRGBAFloat_tag *)
INCLUDE_ASM(gfdUInt32ToRGBA); // void gfdUInt32ToRGBA(unsigned int rgba, gfdRGBA_tag *pRGBA)
INCLUDE_ASM(gfdRGBAToUInt32); // unsigned int gfdRGBAToUInt32(gfdRGBA_tag *pRGBA)
INCLUDE_ASM(gfdUInt32ToRGBAFloat); // void gfdUInt32ToRGBAFloat(unsigned int rgba, gfdRGBAFloat_tag *pRGBAFloat)
INCLUDE_ASM(gfdRGBAFloatToUInt32); // unsigned int gfdRGBAFloatToUInt32(gfdRGBAFloat_tag *pRGBAFloat)
