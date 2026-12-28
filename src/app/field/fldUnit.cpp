#include "include_asm.h"
#include "app/field/fldUnit.h"
#include "app/resource/resrcSound.h"
#include "app/resource/resrcApp.h"
#include "app/field/anim/fldAnimCtrl.h"

INCLUDE_ASM(fldUnitInit);
INCLUDE_ASM(fldUnitAnimCtrlInit);
INCLUDE_ASM(fldUnitPoseUpdate);
_VmathQuat *fldUnitGetRotation(fldUnit_t *pUnit)
{
    return reinterpret_cast<_VmathQuat *>(&pUnit->posX);
}

INCLUDE_ASM(fldUnitFindTireNodes);
s32 fldUnitGetKind(fldUnitHitInfo *pHit)
{
    return static_cast<u16>(pHit->hitId);
}

INCLUDE_ASM(fldUnitUpdateTilt);
INCLUDE_ASM(fldUnitGetRotQuat);
INCLUDE_ASM(unitAnimCheckCondition);
INCLUDE_ASM(unitAnimCalcMoveRatio);
INCLUDE_ASM(unitAnimCalcRotRatio);
INCLUDE_ASM(fldUnitCopyPreset);
void fldUnitSetFlag(fldUnit_t *pUnit, u64 flag)
{
    pUnit->flag |= flag;
}

void fldUnitClearFlag(fldUnit_t *pUnit, u64 flag)
{
    pUnit->flag &= ~flag;
}

bool fldUnitCheckFlag(fldUnit_t *pUnit, u64 flag)
{
    return (pUnit->flag & flag) != 0;
}

bool fldUnitCheckValid(u64 *pValue)
{
    return *pValue != 0;
}

bool fldUnitCheckValidAndFlagged(fldPartySlot *pSlot)
{
    if (pSlot->pResrc)
    {
        return (pSlot->flags >> 2) & 1;
    }
    return false;
}

INCLUDE_ASM(fldUnitSetTask);
gfdTask *fldUnitGetEffectTask(fldUnitEffectRef *pRef)
{
    return pRef->pTask;
}

INCLUDE_ASM(fldUnitMoveUpdate);
INCLUDE_ASM(fldUnitApplyMoveDir);
INCLUDE_ASM(fldUnitGetOrientation);
f32 fldUnitGetMoveScale(fldUnitScale *pScale)
{
    return pScale->scale;
}

s32 fldUnitGetState(fldUnit_t *pUnit)
{
    if (pUnit->pRes)
    {
        return (u16)pUnit->state;
    }
    return 1;
}

INCLUDE_ASM(unitUpdateTranslation);
INCLUDE_ASM(fldUnitResetMotionWork);
INCLUDE_ASM(fldUnitSetPosition);
INCLUDE_ASM(fldUnitSetMovePosition);
INCLUDE_ASM(fldUnitSetRotation);
INCLUDE_ASM(fldUnitSetForceRotation);
INCLUDE_ASM(fldUnitSetMoveRotation);
INCLUDE_ASM(fldUnitCheckCrouch);
INCLUDE_ASM(fldUnitUpdateNode);
s32 fldUnitCheckFlagA(fldUnitObj *pUnit)
{
    return (pUnit->flags >> 3) & 1;
}

INCLUDE_ASM(fldUnitCacheNodes);
u32 fldUnitGetColor(fldUnitInfo *pInfo)
{
    return pInfo->infoId;
}

INCLUDE_ASM(fldUnitSetColor);
INCLUDE_ASM(fldUnitSetAlpha);
INCLUDE_ASM(fldUnitMoveSpdUpdate);
INCLUDE_ASM(fldUnitTranslationKeyUpdate);
INCLUDE_ASM(fldUnitAnimUpdate);
INCLUDE_ASM(fldUnitCheckAnimCorrect);
INCLUDE_ASM(fldUnitSetMoveMode);
INCLUDE_ASM(fldUnitCheckMoveState);
INCLUDE_ASM(fldUnitCheckIdleState);
INCLUDE_ASM(unitStateUpdate);
INCLUDE_ASM(unitGetRatioFOOT);
INCLUDE_ASM(fldUnitCheckAnimBlending);
INCLUDE_ASM(unitAnimSet);
INCLUDE_ASM(unitPlayCBUpdate);
INCLUDE_ASM(fldUnitCheckMoveMode);
INCLUDE_ASM(fldUnitUpdateGroundPose);
INCLUDE_ASM(fldUnitUpdateRotation);
INCLUDE_ASM(fldUnitCheckWait);
s32 fldUnitCheckFlagB(fldUnitFlagB *pUnit)
{
    return (pUnit->flags >> 4) & 1;
}

