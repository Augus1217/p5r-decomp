#include "include_asm.h"
#include "target/core/src/utility/gfdProperty.h"

INCLUDE_ASM(gfdPropertyRelease); // void gfdPropertyRelease(gfdProperty *pProperty)
INCLUDE_ASM(gfdPropertyFind); // gfdPropertyChunk *gfdPropertyFind(gfdProperty *pProperty, char *pName)
INCLUDE_ASM(gfdPropertyCountNodes); // __int64 gfdPropertyCountNodes(gfdProperty *a1)
INCLUDE_ASM(gfdPropertyStreamRead); // gfdPropertyChunk *gfdPropertyStreamRead(gfdStream *)
INCLUDE_ASM(gfdPropertyStreamWrite); // __int64 gfdPropertyStreamWrite(gfdStream *, gfdProperty *)
