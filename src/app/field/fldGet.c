#include "include_asm.h"
#include "app/field/fldGet.h"

INCLUDE_ASM(fldGetOverlayTaskSize); // __int64 fldGetOverlayTaskSize()
INCLUDE_ASM(fldCaptureOverlayTexture); // void fldCaptureOverlayTexture(fldOverlayCapture_tag *, long double)
INCLUDE_ASM(fldAddOverlayDrawPacket); // _QWORD *fldAddOverlayDrawPacket(fldOverlayTask_tag *, float, unsigned int, char *, unsigned int)
INCLUDE_ASM(fldDrawOverlay); // __int64 fldDrawOverlay(__int64 ctx, fldOverlay_tag *pOverlay)
INCLUDE_ASM(fldScrWipeRainLoad); // gfdTexture_tag *fldScrWipeRainLoad(gfdTexture_tag **pWipe, long double a2)