INCLUDE_ASM(fldUnitCheckMove);
INCLUDE_ASM(fldUnitAdjustGround);
INCLUDE_ASM(fldUnitSetForcePosition);
_VmathVector3 *fldUnitGetSavePosition(fldUnit_t *pUnit)
{
    return reinterpret_cast<_VmathVector3 *>(&pUnit->lastPosX.w[3]);
}

fldUnitRotation *fldUnitGetSaveRotation(fldUnit_t *pUnit)
{
    return reinterpret_cast<fldUnitRotation *>(&pUnit->lastPosZ.w[2]);
}

INCLUDE_ASM(fldUnitSetMoveSpd);
INCLUDE_ASM(fldUnitSetDefaultSpeed);
INCLUDE_ASM(fldUnitSetDefaultOrdSpeed);
INCLUDE_ASM(fldUnitSetDefaultMinSpeed);
INCLUDE_ASM(fldUnitSetDefaultDungeonSpeed);
INCLUDE_ASM(fldUnitSetRunSpeed);
f32 fldUnitGetRunSpeed(fldUnit_t *pUnit)
{
    return pUnit->runSpeed;
}

INCLUDE_ASM(fldUnitSetWalkSpeed);
f32 fldUnitGetWalkSpeed(fldUnit_t *pUnit)
{
    return pUnit->walkSpeed;
}

f32 fldUnitGetPosX(fldUnitSlowPos *pPos)
{
    return pPos->posX;
}

f32 fldUnitGetPosY(fldUnitSpecialPos *pPos)
{
    return pPos->posY;
}

f32 fldUnitGetPosZ(fldUnitCrouchPos *pCrouch)
{
    return pCrouch->posZ;
}

INCLUDE_ASM(fldUnitNoop);
INCLUDE_ASM(fldUnitGetGroundNormal);
INCLUDE_ASM(fldUnitGetInfo);
f32 fldUnitGetSneakSpeed(fldUnitSpeedSneak *pSpeed)
{
    return pSpeed->speed;
}

INCLUDE_ASM(fldUnitSetSneakSpeedParam);
INCLUDE_ASM(fldUnitSetSpeedSlot);
f32 fldUnitGetDashSpeed(fldUnitSpeedDash *pSpeed)
{
    return pSpeed->speed;
}

INCLUDE_ASM(fldUnitSetDashSpeed);
INCLUDE_ASM(fldUnitCalcDirection);
INCLUDE_ASM(fldUnitIsWait);
INCLUDE_ASM(fldUnitSetStateImd);
INCLUDE_ASM(fldUnitSetStateFlush);
INCLUDE_ASM(fldUnitSetStateFlushImd);
INCLUDE_ASM(fldUnitSetStateNoBlend);
INCLUDE_ASM(fldUnitSetState);
#ifdef NON_MATCHING
// 8/8 words differ
appResrcUnit *fldUnitIsAnimLoop(appResrcUnit **ppRes)
{
    if (*ppRes == nullptr)
    {
        return nullptr;
    }
    return reinterpret_cast<appResrcUnit *>(appResrcAnimationCheckLoop(*ppRes, 0));
}

#else
INCLUDE_ASM(fldUnitIsAnimLoop);
#endif

INCLUDE_ASM(fldUnitResetMove);
INCLUDE_ASM(fldUnitSetWaitState_0);
INCLUDE_ASM(fldUnitUpdateStateCode);
INCLUDE_ASM(fldUnitSetWaitStateImd);
INCLUDE_ASM(fldUnitSetWaitState);
INCLUDE_ASM(gfdQuatMakeRotationY);
INCLUDE_ASM(fldUnitSetWaitStateInit);
INCLUDE_ASM(fldUnitGetStateWord);
INCLUDE_ASM(fldUnitCheckCurrentWait);
f32 fldUnitGetMoveSpd(fldUnit_t *pUnit)
{
    if (pUnit->pRes)
    {
        return pUnit->moveSpd;
    }
    return 0.0f;
}

s32 fldUnitCheckRotating(fldUnitRotate *pRotate)
{
    if (pRotate->pTarget)
    {
        return (pRotate->flags >> 4) & 1;
    }
    return 0;
}

