#include "include_asm.h"
#include "app/field/fldCamera.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(fldCameraCreate);
INCLUDE_ASM(gfdMatrix4Inverse_1);
INCLUDE_ASM(fldCameraUpdate_0);
INCLUDE_ASM(fldCameraShutdown);
INCLUDE_ASM(fldCameraSetZoomLevel);
INCLUDE_ASM(fldCameraPreset);
INCLUDE_ASM(fldCameraPresetImd);
INCLUDE_ASM(fldCameraSetRotate);
INCLUDE_ASM(fldCameraSetMode);
INCLUDE_ASM(fldCameraReset);
INCLUDE_ASM(fldCameraApplyCMRData);
INCLUDE_ASM(fldCameraSetScale);
INCLUDE_ASM(fldCameraSetLockState);
INCLUDE_ASM(fldCameraControlUpdate);
INCLUDE_ASM(fldCameraLockDelay);
INCLUDE_ASM(fldCameraClearLockStore);
s32 fldCameraCheckLock(gfdTask *pTask)
{
    return ((fldCameraMainWork *)pTask->workData)->lockId;
}

INCLUDE_ASM(fldCameraSetInputLockState);
s32 fldCameraGetInputLockCount(gfdTask *pTask)
{
    return ((fldCameraMainWork *)pTask->workData)->inputLockCount;
}

#ifdef NON_MATCHING
// 5/6 words differ
void fldCameraSetRealTime(gfdTask *id, char flag)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;
    bool enable = flag & 1;
    s32 bit = 0;

    if (enable) {
        bit = 0x40000;
    }
    pWork->flags.i32[0] = (pWork->flags.i32[0] & 0xFFFBFFFF) | bit;
}
#else
INCLUDE_ASM(fldCameraSetRealTime);
#endif

#ifdef NON_MATCHING
// 5/6 words differ
void fldCameraSetBehindLockState(gfdTask *id, char flag)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;
    s32 bit = 0;

    if ((flag & 1) != 0) {
        bit = 0x20000;
    }
    pWork->flags.i32[0] &= 0xFFFDFFFF;
    pWork->flags.i32[0] |= bit;
}
#else
INCLUDE_ASM(fldCameraSetBehindLockState);
#endif

gfdTask *fldCameraSetScale_0(gfdTask *result, f32 a1)
{
    ((fldCameraFollowWork *)result->workData)->rateScale = a1;
    return result;
}

f32 fldCameraGetDistance(gfdTask *a1)
{
    return ((fldCameraMainWork *)a1->workData)->distance;
}

f32 fldCameraNoop(gfdTask *pTask)
{
    return ((fldCameraMainWork *)pTask->workData)->noopValue;
}

f32 fldCameraNoopCallback(gfdTask *pTask)
{
    return ((fldCameraMainWork *)pTask->workData)->noopCallbackValue;
}

void fldCameraSetDoorRange(fldCameraDoorRangeTarget *pTarget, f32 range)
{
    pTarget->pCamera->range = range;
}

void fldCameraSetDoorOffset(fldCameraDoorParam *pParam, f32 openRatio)
{
    pParam->pInfo->openRatio = openRatio;
}

INCLUDE_ASM(fldCameraSetLerpTime);
INCLUDE_ASM(fldCameraSetLerpSpeed);
f32 fldCameraGetNowYawAngle(gfdTask *a1)
{
    return ((fldCameraMainWork *)a1->workData)->nowYaw;
}

f32 fldCameraGetNowPitchAngle(gfdTask *pTask)
{
    return ((fldCameraMainWork *)pTask->workData)->nowPitch;
}

INCLUDE_ASM(fldCameraGetNowRollAngle);
f32 fldCameraGetOffsetZ(gfdTask *a1)
{
    return ((fldCameraMainWork *)a1->workData)->offsetZ;
}

f32 fldCameraGetOffsetY(gfdTask *pTask)
{
    return ((fldCameraMainWork *)pTask->workData)->offsetY;
}

INCLUDE_ASM(fldCameraCheckBusy);
INCLUDE_ASM(fldCameraCheckMove);
INCLUDE_ASM(fldCameraSetHeightOffset);
INCLUDE_ASM(fldCameraInitTargetPosWork);
INCLUDE_ASM(fldCameraGetMoveBlock);
INCLUDE_ASM(fldCameraSetTargetNode);
gfdTask *fldCameraSetTarget(gfdTask *result, gfdTask_tag_48_t_58_t *target)
{
    ((fldCameraMainWork *)result->workData)->pTarget = target;
    return result;
}

gfdTask_tag_48_t_58_t *fldCameraGetTarget(gfdTask *pTask)
{
    return pTask->workData->pLight;
}

fldCameraVec2 *fldCameraGetVec2(gfdTask *a1)
{
    return &((fldCameraMainWork *)a1->workData)->vec2;
}

