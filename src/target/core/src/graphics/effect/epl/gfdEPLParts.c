#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLParts.h"

void gfdEPLPartsNopRelease(s64 s64)
{
}
INCLUDE_ASM(gfdEPLPartsNopCreate); // __int64 gfdEPLPartsNopCreate()
void gfdEPLPartsNopUpdate(s64 s64)
{
}
void gfdEPLPartsNopRender(s64 s64)
{
}
void nop_visible(void * s64, char)
{
}
INCLUDE_ASM(gfdEPLPartsRelease); // void gfdEPLPartsRelease(gfdEPLParts *pParts)
INCLUDE_ASM(gfdEPLPartsClone); // gfdEPLParts *gfdEPLPartsClone(gfdEPLParts *pSrc)
INCLUDE_ASM(gfdEPLPartsUpdate); // void gfdEPLPartsUpdate(gfdEPLParts *pParts, float deltaTime)
INCLUDE_ASM(gfdEPLPartsRender); // __int64 gfdEPLPartsRender(__int64, gfdEPLPartsRef *)
INCLUDE_ASM(gfdEPLPartsSetTransform); // __int64 gfdEPLPartsSetTransform(gfdEPLPartsCall *a1)
INCLUDE_ASM(gfdEPLPartsSetScale); // __int64 gfdEPLPartsSetScale(gfdEPLPartsCall *)
INCLUDE_ASM(gfdEPLPartsSetColor); // __int64 gfdEPLPartsSetColor(gfdEPLPartsCall *)
INCLUDE_ASM(gfdEPLPartsReset); // __int64 gfdEPLPartsReset(gfdEPLPartsRef *a1)
INCLUDE_ASM(gfdEPLPartsSetDirty); // __int64 gfdEPLPartsSetDirty(gfdEPLPartsRef *)
INCLUDE_ASM(gfdEPLPartsSetVisible); // void gfdEPLPartsSetVisible(gfdEPLParts *pParts, char visible)
INCLUDE_ASM(gfdEPLPartsStreamRead); // void *gfdEPLPartsStreamRead(gfdStream *pStream)
INCLUDE_ASM(gfdEPLPartsStreamWrite); // int gfdEPLPartsStreamWrite(gfdStream *pStream, gfdEPLParts *pParts)
INCLUDE_ASM(gfdEPLPartsApplyKey); // __int64 gfdEPLPartsApplyKey(unsigned int *)
void gfdEPLPartsNopReset(s64 s64)
{
}
INCLUDE_ASM(gfdEPLPartsNopGetTypeMax); // __int64 gfdEPLPartsNopGetTypeMax()
INCLUDE_ASM(gfdEPLPartsStreamReadFloat); // void gfdEPLPartsStreamReadFloat(gfdStream *a1, gfdEPLPartsStreamRead_t *)
INCLUDE_ASM(gfdEPLPartsStreamWriteFloat); // __int64 gfdEPLPartsStreamWriteFloat(gfdStream *a1, gfdEPLPartsStreamWrite_t *)
