#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLTexture.h"

INCLUDE_ASM(gfdEPLTexturePrepare); // void gfdEPLTexturePrepare(gfdEPLTexture_tag *pEPT)
INCLUDE_ASM(gfdGridGetCellPos); // __int64 gfdGridGetCellPos(gfdEPLBoardGridParam_tag *, gfdEPLBoardTiming_tag *, float)
INCLUDE_ASM(gfdResourceLoad); // __int64 gfdResourceLoad(__int64 path, unsigned int arg)
INCLUDE_ASM(gfdResourceStreamRead); // __int64 gfdResourceStreamRead(gfdStream_tag *a1)
INCLUDE_ASM(gfdResourceFree); // void gfdResourceFree(gfdResource_tag *resource)