INCLUDE_ASM(fldCameraSetTargetOffsetImd);
#ifdef NON_MATCHING
// 6/7 words differ
gfdTask *fldCameraSetCollisFlag(gfdTask *result, char a1)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)result->workData;
    s32 bit = 0x400000;

    if (a1 & 1) {
        bit = 0;
    }
    s32 flags = pWork->flags.i32[0];
    pWork->flags.i32[0] = (flags & 0xFFBFFFFF) | bit;
    return result;
}
#else
INCLUDE_ASM(fldCameraSetCollisFlag);
#endif

#ifdef NON_MATCHING
// 6/7 words differ
gfdTask *fldCameraSetLockFlag(gfdTask *result, char a1)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)result->workData;
    bool locked = (a1 & 1) != 0;

    if (locked) {
        pWork->flags.i32[0] = pWork->flags.i32[0] & 0xFDFFFFFF;
    } else {
        pWork->flags.i32[0] = (pWork->flags.i32[0] & 0xFDFFFFFF) | 0x2000000;
    }
    return result;
}
#else
INCLUDE_ASM(fldCameraSetLockFlag);
#endif

INCLUDE_ASM(fldCameraSetPlayerPos);
gfdTask *fldCameraSetPos(gfdTask *result, u32 *a1)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)result->workData;

    pWork->tgtX = ((f32 *)a1)[0];
    pWork->tgtY = ((f32 *)a1)[1];
    pWork->tgtZ = ((f32 *)a1)[2];
    pWork->curX = ((f32 *)a1)[0];
    pWork->curY = ((f32 *)a1)[1];
    pWork->curZ = ((f32 *)a1)[2];
    return result;
}

f32 fldCameraGetBlend(gfdTask *a1)
{
    return ((fldCameraMainWork *)a1->workData)->blend;
}

void fldCameraSetParam(fldCameraSetWork *pWork, f32 dist)
{
    pWork->pSetInfo->dist = dist;
}

INCLUDE_ASM(fldCameraDefaultPitchUpdate);
f32 fldCameraGetRatio(gfdTask *a1)
{
    return ((fldCameraMainWork *)a1->workData)->ratio;
}

INCLUDE_ASM(fldCameraGetPoint);
INCLUDE_ASM(fldCameraSetPoint);
f32 fldCameraGetFovy(gfdTask *pTask)
{
    return ((fldCameraMainWork *)pTask->workData)->fovy;
}

void fldMiscMeshFindNodeByHelperID(fldCameraHelperArg *a0, f32 a1)
{
    fldCameraFollowWork *pHelperWork = (fldCameraFollowWork *)a0->pHelperWork;

    pHelperWork->heightSmoothTgt = a1;
    pHelperWork->heightSmooth = a1;
    pHelperWork->heightSaved = a1;
    pHelperWork->zoom.f32_[0] = a1;
}

INCLUDE_ASM(fldCameraSetFovyDefaultImd);
INCLUDE_ASM(fldCameraSetCorrectEnable);
INCLUDE_ASM(fldCameraMoveBehind);
INCLUDE_ASM(fldCameraMoveDirection);
INCLUDE_ASM(fldCameraSetBehind);
INCLUDE_ASM(moveDirection);
INCLUDE_ASM(fldCameraCancelMove);
INCLUDE_ASM(fldCameraClearPitchSwing);
INCLUDE_ASM(fldCameraUpdate);
INCLUDE_ASM(fldCameraResetPitchSwing);
INCLUDE_ASM(fldCameraSetBehindLock);
INCLUDE_ASM(fldCameraFlushPitchSwing);
INCLUDE_ASM(slopeCorrectUpdate);
INCLUDE_ASM(fldCameraSolveRotate);
s32 fldCameraGetMode(gfdTask *pTask)
{
    return (s32)(s64)pTask->workData->pNode;
}

INCLUDE_ASM(fldCameraPresetLoad);
INCLUDE_ASM(fldCameraPresetRotateSet);
INCLUDE_ASM(fldCameraPresetValueGet);
INCLUDE_ASM(fldCameraPresetSpeedGet);
INCLUDE_ASM(fldCameraPresetTimeGet);
INCLUDE_ASM(fldCameraPresetTargetGet);
INCLUDE_ASM(fldCameraResetTargetPos);
INCLUDE_ASM(fldCameraStateSave);
INCLUDE_ASM(fldCameraStateRestore);
INCLUDE_ASM(fldCameraSmoothStart);
INCLUDE_ASM(fldCameraSmoothEnd);
INCLUDE_ASM(fldCameraSmoothDefaultSet);
INCLUDE_ASM(fldCameraStateReset);
INCLUDE_ASM(fldCameraSetModeLerp);
INCLUDE_ASM(fldCameraSetLerp);
INCLUDE_ASM(modeInitialize);
s32 fldCameraModeGet(gfdTask *pTask)
{
    return (s32)(s64)pTask->workData->pRes;
}

INCLUDE_ASM(fldCameraResetCollisParam);
s32 fldCameraLerpActiveGet(gfdTask *a1)
{
    return ((fldCameraFollowWork *)a1->workData)->camFlags.i32[0] & 1;
}

INCLUDE_ASM(fldCameraCancelLerp);
gfdTask *fldCameraFollowSpeedSet(gfdTask *pTask, f32 rate)
{
    pTask->workData->blendRate = rate;
    return pTask;
}

