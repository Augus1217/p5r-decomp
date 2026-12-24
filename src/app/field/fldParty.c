#include "include_asm.h"
#include "app/field/fldParty.h"
#include "app/field/fldUnit.h"
#include "target/core/src/utility/gfdMisc.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(fldPartyInfoInit);
INCLUDE_ASM(fldPartyInfoRelease);
INCLUDE_ASM(fldPartyMoveUpdate_0);
INCLUDE_ASM(fldPartyGetRandomOrderArray);
INCLUDE_ASM(setAlyPosData);
INCLUDE_ASM(fldPartyUpdateUnitMoves);
INCLUDE_ASM(checkStateHit);
INCLUDE_ASM(fldPartyMoveUpdate);
INCLUDE_ASM(fldPartyAnimUpdate);
INCLUDE_ASM(fldPartyGetActiveOrder);
INCLUDE_ASM(fldPartyGetStandardPos);
INCLUDE_ASM(getStandardPos);
INCLUDE_ASM(fldPartySetStdPos);
INCLUDE_ASM(fldPartyForceUnitsWait);
INCLUDE_ASM(fldPartySetStopState);
INCLUDE_ASM(fldPartyMoveStandardPos);
INCLUDE_ASM(fldPartySetLinePos);
INCLUDE_ASM(fldPartyForceApproach);
INCLUDE_ASM(getLeaveDir);
INCLUDE_ASM(fldPartyForceHide);
INCLUDE_ASM(fldPartyUpdateFlags);
INCLUDE_ASM(fldPartyClearCoverState);
void fldPartyNop()
{
}

INCLUDE_ASM(fldPartySyncCoverState);
INCLUDE_ASM(fldPartyReqFrameOut);
INCLUDE_ASM(fldPartySetFsmDefault);
INCLUDE_ASM(fldPartyFsmRestart);
INCLUDE_ASM(fldPartyCheckUnitStateHit);
INCLUDE_ASM(fldPartyCheckStateHit);
INCLUDE_ASM(fldPartySetWalkOnly);
INCLUDE_ASM(fldPartySetCrouchOnly);
INCLUDE_ASM(fldPartyUpdateNearBGHit);
INCLUDE_ASM(fldPartyAdvanceBGObj);
INCLUDE_ASM(fldPartySetUnitAttach);
#ifdef NON_MATCHING
// 3/4 words differ
bool fldPartyIsAttached(fldPartyUnitStatus *a0)
{
    u32 flags = a0->flags;

    return (flags & 0x80) == 0;
}

#else
#ifdef NON_MATCHING
// 3/4 words differ
bool fldPartyIsAttached(fldPartyUnitStatus *a0)
{
    return (a0->flags >> 7) == 0;
}
#else
INCLUDE_ASM(fldPartyIsAttached);
#endif

#endif

INCLUDE_ASM(fldPartyCheckStopState);
INCLUDE_ASM(fldPartyCheckHideState);
INCLUDE_ASM(fldPartySetPause);
s32 fldPartyIsPaused(fldPartyUnitPaused *a0)
{
    return (a0->flags >> 6) & 1;
}

INCLUDE_ASM(fldPartySetCoverLookAt);
INCLUDE_ASM(fldPartyGetFoundEnemyType);
INCLUDE_ASM(fldPartySetActive);
INCLUDE_ASM(fldPartyIsActive);
INCLUDE_ASM(fldPartyCheckTalk);
INCLUDE_ASM(fldPartyTalkStart);
INCLUDE_ASM(fldPartyTalkUpdate);
INCLUDE_ASM(fldPartyTalkShutdown);
INCLUDE_ASM(fldPartyInStart);
INCLUDE_ASM(fldPartyInRun);
INCLUDE_ASM(fldPartyInRelease);
INCLUDE_ASM(fldPartyCPosUpdate);
INCLUDE_ASM(fldPartyFindLockUnit);
INCLUDE_ASM(fldPartyInfoSwap);
INCLUDE_ASM(fldPartyAddUnit);
INCLUDE_ASM(fldPartyBufReset);
INCLUDE_ASM(fldPartySetMeshCulled);
INCLUDE_ASM(fldPartyInfoSetRes);
INCLUDE_ASM(fldPartyDungeonMaskSet);
INCLUDE_ASM(fldMaskCheckOBB);
INCLUDE_ASM(fldPartyTimerReset);
INCLUDE_ASM(fldPartyTimerAdd);
#ifdef NON_MATCHING
// 1/5 words differ
s32 fldPartyClearFlag_0(fldPartyFlagOwner *a0)
{
    a0->flags &= ~1;
    return 0;
}

#else
s32 fldPartyClearFlag_0(fldPartyFlagOwner *a0)
{
    a0->flags &= ~1;
    return 0;
}

#endif

INCLUDE_ASM(waitTrans);
s32 turnEntry(fldUnit_t *pUnit)
{
    fldUnitSetFlag(pUnit, 0x80);
    return 0;
}

INCLUDE_ASM(turnRun);
INCLUDE_ASM(turnExit);
INCLUDE_ASM(turnTrans);
INCLUDE_ASM(fldPartyStopEntry);
INCLUDE_ASM(stopRun);
INCLUDE_ASM(stopTrans);
INCLUDE_ASM(fldPartyMoveEntry);
INCLUDE_ASM(approachRun_0);
INCLUDE_ASM(fldPartyClearFlag);
INCLUDE_ASM(approachTrans);
INCLUDE_ASM(leaveEntry);
INCLUDE_ASM(leaveRun);
INCLUDE_ASM(leaveTrans);
INCLUDE_ASM(avoidEntry);
INCLUDE_ASM(avoidRun);
s32 avoidExit(fldPartyUnitAttach *a0)
{
    a0->flags &= ~2;
    return 0;
}

