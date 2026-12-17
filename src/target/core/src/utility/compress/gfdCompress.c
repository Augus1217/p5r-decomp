#include "include_asm.h"
#include "target/core/src/utility/compress/gfdCompress.h"

INCLUDE_ASM(gfdCompressDecode); // int gfdCompressDecode(gfdCompressDecodeParams *pParams)
INCLUDE_ASM(gfdInitGetSize); // __int64 gfdInitGetSize(gfdInitParam *)
INCLUDE_ASM(gfdCompressHuffmanDecode); // __int64 gfdCompressHuffmanDecode(gfdEPLPolygonRender *)
INCLUDE_ASM(gfdCompressGetSize); // __int64 gfdCompressGetSize(gfdCompressHeader *)
INCLUDE_ASM(gfdCompressExpandRuns); // __int64 gfdCompressExpandRuns(gfdEPLPolygonRender *in)
INCLUDE_ASM(gfdTextReadChar); // __int64 gfdTextReadChar(char **a1)
INCLUDE_ASM(gfdTextWriteChar); // void gfdTextWriteChar(__int64 *, unsigned int)
INCLUDE_ASM(gfdBezierCurveBuildLut); // void gfdBezierCurveBuildLut(gfdBezierCurve *)