gfdTask *fldCameraLerpDelaySet(gfdTask *pTask, f32 rate)
{
    pTask->workData->fadeRate = rate;
    return pTask;
}

INCLUDE_ASM(fldCameraSetLerpDuration);
#ifdef NON_MATCHING
// 6/8 words differ
gfdTask *fldCameraRotateEnableSet(gfdTask *pTask, char enable)
{
    gfdTask_tag_48_t *pWork = pTask->workData;
    s32 bit = 8;

    if ((enable & 1) != 0) {
        bit = 0;
    }
    pWork->waitTime = (pWork->waitTime & ~8) | bit;
    return pTask;
}

#else
INCLUDE_ASM(fldCameraRotateEnableSet);
#endif

INCLUDE_ASM(fldCameraGetPosAndTarget);
INCLUDE_ASM(fldCameraSetPointData);
INCLUDE_ASM(pointCtrlCreate);
INCLUDE_ASM(fldCameraSetFixedData);
INCLUDE_ASM(pointCtrlInit);
INCLUDE_ASM(pathCtrlInit);
INCLUDE_ASM(fldCameraSetPathData);
INCLUDE_ASM(fldCameraSetFlagBit0);
INCLUDE_ASM(fldCameraSetFlagBit2);
INCLUDE_ASM(fldCameraSetPresetMid);
INCLUDE_ASM(fldCameraSetPresetFar);
INCLUDE_ASM(fldCameraSetPresetNear);
INCLUDE_ASM(fldCameraSetCollisOfsYEnable);
INCLUDE_ASM(fldCameraSetFlagBit23);
INCLUDE_ASM(fldCameraCalcPitchPos);
INCLUDE_ASM(fldCameraSetFixCollis);
INCLUDE_ASM(fldCameraSetFlagBit1);
INCLUDE_ASM(fldCameraCalcDirQuat);
INCLUDE_ASM(fldCameraSetFixedPos);
INCLUDE_ASM(fldCameraSetLookAtPos);
INCLUDE_ASM(fldCameraSetBlendRate);
INCLUDE_ASM(fldCameraSetLookAtCollis);
INCLUDE_ASM(fldCameraSetFixedValue);
INCLUDE_ASM(fldCameraIsFixed);
f32 fldCameraGetFixedValue(gfdTask *pTask)
{
    return ((fldCameraMainWork *)pTask->workData)->fixedValue;
}

INCLUDE_ASM(fldCameraSetInputEnable);
void fldCameraSetDoorValue(fldCameraDoorValueTarget *pTarget, f32 openTime)
{
    pTarget->pCamera->openTime = openTime;
}

void fldCameraSetDoorFlagBit0(fldCameraDoorFlagBit0Owner *a0, char a1)
{
    a0->pCamera->flags = (a0->pCamera->flags & ~1) | (a1 & 1);
}

#ifdef NON_MATCHING
// 8/8 words differ
void fldCameraSetDoorFlagBit1(fldCameraDoorFlagBit1Owner *pOwner, char enable)
{
    s32 bit;

    if ((enable & 1) != 0) {
        bit = 0;
    } else {
        bit = 2;
    }
    pOwner->pCamera->flags = (u32)pOwner->pCamera->flags & 0xFFFFFFFDu | bit;
}

#else
INCLUDE_ASM(fldCameraSetDoorFlagBit1);
#endif

INCLUDE_ASM(fldCameraCheckEndDoorControl);
INCLUDE_ASM(fldCameraSetPosAndTarget);
s32 fldCameraGetChanceState(gfdTask *pTask)
{
    return pTask->workData->endIndex;
}

f32 fldCameraGetShakeSpeed(gfdTask *pTask)
{
    return ((fldCameraMainWork *)pTask->workData)->shakeSpeed;
}

f32 fldCameraGetShakeScale(gfdTask *pTask)
{
    return ((fldCameraMainWork *)pTask->workData)->shakeScale;
}

INCLUDE_ASM(fldCameraShakeStart);
INCLUDE_ASM(fldCameraShakeSetSpeed);
INCLUDE_ASM(fldCameraShakeSetScale);
INCLUDE_ASM(fldCameraShakeSetPreset);
INCLUDE_ASM(fldCameraSetShake);
INCLUDE_ASM(fldCameraSetLock);
INCLUDE_ASM(fldCameraFollowControl);
INCLUDE_ASM(fldCameraCalcBuf);
INCLUDE_ASM(fldCameraInterpStart);
INCLUDE_ASM(fldCameraInterpUpdate);
INCLUDE_ASM(fldCameraInterpShutdown);
INCLUDE_ASM(fldCameraMakeInterpSParam);
INCLUDE_ASM(fldCameraPointControl);
INCLUDE_ASM(pointCtrlUpdate);
INCLUDE_ASM(pointCtrlMulRatio);
INCLUDE_ASM(pathCtrlUpdate);
INCLUDE_ASM(normalRotateUpdate);
INCLUDE_ASM(fldCameraCalcOrbitPos);
INCLUDE_ASM(fldAlertEffRender);
INCLUDE_ASM(fldEffectGlitchDraw);
