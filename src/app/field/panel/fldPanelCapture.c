#include "include_asm.h"
#include "app/field/panel/fldPanelCapture.h"

INCLUDE_ASM(fldPanelTransitionInit); // void fldPanelTransitionInit(fldPanelTransitionWork_tag *, int)
INCLUDE_ASM(fldPanelHide); // void fldPanelHide(fldPanel_tag *a1)
INCLUDE_ASM(fldPanelShow); // void fldPanelShow(fldPanel_tag *a1)
INCLUDE_ASM(fldFadeInit); // void fldFadeInit(fldFade_tag *)
INCLUDE_ASM(fldFadeIsIdle); // bool fldFadeIsIdle(fldFade_tag *a1)
INCLUDE_ASM(fldResultDraw); // void fldResultDraw(__int64, fldResult_tag *)
INCLUDE_ASM(fldPanelTransitionUpdate); // _QWORD *fldPanelTransitionUpdate(fldPanelTransitionPieceWork_tag *, __int16, float)
INCLUDE_ASM(fldOverlayFreeTexture); // void fldOverlayFreeTexture(fldOverlayTexture_tag *)
INCLUDE_ASM(fldResultIsIdle); // bool fldResultIsIdle(_DWORD *a1)
INCLUDE_ASM(fldCaptureTargetSize); // __int64 fldCaptureTargetSize()
INCLUDE_ASM(fldWipeTextureCreate); // gfdTexture_tag *fldWipeTextureCreate(gfdTexture_tag **ppTexture, long double arg)
INCLUDE_ASM(fldCaptureTargetCreate); // gfdTexture_tag *fldCaptureTargetCreate(fldCaptureTargetTexture_tag *, long double)
INCLUDE_ASM(fldLockSlotTestAndSet); // bool fldLockSlotTestAndSet(fldLockSlot_tag *)
INCLUDE_ASM(fldClearColorInit); // fldClearColor_tag *fldClearColorInit(fldClearColor_tag *)
INCLUDE_ASM(fldCaptureRun); // void fldCaptureRun(fldCaptureRunWork_tag *)
