#include "include_asm.h"
#include "target/core/src/utility/gfdCurveExt.h"

INCLUDE_ASM(gfdCurveSetRelease); // void gfdCurveSetRelease(gfdCurveSet_tag *)
INCLUDE_ASM(gfdCurveSetReleaseForced); // void gfdCurveSetReleaseForced(gfdCurveSet_tag *)
INCLUDE_ASM(gfdCurveSetClone); // _DWORD *gfdCurveSetClone(gfdCurveSet_tag *, unsigned int, char *, unsigned int)
INCLUDE_ASM(gfdEPLFadeRectUpdate); // int gfdEPLFadeRectUpdate(float *, gfdFadeRect_tag *, float *, int, unsigned int, float)
INCLUDE_ASM(gfdCurveSetLoad); // struct gfdCurveSetLoaded_tag *gfdCurveSetLoad(__int64 source, unsigned int size)
INCLUDE_ASM(gfdCurveSetStreamRead); // struct gfdCurveSetLoaded_tag *gfdCurveSetStreamRead(struct gfdStream_tag *stream, unsigned int heap, const char *file, unsigned int line)
INCLUDE_ASM(gfdAssetOwnerDestroy); // void gfdAssetOwnerDestroy(gfdCurveSet_tag *owner)
