#include "include_asm.h"
#include "app/field/fldNoop.h"

INCLUDE_ASM(fldGetStateBit4); // int fldGetStateBit4(fldStateBlock *)
INCLUDE_ASM(fldGetRecordSize_0); // __int64 fldGetRecordSize_0()
void fldNoopStart(s64)
{
}
s64 fldIsSupported()
{
    return 1;
}
void fldNoopStop(s64)
{
}
void fldNoopReset(s64)
{
}
INCLUDE_ASM(fldLocalResrcCloneAddMotion); // appResrcUnit *fldLocalResrcCloneAddMotion(appResrcUnit *pResSrc, unsigned int packNo)
INCLUDE_ASM(fldCaptureUpdate_0); // __int64 fldCaptureUpdate_0(fldCaptureState *a1)
INCLUDE_ASM(fldCharPoseUpdate); // void fldCharPoseUpdate(fldCharPose *, char)
INCLUDE_ASM(fldApplyCalTimeState); // void fldApplyCalTimeState(fldResrcView *)
INCLUDE_ASM(fldSetStateBit4); // _WORD *fldSetStateBit4(fldPanelStampRange *)
INCLUDE_ASM(fldIsStateBit4Clear); // bool fldIsStateBit4Clear(unsigned __int8 *a1)
INCLUDE_ASM(fldCaptureFadeUpdate); // void fldCaptureFadeUpdate(fldCaptureFade *, __int16, float)
INCLUDE_ASM(fldDrawOverlay_0); // void fldDrawOverlay_0(__int64, fldOverlayDrawArg *)
INCLUDE_ASM(fldReleaseResrc); // void fldReleaseResrc(fldResrcSet *a1)
INCLUDE_ASM(fldIsStepAboveOne); // bool fldIsStepAboveOne(fldStep *)
INCLUDE_ASM(fldDrawTextureQuad); // void fldDrawTextureQuad(gfdTexture *, char)
INCLUDE_ASM(fldGetStateSize); // __int64 fldGetStateSize()
void fldNoopEnd(s64)
{
}
INCLUDE_ASM(fldTestAndSetFlag); // __int64 fldTestAndSetFlag(fldFlagSet_t *)
INCLUDE_ASM(fldSetIndex); // fldCounter *fldSetIndex(fldCounter *, _DWORD *)
