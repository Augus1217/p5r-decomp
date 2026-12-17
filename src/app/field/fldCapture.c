#include "include_asm.h"
#include "app/field/fldCapture.h"

INCLUDE_ASM(fldCaptureGetWorkSize); // __int64 fldCaptureGetWorkSize()
INCLUDE_ASM(fldWipeMorganaLoad); // gfdTexture *fldWipeMorganaLoad(gfdTexture **ppTexture, long double arg)
INCLUDE_ASM(fldMeshPairIsPrepared); // __int64 fldMeshPairIsPrepared(fldMeshPair *)
INCLUDE_ASM(fldCaptureInit); // __int64 fldCaptureInit(fldCaptureBase *)
INCLUDE_ASM(fldCaptureRender); // void fldCaptureRender(fldCaptureRender_t *)
INCLUDE_ASM(fldCaptureCreateMeshes); // void fldCaptureCreateMeshes(fldCaptureRender_t *, char)
INCLUDE_ASM(fldCaptureSetTransforms); // __int64 fldCaptureSetTransforms(fldCapture *pCapture, char side)
