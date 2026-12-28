#include "include_asm.h"
#include "app/field/fldNoop.h"
#include "app/field/fldObj_4.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/calendar/calendar.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "app/field/fldLocal.h"
#include "app/field/fldLocal_3.h"
#include "app/shared/shdPersona.h"
#include "app/resource/resrcManager.h"

s32 fldGetStateBit4(fldStateBlock * a0)
{
    return (a0->flags >> 4) & 1;
}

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

void fldLocalResrcCloneAddMotion(fldResrcView *pView)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask == NULL) {
        return;
    }
    fldLocalActiveWork *pActive = (fldLocalActiveWork *)pTask->workData;
    if (pActive == NULL) {
        return;
    }
    appResrcUnit *pSrc = fldLocalGetActiveResource(pActive);
    if (pSrc == NULL) {
        return;
    }
    u32 type = pSrc->resId >> 58;
    u32 category = (pSrc->resId >> 52) & 0x3F;
    u32 uid = ResrcGetUID(type);
    appResrcUnit *pNew = appResrcRequestForm(type, category, uid, pSrc->resId >> 20, pSrc->resId, pSrc->resId >> 12);
    fldLocalResrcCopyItem(pNew, pSrc);
    if (pNew == NULL) {
        return;
    }
    if (pView->pUnit != NULL) {
        appResrcRemove(pView->pUnit);
        pView->pUnit = NULL;
    }
    pView->pUnit = pNew;
}

INCLUDE_ASM(fldCaptureUpdate_0);
INCLUDE_ASM(fldCharPoseUpdate);
INCLUDE_ASM(fldApplyCalTimeState);
fldPanelStampRange *fldSetStateBit4(fldPanelStampRange *pRange)
{
    pRange->value = 4;
    pRange->modelNo |= 4;
    return pRange;
}

bool fldIsStateBit4Clear(u8 * pState)
{
    return (*pState & 4) == 0;
}

INCLUDE_ASM(fldCaptureFadeUpdate);
INCLUDE_ASM(fldDrawOverlay_0);
void fldReleaseResrc(fldResrcSet *pSet)
{
    if (pSet->pUnit != 0) {
        appResrcRemove(pSet->pUnit);
        pSet->pUnit = 0;
    }
    if (pSet->pTexture != 0) {
        gfdTextureRelease(pSet->pTexture);
        pSet->pTexture = 0;
    }
    if (pSet->pTextureAlt != 0) {
        gfdTextureRelease(pSet->pTextureAlt);
        pSet->pTextureAlt = 0;
    }
}

bool fldIsStepAboveOne(fldStep *pStep)
{
    return (u16)pStep->state > 1;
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
s64 fldTestAndSetFlag(fldFlagSet_t *pFlags)
{
    s16 bits = pFlags->flagBits;
    if (bits & 1) {
        return 1;
    }
    pFlags->flagBits = bits | 1;
    return 0;
}

#else
INCLUDE_ASM(fldTestAndSetFlag);
#endif

fldCounter *fldSetIndex(fldCounter *pCounter, u32 *pValue)
{
    pCounter->value = *pValue;
    return pCounter;
}
