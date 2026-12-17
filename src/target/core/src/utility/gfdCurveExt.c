#include "include_asm.h"
#include "target/core/src/utility/gfdCurveExt.h"

INCLUDE_ASM(gfdCurveSetRelease); // void gfdCurveSetRelease(gfdCurveSet *)
INCLUDE_ASM(gfdCurveSetReleaseForced); // void gfdCurveSetReleaseForced(gfdCurveSet *)
INCLUDE_ASM(gfdCurveSetClone); // _DWORD *gfdCurveSetClone(gfdCurveSet *, unsigned int, char *, unsigned int)
INCLUDE_ASM(gfdEPLFadeRectUpdate); // int gfdEPLFadeRectUpdate(float *, gfdFadeRect *, float *, int, unsigned int, float)
INCLUDE_ASM(gfdCurveSetLoad); // struct gfdCurveSetLoaded *gfdCurveSetLoad(__int64 source, unsigned int size)
INCLUDE_ASM(gfdCurveSetStreamRead); // struct gfdCurveSetLoaded *gfdCurveSetStreamRead(struct gfdStream *stream, unsigned int heap, const char *file, unsigned int line)
INCLUDE_ASM(gfdAssetOwnerDestroy); // void gfdAssetOwnerDestroy(gfdCurveSet *owner)
