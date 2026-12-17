#include "include_asm.h"
#include "target/core/src/utility/compress/gfdCompress.h"

INCLUDE_ASM(gfdCompressDecode); // int gfdCompressDecode(gfdCompressDecodeParams_tag *pParams)
INCLUDE_ASM(gfdInitGetSize); // __int64 gfdInitGetSize(gfdInitParam_tag *)
INCLUDE_ASM(gfdCompressHuffmanDecode); // __int64 gfdCompressHuffmanDecode(gfdEPLPolygonRender_tag *)
INCLUDE_ASM(gfdCompressGetSize); // __int64 gfdCompressGetSize(gfdCompressHeader_tag *)
INCLUDE_ASM(gfdCompressExpandRuns); // __int64 gfdCompressExpandRuns(gfdEPLPolygonRender_tag *in)
INCLUDE_ASM(gfdTextReadChar); // __int64 gfdTextReadChar(char **a1)
INCLUDE_ASM(gfdTextWriteChar); // void gfdTextWriteChar(__int64 *, unsigned int)
INCLUDE_ASM(gfdBezierCurveBuildLut); // void gfdBezierCurveBuildLut(gfdBezierCurve_tag *)
