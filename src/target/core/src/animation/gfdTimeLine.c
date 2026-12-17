#include "include_asm.h"
#include "target/core/src/animation/gfdTimeLine.h"

INCLUDE_ASM(gfdTimeLineRelease); // void gfdTimeLineRelease(gfdTimeLine *pTimeLine)
INCLUDE_ASM(gfdTimeLineClone); // gfdTimeLine *gfdTimeLineClone(gfdTimeLine *pSrc, gfdItemArray *pSrcObjArray, gfdItemArray *pDstObjArray)
INCLUDE_ASM(gfdTimeLineSeekKey); // void gfdTimeLineSeekKey(gfdTimeLine *, long double)
INCLUDE_ASM(gfdTimeLineGetDuration); // float gfdTimeLineGetDuration(gfdTimeLine *pTimeLine)
INCLUDE_ASM(gfdTimeLineStreamRead); // __int64 gfdTimeLineStreamRead(gfdStream *, gfdItemArray *)
INCLUDE_ASM(gfdTimeLineStreamWrite); // __int64 gfdTimeLineStreamWrite(gfdStream *, gfdTimeLine *, gfdItemArray *)
