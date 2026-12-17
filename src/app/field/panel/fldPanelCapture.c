#include "include_asm.h"
#include "app/field/panel/fldPanelCapture.h"

INCLUDE_ASM(fldPanelTransitionInit); // void fldPanelTransitionInit(fldPanelTransitionWork *, int)
INCLUDE_ASM(fldPanelHide); // void fldPanelHide(fldPanel *a1)
INCLUDE_ASM(fldPanelShow); // void fldPanelShow(fldPanel *a1)
INCLUDE_ASM(fldFadeInit); // void fldFadeInit(fldFade *)
INCLUDE_ASM(fldFadeIsIdle); // bool fldFadeIsIdle(fldFade *a1)
INCLUDE_ASM(fldResultDraw); // void fldResultDraw(__int64, fldResult *)
INCLUDE_ASM(fldPanelTransitionUpdate); // _QWORD *fldPanelTransitionUpdate(fldPanelTransitionPieceWork *, __int16, float)
INCLUDE_ASM(fldOverlayFreeTexture); // void fldOverlayFreeTexture(fldOverlayTexture *)
INCLUDE_ASM(fldResultIsIdle); // bool fldResultIsIdle(_DWORD *a1)
INCLUDE_ASM(fldCaptureTargetSize); // __int64 fldCaptureTargetSize()
INCLUDE_ASM(fldWipeTextureCreate); // gfdTexture *fldWipeTextureCreate(gfdTexture **ppTexture, long double arg)
INCLUDE_ASM(fldCaptureTargetCreate); // gfdTexture *fldCaptureTargetCreate(fldCaptureTargetTexture *, long double)
INCLUDE_ASM(fldLockSlotTestAndSet); // bool fldLockSlotTestAndSet(fldLockSlot *)
INCLUDE_ASM(fldClearColorInit); // fldClearColor *fldClearColorInit(fldClearColor *)
INCLUDE_ASM(fldCaptureRun); // void fldCaptureRun(fldCaptureRunWork *)
