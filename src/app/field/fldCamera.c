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

INCLUDE_ASM(fldCameraSetRealTime);
INCLUDE_ASM(fldCameraSetBehindLockState);
INCLUDE_ASM(fldCameraSetScale_0);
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

INCLUDE_ASM(fldCameraSetDoorRange);
INCLUDE_ASM(fldCameraSetDoorOffset);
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

INCLUDE_ASM(fldCameraGetTarget);
fldCameraVec2 *fldCameraGetVec2(gfdTask *a1)
{
    return &((fldCameraMainWork *)a1->workData)->vec2;
}

INCLUDE_ASM(fldCameraSetTargetOffsetImd);
INCLUDE_ASM(fldCameraSetCollisFlag);
INCLUDE_ASM(fldCameraSetLockFlag);
INCLUDE_ASM(fldCameraSetPlayerPos);
INCLUDE_ASM(fldCameraSetPos);
f32 fldCameraGetBlend(gfdTask *a1)
{
    return ((fldCameraMainWork *)a1->workData)->blend;
}

INCLUDE_ASM(fldCameraSetParam);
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

INCLUDE_ASM(fldMiscMeshFindNodeByHelperID);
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
INCLUDE_ASM(fldCameraModeGet);
INCLUDE_ASM(fldCameraResetCollisParam);
INCLUDE_ASM(fldCameraLerpActiveGet);
INCLUDE_ASM(fldCameraCancelLerp);
INCLUDE_ASM(fldCameraFollowSpeedSet);
INCLUDE_ASM(fldCameraLerpDelaySet);
INCLUDE_ASM(fldCameraSetLerpDuration);
INCLUDE_ASM(fldCameraRotateEnableSet);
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
INCLUDE_ASM(fldCameraSetDoorValue);
INCLUDE_ASM(fldCameraSetDoorFlagBit0);
INCLUDE_ASM(fldCameraSetDoorFlagBit1);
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
