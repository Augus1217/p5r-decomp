#include "include_asm.h"
#include "target/core/src/utility/gfdProperty.h"

INCLUDE_ASM(gfdPropertyRelease); // void gfdPropertyRelease(gfdProperty_tag *pProperty)
INCLUDE_ASM(gfdPropertyFind); // gfdPropertyChunk_tag *gfdPropertyFind(gfdProperty_tag *pProperty, char *pName)
INCLUDE_ASM(gfdPropertyCountNodes); // __int64 gfdPropertyCountNodes(gfdProperty_tag *a1)
INCLUDE_ASM(gfdPropertyStreamRead); // gfdPropertyChunk_tag *gfdPropertyStreamRead(gfdStream_tag *)
INCLUDE_ASM(gfdPropertyStreamWrite); // __int64 gfdPropertyStreamWrite(gfdStream_tag *, gfdProperty_tag *)
