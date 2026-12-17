#include "include_asm.h"
#include "app/field/fldEffectCapture.h"

INCLUDE_ASM(fldEffectStateInit); // fldEffectState_tag *fldEffectStateInit(fldEffectState_tag *)
INCLUDE_ASM(fldDrawStateIsIdle); // bool fldDrawStateIsIdle(fldDrawIdleState_tag *)
INCLUDE_ASM(fldEffectPacketPost); // _QWORD *fldEffectPacketPost(fldEffectPacket_tag *, __int16, float, char *, unsigned int)
INCLUDE_ASM(fldEffectUpdate_0); // void fldEffectUpdate_0(__int64, fldEffectSprite_tag *)
INCLUDE_ASM(fldTextureSlotFree); // void fldTextureSlotFree(gfdName_tag **a1)
INCLUDE_ASM(fldEffectPhaseIsStarted); // bool fldEffectPhaseIsStarted(fldEffectPhase_tag *)
INCLUDE_ASM(fldEffectDraw); // void fldEffectDraw(fldEffectSprite_tag *)
INCLUDE_ASM(fldEffectWorkSize); // __int64 fldEffectWorkSize()
INCLUDE_ASM(fldWipeCrowdInit); // void fldWipeCrowdInit()
INCLUDE_ASM(fldWipeCrowdLoadUpdate); // __int64 fldWipeCrowdLoadUpdate()
INCLUDE_ASM(fldCaptureScreen); // void fldCaptureScreen(fldCapture_tag *, long double)
INCLUDE_ASM(fldCaptureDraw); // void fldCaptureDraw(__int64, fldCaptureDraw_tag *)
INCLUDE_ASM(fldDrawTaskAdd); // _QWORD *fldDrawTaskAdd(fldDrawTask_tag *, float, unsigned int, char *, unsigned int)