INCLUDE_ASM(avoidTrans);
INCLUDE_ASM(fldPartyFadeOutStart);
INCLUDE_ASM(fldPartyFadeOutUpdate);
#ifdef NON_MATCHING
// 1/21 words differ
s32 fldPartyColorShow(fldPartyColorUnit *a0)
{
    gfdRGBA rgba;
    u32 color;

    gfdUInt32ToRGBA(a0->color, &rgba);
    color = (rgba.r << 24) | (rgba.g << 16) | (rgba.b << 8) | 0xFF;
    a0->color = color;
    fldUnitSetColor((fldUnit_t *)a0, color);
    return 0;
}

#else
INCLUDE_ASM(fldPartyColorShow);
#endif

INCLUDE_ASM(fldPartyStopTrans);
INCLUDE_ASM(hideEntry);
INCLUDE_ASM(fldPartyStopRun);
INCLUDE_ASM(fldPartyRepopEntry);
INCLUDE_ASM(fldPartyGetState);
INCLUDE_ASM(fldPartyFadeInStart);
INCLUDE_ASM(fldPartyFadeInUpdate);
#ifdef NON_MATCHING
// 1/21 words differ
s32 fldPartyFadeInEnd(fldPartyFadeInUnit *a0)
{
    gfdRGBA rgba;
    u32 color;

    gfdUInt32ToRGBA(a0->colorRgba, &rgba);
    color = (rgba.r << 24) | (rgba.g << 16) | (rgba.b << 8) | 0xFF;
    a0->colorRgba = color;
    fldUnitSetColor((fldUnit_t *)a0, color);
    return 0;
}

#else
INCLUDE_ASM(fldPartyFadeInEnd);
#endif

INCLUDE_ASM(fldPartyCheckThreshold);
INCLUDE_ASM(fldPartySetupSearchBC);
INCLUDE_ASM(fldPartyUpdateRotation);
INCLUDE_ASM(fldPartyEndSearch);
INCLUDE_ASM(repopTrans);
INCLUDE_ASM(accessEntry);
INCLUDE_ASM(accessRun);
INCLUDE_ASM(accessExit);
INCLUDE_ASM(accessTrans);
INCLUDE_ASM(coverEntry);
INCLUDE_ASM(coverRun);
INCLUDE_ASM(coverExit);
INCLUDE_ASM(coverTrans);
INCLUDE_ASM(behindEntry);
INCLUDE_ASM(behindRun);
INCLUDE_ASM(behindExit);
INCLUDE_ASM(behindTrans);
INCLUDE_ASM(fldPartyStartRunEffect);
#ifdef NON_MATCHING
// 1/2 words differ
s64 fldPartyNoopInit(void)
{
    return 0;
}
#else
INCLUDE_ASM(fldPartyNoopInit);
#endif

INCLUDE_ASM(fldPartyReleaseTask);
INCLUDE_ASM(fldPartyCheckTaskState);
INCLUDE_ASM(fldPartyResetFollowerUnit);
#ifdef NON_MATCHING
// 1/2 words differ
s64 fldPartyNoopExit(void)
{
    return 0;
}
#else
INCLUDE_ASM(fldPartyNoopExit);
#endif

INCLUDE_ASM(fldPartyHideModel);
INCLUDE_ASM(fldPartyGetNextState);
INCLUDE_ASM(fldPartyWaitStateDetach);
#ifdef NON_MATCHING
// 1/2 words differ
s64 fldPartyNoopEntry(void)
{
    return 0;
}
#else
INCLUDE_ASM(fldPartyNoopEntry);
#endif

INCLUDE_ASM(fldPartyHideModelNoAnim);
INCLUDE_ASM(fldPartyGetMoveStateCode);
#ifdef NON_MATCHING
// 1/2 words differ
s64 fldPartyNoopRun(void)
{
    return 0;
}
#else
INCLUDE_ASM(fldPartyNoopRun);
#endif

INCLUDE_ASM(fldPartyUpdateMoveState);
#ifdef NON_MATCHING
// 1/2 words differ
s64 fldPartyNoopUpdate(void)
{
    return 0;
}
#else
INCLUDE_ASM(fldPartyNoopUpdate);
#endif

INCLUDE_ASM(fldPartyCheckPCBusy);
INCLUDE_ASM(searchCPos);
INCLUDE_ASM(checkAvoid);
INCLUDE_ASM(checkCPosAssign);
INCLUDE_ASM(fldPartyCheckLockOnEnemyClear);
INCLUDE_ASM(fldPartyCheckRayHit);
INCLUDE_ASM(fldPartyCalcTurnVec);
INCLUDE_ASM(fldPartySelectMoveSpd);
INCLUDE_ASM(fldPartyFindRepopPos);
INCLUDE_ASM(fldPartyFindNearHit);
INCLUDE_ASM(checkNearUnit);
INCLUDE_ASM(checkCoverEnd);
INCLUDE_ASM(fldPartyCollectActiveUnits);
INCLUDE_ASM(fldPartyAdjustStandardPos);
