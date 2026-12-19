#include "include_asm.h"
#include "app/field/fldNoop.h"
#include "app/field/fldObj_4.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdTexture.h"

INCLUDE_ASM(fldGetStateBit4);
s64 fldGetRecordSize_0(void)
{
    return 96;
}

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
u16 *fldSetStateBit4(fldPanelStampRange *a0)
{
    a0->value = 4;
    a0->modelNo |= 4;
    return (u16 *)&a0->modelNo;
}

bool fldIsStateBit4Clear(u8 * a1)
{
    return (*a1 & 4) == 0;
}

INCLUDE_ASM(fldCaptureFadeUpdate);
INCLUDE_ASM(fldDrawOverlay_0);
void fldReleaseResrc(fldResrcSet *a1)
{
    if (a1->pUnit != 0) {
        appResrcRemove((appResrcUnit *)a1->pUnit);
        a1->pUnit = 0;
    }
    if (a1->pTexture != 0) {
        gfdTextureRelease((gfdTexture *)a1->pTexture);
        a1->pTexture = 0;
    }
    if (a1->pTextureAlt != 0) {
        gfdTextureRelease((gfdTexture *)a1->pTextureAlt);
        a1->pTextureAlt = 0;
    }
}

bool fldIsStepAboveOne(fldStep *a0)
{
    return (u16)a0->state > 1;
}

INCLUDE_ASM(fldDrawTextureQuad);
s64 fldGetStateSize(void)
{
    return 68;
}

void fldNoopEnd(s64)
{
}

#ifdef NON_MATCHING
// 1/9 words differ
s64 fldTestAndSetFlag(fldFlagSet_t *a0)
{
    s16 bits = a0->flagBits;
    if (bits & 1) {
        return 1;
    }
    a0->flagBits = bits | 1;
    return 0;
}
#else
INCLUDE_ASM(fldTestAndSetFlag);
#endif

fldCounter *fldSetIndex(fldCounter *a0, u32 *a1)
{
    a0->value = *a1;
    return a0;
}
