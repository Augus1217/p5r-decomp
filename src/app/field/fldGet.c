#include "include_asm.h"
#include "app/field/fldGet.h"

INCLUDE_ASM(fldGetOverlayTaskSize); // __int64 fldGetOverlayTaskSize()
INCLUDE_ASM(fldCaptureOverlayTexture); // void fldCaptureOverlayTexture(fldOverlayCapture *, long double)
INCLUDE_ASM(fldAddOverlayDrawPacket); // _QWORD *fldAddOverlayDrawPacket(fldOverlayTask *, float, unsigned int, char *, unsigned int)
INCLUDE_ASM(fldDrawOverlay); // __int64 fldDrawOverlay(__int64 ctx, fldOverlay *pOverlay)
INCLUDE_ASM(fldScrWipeRainLoad); // gfdTexture *fldScrWipeRainLoad(gfdTexture **pWipe, long double a2)
