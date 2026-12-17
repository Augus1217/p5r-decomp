#include "include_asm.h"
#include "app/field/fldEffectCapture.h"

INCLUDE_ASM(fldEffectStateInit); // fldEffectState *fldEffectStateInit(fldEffectState *)
INCLUDE_ASM(fldDrawStateIsIdle); // bool fldDrawStateIsIdle(fldDrawIdleState *)
INCLUDE_ASM(fldEffectPacketPost); // _QWORD *fldEffectPacketPost(fldEffectPacket *, __int16, float, char *, unsigned int)
INCLUDE_ASM(fldEffectUpdate_0); // void fldEffectUpdate_0(__int64, fldEffectSprite *)
INCLUDE_ASM(fldTextureSlotFree); // void fldTextureSlotFree(gfdName **a1)
INCLUDE_ASM(fldEffectPhaseIsStarted); // bool fldEffectPhaseIsStarted(fldEffectPhase *)
INCLUDE_ASM(fldEffectDraw); // void fldEffectDraw(fldEffectSprite *)
INCLUDE_ASM(fldEffectWorkSize); // __int64 fldEffectWorkSize()
INCLUDE_ASM(fldWipeCrowdInit); // void fldWipeCrowdInit()
INCLUDE_ASM(fldWipeCrowdLoadUpdate); // __int64 fldWipeCrowdLoadUpdate()
INCLUDE_ASM(fldCaptureScreen); // void fldCaptureScreen(fldCapture *, long double)
INCLUDE_ASM(fldCaptureDraw); // void fldCaptureDraw(__int64, fldCaptureDraw_t *)
INCLUDE_ASM(fldDrawTaskAdd); // _QWORD *fldDrawTaskAdd(fldDrawTask *, float, unsigned int, char *, unsigned int)