void fldUnitClearTurnFlag(fldUnitFlag *pUnit)
{
    pUnit->flagBits &= 0xEF7FFFFFFFFFFFFFLL;
}

INCLUDE_ASM(fldUnitGetMoveAction);
INCLUDE_ASM(fldUnitCheckAttack);
INCLUDE_ASM(fldUnitCheckCover);
INCLUDE_ASM(fldUnitCheckActiveFlag);
void fldUnitSetAnimTime(appResrcUnit **ppRes, f32 time)
{
    appResrcUnit *pRes = *ppRes;
    if (pRes)
    {
        appResrcAnimationSetCurrentTime(pRes, 0, time);
    }
}

f32 fldUnitGetAnimCurrentTime(fldUnit_t *pUnit)
{
    appResrcUnit *pRes = pUnit->pRes;
    if (pRes)
    {
        return appResrcAnimationGetCurrentTime(pRes, 0);
    }
    return 0.0f;
}

f32 fldUnitGetAnimDuration(appResrcUnit **ppRes)
{
    appResrcUnit *pRes = *ppRes;
    if (pRes)
    {
        return appResrcAnimationGetDuration(pRes, 0);
    }
    return 0.0f;
}

INCLUDE_ASM(fldUnitGetAnimCurrentRatio);
INCLUDE_ASM(fldUnitUpdateAnimState);
INCLUDE_ASM(fldUnitGetAnimState);
INCLUDE_ASM(fldUnitSetAnimSpeed);
f32 fldUnitGetAnimSpeed(u64 *pUnit)
{
    fldUnit_t *pFieldUnit = reinterpret_cast<fldUnit_t *>(pUnit);

    if (pFieldUnit->pRes)
    {
        return fldAnimCtrlGetSpeed(reinterpret_cast<fldAnimCtrlSpeed *>(&pFieldUnit->animCtrl));
    }
    return 1.0f;
}

INCLUDE_ASM(fldUnitSetMoveRatio);
INCLUDE_ASM(fldUnitSetClampedAlpha);
s32 fldUnitGetFlags(fldUnitFlagsCore *pUnit)
{
    if (pUnit->pTask)
    {
        return pUnit->coreFlags;
    }
    return 0;
}

INCLUDE_ASM(fldCameraSetTargetPos);
INCLUDE_ASM(criAtomCueSheet_GetWaveformItem_0);
INCLUDE_ASM(fldUnitDetachAnimEffect);
INCLUDE_ASM(fldUnitCheckAnimEnd);
INCLUDE_ASM(fldUnitSetAnimEndBlock);
INCLUDE_ASM(fldUnitSetEmoteAnim);
INCLUDE_ASM(fldUnitSetEmoteAnimSub);
INCLUDE_ASM(fldUnitSetBlink);
INCLUDE_ASM(fldUnitSetEmoteState);
INCLUDE_ASM(fldUnitApplyEmoteState);
INCLUDE_ASM(fldUnitSetFacialLinkedState);
INCLUDE_ASM(j_fldUnitApplyEmoteState);
void fldUnitUpdateEmoteState(appResrcUnit *pUnit)
{
    fldUnit_t *pFieldUnit = reinterpret_cast<fldUnit_t *>(pUnit);

    if (pFieldUnit->flag & (1ULL << 40))
    {
        fldUnitApplyEmoteState(pUnit, pFieldUnit->savedMode);
    }
}

void fldUnitResetProgTimer(fldUnit_t *pUnit)
{
    pUnit->timers.w[23] = 0;
}

INCLUDE_ASM(fldUnitRigReset);
INCLUDE_ASM(fldUnitAttachScene);
INCLUDE_ASM(fldUnitRelease);
INCLUDE_ASM(fldUnitSetMeshAttach);
INCLUDE_ASM(fldUnitIsMeshVisible);
INCLUDE_ASM(fldUnitIsHidden);
INCLUDE_ASM(fldUnitDetachScene);
INCLUDE_ASM(fldUnitSetCulling);
void fldUnitSetCollisCtrl(fldUnit_t *pUnit, f32 height, f32 radius)
{
    if (pUnit->pRes)
    {
        pUnit->height.f0 = height;
        pUnit->radius = radius;
    }
}

f32 fldUnitClearCollisCtrl(fldUnit_t *pUnit)
{
    return pUnit->radius;
}

INCLUDE_ASM(fldUnitGetCollisCenterPos);
INCLUDE_ASM(fldUnitGetCollisEdgePos);
f32 fldUnitGetRatio(fldUnitRatio *pRatio)
{
    return pRatio->ratio;
}

