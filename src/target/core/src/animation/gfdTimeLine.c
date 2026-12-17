#include "include_asm.h"
#include "target/core/src/animation/gfdTimeLine.h"

INCLUDE_ASM(gfdTimeLineRelease); // void gfdTimeLineRelease(gfdTimeLine_tag *pTimeLine)
INCLUDE_ASM(gfdTimeLineClone); // gfdTimeLine_tag *gfdTimeLineClone(gfdTimeLine_tag *pSrc, gfdItemArray_tag *pSrcObjArray, gfdItemArray_tag *pDstObjArray)
INCLUDE_ASM(gfdTimeLineSeekKey); // void gfdTimeLineSeekKey(gfdTimeLine_tag *, long double)
INCLUDE_ASM(gfdTimeLineGetDuration); // float gfdTimeLineGetDuration(gfdTimeLine_tag *pTimeLine)
INCLUDE_ASM(gfdTimeLineStreamRead); // __int64 gfdTimeLineStreamRead(gfdStream_tag *, gfdItemArray_tag *)
INCLUDE_ASM(gfdTimeLineStreamWrite); // __int64 gfdTimeLineStreamWrite(gfdStream_tag *, gfdTimeLine_tag *, gfdItemArray_tag *)
