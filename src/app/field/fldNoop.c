#include "include_asm.h"
#include "app/field/fldNoop.h"

INCLUDE_ASM(fldGetStateBit4);
INCLUDE_ASM(fldGetRecordSize_0);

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

INCLUDE_ASM(fldLocalResrcCloneAddMotion);
INCLUDE_ASM(fldCaptureUpdate_0);
INCLUDE_ASM(fldCharPoseUpdate);
INCLUDE_ASM(fldApplyCalTimeState);
INCLUDE_ASM(fldSetStateBit4);
bool fldIsStateBit4Clear(u8 * a1)
{
    return (*a1 & 4) == 0;
}

INCLUDE_ASM(fldCaptureFadeUpdate);
INCLUDE_ASM(fldDrawOverlay_0);
INCLUDE_ASM(fldReleaseResrc);
INCLUDE_ASM(fldIsStepAboveOne);
INCLUDE_ASM(fldDrawTextureQuad);
INCLUDE_ASM(fldGetStateSize);

void fldNoopEnd(s64)
{
}

INCLUDE_ASM(fldTestAndSetFlag);
INCLUDE_ASM(fldSetIndex);