INCLUDE_ASM(fldUnitAttachPhysics);
INCLUDE_ASM(fldUnitDetachPhysics);
INCLUDE_ASM(fldMenuUpdate_BULLET);
INCLUDE_ASM(fldUnitGetHitAttr);
INCLUDE_ASM(fldUnitSetHitAttr);
INCLUDE_ASM(fldUnitResetPhysicsAnim);
INCLUDE_ASM(fldUnitGetResrcUnit);
void fldUnitSetDefaultFootStepType(appResrcUnit **ppRes, s32 playerID, s32 type, s32 bank)
{
    appResrcUnit *pRes = *ppRes;
    if (pRes)
    {
        resrcSoundCreatePlayer(pRes, playerID, type, bank);
    }
}

gfdItemArray *fldUnitRemoveAllSoundPlayer(gfdItemArray **ppRes)
{
    gfdItemArray *result = *ppRes;
    if (result)
    {
        return resrcSoundRemoveAllPlayer(reinterpret_cast<appResrcUnit *>(result));
    }
    return result;
}

void fldUnitSetResrc(appResrcUnit **ppRes, s32 playerID, s32 cueID, u32 flag)
{
    if (*ppRes)
    {
        if (resrcSoundGetPlayer(*ppRes, playerID))
        {
            resrcSoundPayerPlay(*ppRes, playerID, cueID, flag);
        }
    }
}

#ifdef NON_MATCHING
// 8/20 words differ
s32 fldUnitCheckSoundPlay(appResrcUnit **ppRes, s32 playerID)
{
    if (*ppRes && resrcSoundGetPlayer(*ppRes, playerID))
    {
        return resrcSoundPayerCheckPlay(*ppRes, playerID);
    }
    return 0;
}

#else
INCLUDE_ASM(fldUnitCheckSoundPlay);
#endif

void fldUnitPrepareSoundPlayer(appResrcUnit **ppRes, s32 playerID, s32 cueID, s32 flag)
{
    if (*ppRes)
    {
        if (resrcSoundGetPlayer(*ppRes, playerID))
        {
            resrcSoundPlayerPrepare(*ppRes, playerID, cueID, flag);
        }
    }
}

#ifdef NON_MATCHING
// 7/20 words differ
s32 fldUnitCheckSoundPlayerPrepare(appResrcUnit **ppUnit, s32 soundId)
{
    if (*ppUnit == NULL)
    {
        return 0;
    }
    if (resrcSoundGetPlayer(*ppUnit, soundId) == NULL)
    {
        return 0;
    }
    return resrcSoundPlayerCheckPrepare(*ppUnit, soundId);
}

#else
INCLUDE_ASM(fldUnitCheckSoundPlayerPrepare);
#endif

INCLUDE_ASM(fldUnitStopSound);
INCLUDE_ASM(fldUnitSetSoundAisac);
INCLUDE_ASM(fldUnitSetInitState);
INCLUDE_ASM(fldUnitSetLinkedValue);
INCLUDE_ASM(fldUnitSetStopSmokeFlag);
INCLUDE_ASM(_ZN3gfw5Actor20SetSynchroMeshCulledEc);
INCLUDE_ASM(fldUnitSetFootStepFlag);
INCLUDE_ASM(fldUnitCheckActive);
INCLUDE_ASM(fldUnitSetRippleFlareEnable);
INCLUDE_ASM(fldUnitReleaseSlotEffects);
INCLUDE_ASM(fldUnitGetRippleFlareScale);
INCLUDE_ASM(fldUnitReqRippleFlareScale);
INCLUDE_ASM(unitReqRippleFlareScale);
INCLUDE_ASM(fldUnitReqRippleFlare_0);
INCLUDE_ASM(fldUnitReqRippleFlare);
INCLUDE_ASM(fldUnitSetRainFootEnable);
s32 fldUnitGetPoseFlag(fldUnitPoseFlags *pUnit)
{
    return (pUnit->flags >> 3) & 1;
}


INCLUDE_ASM(fldUnitFlareSetup);
INCLUDE_ASM(fldUnitReleaseFlareEffects);
INCLUDE_ASM(fldUnitSetFloating);
INCLUDE_ASM(fldUnitSetSurfaceFlag);
INCLUDE_ASM(fldUnitSetRollEnable);
void fldUnitSetScriptMoveFlag(fldUnitFlagHolder * a0, bool a1)
{
    bool enable = a1 & 1;

    a0->flags = (a0->flags & ~0x2000000000LL) | (enable ? 0x2000000000LL : 0);
}

s32 fldUnitGetWaitFlag(fldUnitObj *pUnit)
{
    return (pUnit->flags >> 5) & 1;
}

void fldUnitResetState(fldUnitStateWork *pWork)
{
    pWork->state = 0;
}

INCLUDE_ASM(fldUnitGetPoseBuf);
INCLUDE_ASM(fldUnitPoseFinish);
void fldUnitSetUpdateEnable(fldUnitUpdateFlags *pUnit, char bEnable)
{
    pUnit->flags = (pUnit->flags & ~1) | (bEnable & 1);
}

INCLUDE_ASM(fldUnitGetLatestMoveLength);
INCLUDE_ASM(fldUnitGetLatestMoveLengthY);
INCLUDE_ASM(fldUnitSetRandRange);
INCLUDE_ASM(fldUnitGetStopFlag);
INCLUDE_ASM(fldUnitSetSneakSpeed);
void fldUnitSetKind(fldUnitMotion *pUnit, s16 ratio)
{
    pUnit->ratio = ratio;
}

s32 fldUnitGetKind_0(fldUnitModeBytes *pMode)
{
    return pMode->mode;
}

#ifdef NON_MATCHING
// 7/8 words differ
void fldUnitSetStopFlag(fldUnitStopBitsWork *pWork, char flag)
{
    s32 bit;
    if (flag & 1)
    {
        bit = 2;
    }
    else
    {
        bit = 0;
    }
    pWork->flags = (pWork->flags & ~2) | bit;
}

#else
INCLUDE_ASM(fldUnitSetStopFlag);
#endif

INCLUDE_ASM(fldUnitSetWalkFlag);
void fldUnitResetCtrl(fldUnitResetTarget *pUnit)
{
    pUnit->flags |= 1;
    pUnit->timer = 0;
}

INCLUDE_ASM(fldUnitSetTurnSpd);
INCLUDE_ASM(fldUnitFindNodeByHelperID);
INCLUDE_ASM(fldUnitSelectFootNode);
INCLUDE_ASM(fldUnitSetLookAtPosition);
INCLUDE_ASM(fldUnitSetLookAtRotation);
INCLUDE_ASM(fldUnitSetLookAtRotationImd);
INCLUDE_ASM(fldUnitResetLookAt);
INCLUDE_ASM(fldUnitResetLookAtImd);
#ifdef NON_MATCHING
// 6/8 words differ
void fldUnitSetCoverDir(fldUnit_t *pUnit, char flag)
{
    bool bEnable = flag & 1;
    pUnit->unitFlags = (pUnit->unitFlags & ~2) | (bEnable ? 2 : 0);
}

#else
INCLUDE_ASM(fldUnitSetCoverDir);
#endif

#ifdef NON_MATCHING
// 7/8 words differ
void fldUnitSetDoorFlag(fldUnitDoorFlags *pWork, char flag)
{
    s32 flags = pWork->flags & ~4;
    if (flag & 1)
    {
        flags |= 4;
    }
    pWork->flags = flags;
}

#else
INCLUDE_ASM(fldUnitSetDoorFlag);
#endif

#ifdef NON_MATCHING
// 7/8 words differ
void fldUnitSetJumpDistance(fldUnit_t *pUnit, char flag)
{
    u32 bit = flag & 1 ? 8 : 0;
    pUnit->unitFlags = (pUnit->unitFlags & ~8) | bit;
}

#else
INCLUDE_ASM(fldUnitSetJumpDistance);
#endif

INCLUDE_ASM(fldUnitSetMoveFlag);
INCLUDE_ASM(fldUnitSetHidden);
INCLUDE_ASM(fldUnitSetAnimFlag);
INCLUDE_ASM(fldUnitSetDoorOpen);
INCLUDE_ASM(fldUnitSetEndCheckFlag);
INCLUDE_ASM(fldUnitSetPersonalWait);
INCLUDE_ASM(fldUnitSetResource);
gfdTask *fldUnitGetRippleTask(fldUnitRippleRef *pRef)
{
    return pRef->pTask;
}

INCLUDE_ASM(fldUnitReleaseResources);
INCLUDE_ASM(fldUnitResetResrc);
INCLUDE_ASM(fldUnitCreateClone);
INCLUDE_ASM(unitAnimChange);
INCLUDE_ASM(calcGroundPose);
INCLUDE_ASM(fldUnqActionStart);
