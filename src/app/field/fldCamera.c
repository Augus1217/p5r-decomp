#include "include_asm.h"
#include "app/field/fldCamera.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/field/fldPCD.h"
#include "target/core/src/graphics/gfdNode.h"
#include "app/field/fldMisc.h"
#include "app/graphics/camera/camShake.h"
#include "target/core/src/kernel/gfdMouse.h"
#include "lib/nn/gfx/detail.h"
#include "app/field/fldCurve.h"

INCLUDE_ASM(fldCameraCreate);
INCLUDE_ASM(gfdMatrix4Inverse_1);
INCLUDE_ASM(fldCameraUpdate_0);
void fldCameraShutdown(gfdTask *id)
{
    gfdTask_tag_48_t *pWork = id->workData;

    if (pWork->pPool)
    {
        gfdMemFree(pWork->pPool);
    }
    gfdTask_tag_48_t_350_t *pPath = pWork->pSlot;
    if (pPath)
    {
        fldPCDHandleDestroy((fldPCDHandle_t *)pPath->unk40);
        gfdMemFree(pPath);
    }
    if (pWork->pExt)
    {
        gfdMemFree(pWork->pExt);
    }
    gfdTask_tag_48_t_410_t *pAux = pWork->pAux;
    if (pAux)
    {
        fldPCDHandleDestroy(pAux->unk40);
        gfdMemFree(pAux);
    }
    if ((camShakeIsPlay() & 1) && camShakeGetType() == pWork->endIndex)
    {
        camShakeStop();
    }
    gfdMouseSetEnable(false);
    gfdMemFree(pWork);
}

INCLUDE_ASM(fldCameraSetZoomLevel);
INCLUDE_ASM(fldCameraPreset);
INCLUDE_ASM(fldCameraPresetImd);
#ifdef NON_MATCHING
// 47/76 words differ
void fldCameraSetRotate(gfdTask *id, f32 pitch, f32 yaw)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;
    f32 pitchRad = pitch * 0.017453292f;
    f32 yawRad = yaw * 0.017453292f;

    pWork->pitchCur = pitch;
    pWork->yawDeg = yaw;
    pWork->yaw = yawRad * 57.29578f;
    pWork->pitch = pitchRad * 57.29578f;
    f32 halfPitch = pitchRad * 0.5f;
    f32 sinPitch = j_sinf_got(halfPitch);
    f32 cosPitch = j_cosf_got(halfPitch);
    pWork->quatX = sinPitch;
    pWork->quatY = 0.0f;
    pWork->quatZ = 0.0f;
    pWork->quatW = cosPitch;
    f32 halfYaw = yawRad * 0.5f;
    f32 sinYaw = j_sinf_got(halfYaw);
    f32 cosYaw = j_cosf_got(halfYaw);
    f32 x = pWork->quatX;
    f32 y = pWork->quatY;
    f32 z = pWork->quatZ;
    f32 w = pWork->quatW;
    pWork->quatZ = ((w * 0.0f + cosYaw * z) + y * 0.0f) - sinYaw * x;
    pWork->quatX = ((cosYaw * x + w * 0.0f) + sinYaw * z) - y * 0.0f;
    pWork->quatY = (x * 0.0f + (sinYaw * w + cosYaw * y)) - z * 0.0f;
    pWork->quatW = ((cosYaw * w - x * 0.0f) - sinYaw * y) - z * 0.0f;
}

#else
INCLUDE_ASM(fldCameraSetRotate);
#endif

void fldCameraSetMode(gfdTask *id, s32 mode)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;
    s32 prev = pWork->mode;

    if (prev != mode) {
        pWork->mode = mode;
        pWork->prevMode = prev;
        modeInitialize(pWork);
    }
}


INCLUDE_ASM(fldCameraReset);
INCLUDE_ASM(fldCameraApplyCMRData);
INCLUDE_ASM(fldCameraSetScale);
INCLUDE_ASM(fldCameraSetLockState);
void fldCameraControlUpdate(gfdTask *id)
{
    fldCameraFollowControl((fldCameraFollowWork *)id->workData, 0.0L);
}


void fldCameraLockDelay(gfdTask *id, u32 count)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;

    pWork->lockDelay = count;
}

#ifdef NON_MATCHING
// 9/12 words differ
void fldCameraClearLockStore(gfdTask *id)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;

    pWork->slopeGain = 0.0f;
    s32 flags = pWork->flags.i32[0] & 0xFFFEFFFF;
    pWork->slopeOffset = 0.0f;
    pWork->slopeBase = 0.0f;
    pWork->rollVal = 0.0f;
    pWork->rollAdd = 0.0f;
    pWork->rollSaved = 0.0f;
    pWork->flags.i32[0] = flags;
}

#else
INCLUDE_ASM(fldCameraClearLockStore);
#endif

s32 fldCameraCheckLock(gfdTask *pTask)
{
    return ((fldCameraMainWork *)pTask->workData)->lockId;
}

void fldCameraSetInputLockState(gfdTask *id, bool flag)
{
    fldCameraMainWork *pWork = (fldCameraMainWork *)id->workData;
    fldCameraFollowWork *pFollow = (fldCameraFollowWork *)id->workData;

    if (flag)
    {
        pWork->inputLockCount++;
        pFollow->flags.i32[0] |= 8;
    }
    else if (pFollow->flags.i32[0] & 8)
    {
        s32 count = pWork->inputLockCount - 1;
        if (count <= 0)
        {
            pFollow->flags.i32[0] &= ~8;
            pWork->inputLockCount = 0;
            return;
        }
        pWork->inputLockCount = count;
    }
}


s32 fldCameraGetInputLockCount(gfdTask *pTask)
{
    return ((fldCameraMainWork *)pTask->workData)->inputLockCount;
}

void fldCameraSetRealTime(gfdTask *id, bool flag)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;

    pWork->flags.i32[0] = (pWork->flags.i32[0] & ~0x40000) | (flag ? 0x40000 : 0);
}


void fldCameraSetBehindLockState(gfdTask *id, bool flag)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;

    pWork->flags.i32[0] = (pWork->flags.i32[0] & ~0x20000) | (flag ? 0x20000 : 0);
}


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

#ifdef NON_MATCHING
// 11/44 words differ
f32 fldCameraGetNowRollAngle(gfdTask *id)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;
    _VmathVector3 fwd;
    _VmathVector3 axis;

    fwd.x = pWork->camTgtXY.f32_[0] - pWork->camPosXY.f32_[0];
    fwd.y = pWork->camTgtXY.f32_[1] - pWork->camPosXY.f32_[1];
    fwd.z = pWork->camTgtZ.f32_[0] - pWork->camPosZ.f32_[0];
    fldVec3Normalize(&fwd, &fwd);
    f32 rollX = pWork->lookXY.f32_[0];
    f32 rollY = pWork->lookXY.f32_[1];
    f32 rollZ = pWork->lookZ.f32_[0];
    f32 fwdZ = fwd.z;
    f32 fwdX = fwd.x;
    f32 fwdY = fwd.y;
    axis.x = rollY * fwdZ - rollZ * fwdY;
    axis.y = rollZ * fwdX - rollX * fwdZ;
    axis.z = rollX * fwdY - rollY * fwdX;
    return fldMiscGetEulerRoll(&axis, &fwd);
}

#else
INCLUDE_ASM(fldCameraGetNowRollAngle);
#endif

f32 fldCameraGetOffsetZ(gfdTask *a1)
{
    return ((fldCameraMainWork *)a1->workData)->offsetZ;
}

f32 fldCameraGetOffsetY(gfdTask *pTask)
{
    return ((fldCameraMainWork *)pTask->workData)->offsetY;
}

s32 fldCameraCheckBusy(gfdTask *a1)
{
    fldCamera_t *pCamera = (fldCamera_t *)a1->workData;
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)a1->workData;

    if (pCamera->dollyRate > 0.0f) {
        return 1;
    }
    if (pCamera->sigmoidRate > 0.0f) {
        return 1;
    }
    s32 mode = pWork->mode;
    if ((u32)(mode - 6) < 5 || mode == 0) {
        return (pWork->flags.b[0] >> 1) & 1;
    }
    return 0;
}

char fldCameraCheckMove(gfdTask *id)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;
    s32 moveCount = pWork->mode;

    if ((u32)(moveCount - 6) < 5 || moveCount == 0) {
        return (pWork->flags.b[0] >> 1) & 1;
    }
    return 0;
}

gfdTask *fldCameraSetHeightOffset(gfdTask *result, f32 a1)
{
    ((fldCamera_t *)result->workData)->springScale = a1;
    return result;
}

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
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return pWorkData->pLight;
}

fldCameraVec2 *fldCameraGetVec2(gfdTask *a1)
{
    return &((fldCameraMainWork *)a1->workData)->vec2;
}

void fldCameraSetTargetOffsetImd(gfdTask *id, f32 x, f32 y, f32 z)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;

    pWork->tgtPosX = x;
    pWork->tgtPosY = y;
    pWork->tgtPosZ = z;
    pWork->posX = x;
    pWork->posY = y;
    pWork->posZ = z;
}

gfdTask *fldCameraSetCollisFlag(gfdTask *result, bool flag)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)result->workData;

    pWork->flags.i32[0] = (pWork->flags.i32[0] & ~0x400000) | (flag ? 0 : 0x400000);
    return result;
}


#ifdef NON_MATCHING
// 6/16 words differ
gfdTask *fldCameraSetLockFlag(gfdTask *result, bool flag)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)result->workData;
    s32 bit;

    if (flag & 1)
    {
        bit = 0;
    }
    else
    {
        bit = 0x2000000;
    }
    pWork->flags.i32[0] = (pWork->flags.i32[0] & 0xFDFFFFFF) | bit;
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

void fldCameraGetPoint(gfdTask *id, _VmathPoint3 *pos, _VmathPoint3 *look)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;

    if (pos) {
        pos->x = pWork->camPosXY.f32_[0];
        pos->y = pWork->camPosXY.f32_[1];
        pos->z = pWork->camPosZ.f32_[0];
    }
    if (look) {
        look->x = pWork->camTgtXY.f32_[0];
        look->y = pWork->camTgtXY.f32_[1];
        look->z = pWork->camTgtZ.f32_[0];
    }
}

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

void fldCameraSetFovyDefaultImd(gfdTask *id)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;
    f32 fovy = pWork->field_12c.f32_[0];

    pWork->heightSmoothTgt = fovy;
    pWork->heightSmooth = fovy;
    pWork->heightSaved = fovy;
    pWork->zoom.f32_[0] = fovy;
}

void fldCameraSetCorrectEnable(gfdTask *id, bool flag)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;
    s32 flags = pWork->flags.i32[0];
    s32 bit = flag ? 0 : 0x800;

    pWork->flags.i32[0] = (flags & ~0x800) | bit;
}


INCLUDE_ASM(fldCameraMoveBehind);
void fldCameraMoveDirection(gfdTask *id, _VmathVector3 *pDir, f32 duration)
{
    moveDirection((fldCamera_t *)id->workData, pDir, duration);
}

INCLUDE_ASM(fldCameraSetBehind);
INCLUDE_ASM(moveDirection);
INCLUDE_ASM(fldCameraCancelMove);
INCLUDE_ASM(fldCameraClearPitchSwing);
INCLUDE_ASM(fldCameraUpdate);
#ifdef NON_MATCHING
// 13/24 words differ
void fldCameraResetPitchSwing(gfdTask *id, f32 duration)
{
    fldCamera_t *pWork = (fldCamera_t *)id->workData;
    s32 state = pWork->field_c;

    if (state & 0x80) {
        return;
    }
    s32 mode = pWork->mode;
    if ((u32)(mode - 6) < 5 || mode == 0) {
        if (duration == 0.0f) {
            pWork->rollDeg = 0.0f;
            state &= ~0x80;
        } else {
            f32 roll = pWork->rollDeg;
            pWork->sigmoidVal = 0.0f;
            pWork->returnVal = 0.0f;
            state |= 0x80;
            pWork->fadeTime = 0.0f;
            pWork->fadeDur = duration;
            pWork->fadeVal = roll;
            pWork->fadePrev = roll;
        }
        pWork->field_c = state;
    }
}

#else
INCLUDE_ASM(fldCameraResetPitchSwing);
#endif

INCLUDE_ASM(fldCameraSetBehindLock);
INCLUDE_ASM(fldCameraFlushPitchSwing);
INCLUDE_ASM(slopeCorrectUpdate);
#ifdef NON_MATCHING
// 98/128 words differ
void fldCameraSolveRotate(gfdTask *id, f32 pitch)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;
    f32 base;
    f32 target;
    f32 lo;
    f32 hi;
    f32 end;
    f32 gain;
    f32 offset;
    f32 curveEnd;
    f32 curveStart;

    if (pWork->mode > 10 || ((1 << pWork->mode) & 0x601) == 0)
    {
        return;
    }
    base = pWork->pitchCur + pWork->vertCur;
    target = -35.0f;
    if (pitch >= -35.0f)
    {
        target = pitch;
        if (pitch > 45.0f)
        {
            target = 45.0f;
        }
    }
    if (target >= base)
    {
        hi = 1.0f;
        lo = 0.0f;
        end = 45.0f;
        curveStart = 0.5f;
        gain = 1.0f;
        offset = 0.0f;
        curveEnd = 1.0f;
    }
    else
    {
        hi = 0.0f;
        lo = -1.0f;
        curveEnd = 0.5f;
        offset = 1.0f;
        end = -35.0f;
        gain = -1.0f;
        curveStart = 0.0f;
    }
    if (hi - lo > 0.0001f)
    {
        f32 range = end - base;

        do
        {
            pWork->blendTimer = (lo + hi) * 0.5f;
            f32 sig = fldCalcRateSigmoid(pWork->blendTimer, -1.0f, 1.0f);
            f32 lin = fldCalcRateLinear(sig, curveStart, curveEnd);

            if (base + range * (offset + gain * lin) > target)
            {
                hi = pWork->blendTimer;
            }
            else
            {
                lo = pWork->blendTimer;
            }
        } while (hi - lo > 0.0001f);
    }
}

#else
INCLUDE_ASM(fldCameraSolveRotate);
#endif

s32 fldCameraGetMode(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return (s32)(s64)pWorkData->pNode;
}

INCLUDE_ASM(fldCameraPresetLoad);
INCLUDE_ASM(fldCameraPresetRotateSet);
INCLUDE_ASM(fldCameraPresetValueGet);
INCLUDE_ASM(fldCameraPresetSpeedGet);
INCLUDE_ASM(fldCameraPresetTimeGet);
INCLUDE_ASM(fldCameraPresetTargetGet);
#ifdef NON_MATCHING
// 18/40 words differ
void fldCameraResetTargetPos(gfdTask *id)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;

    if (pWork->pNode != 0)
    {
        j_gfdNodeEvaluateTransformHierarchy(pWork->pNode);
        fldMatrix4GetPos((_VmathVector3 *)&pWork->worldPosX, gfdNodeGetWorldTransform(pWork->pNode));
        s32 posX = pWork->worldPosX;
        s32 posY = (s32)pWork->worldPosY;
        s32 posZ = pWork->worldPosZ;
        pWork->prevPivotXY = ((s64)posY << 32) | (u32)posX;
        pWork->prevPivotZ = posZ;
        pWork->pivotXY.i32[0] = posX;
        pWork->pivotXY.i32[1] = posY;
        pWork->pivotZ.i32[0] = posZ;
    }
    pWork->velXY.i32[0] = 0;
    pWork->dampPos.i64[0] = 0;
    pWork->limitPos.i64[0] = 0;
    pWork->smoothVal.i64[0] = 0;
}

#else
INCLUDE_ASM(fldCameraResetTargetPos);
#endif

INCLUDE_ASM(fldCameraStateSave);
INCLUDE_ASM(fldCameraStateRestore);
gfdTask *fldCameraSmoothStart(gfdTask *id, bool bSmooth)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;
    s32 flags = pWork->flags.i32[0];

    if ((flags & 1) == 0)
    {
        pWork->slopeGain = 0.0f;
        f32 vel;
        if (bSmooth)
        {
            vel = pWork->tiltMax * 3.0f;
        }
        else
        {
            vel = 0.0f;
        }
        pWork->slopeSpeed = 1.0f;
        f32 base = pWork->slopeOffset;
        flags |= 1;
        pWork->tiltMin = vel;
        pWork->tiltBase = 0.0f;
        pWork->slopeBase = base;
        pWork->flags.i32[0] = flags;
    }
    pWork->flags.i32[0] = (flags & 0xFBFFFFFF) | (bSmooth ? 0x4000000 : 0);
    return id;
}


INCLUDE_ASM(fldCameraSmoothEnd);
INCLUDE_ASM(fldCameraSmoothDefaultSet);
INCLUDE_ASM(fldCameraStateReset);
void fldCameraSetModeLerp(gfdTask *id, s32 mode)
{
    fldCameraSetLerp(id);
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;
    s32 prev = pWork->mode;

    if (prev != mode) {
        pWork->mode = mode;
        pWork->prevMode = prev;
        modeInitialize(pWork);
    }
}


INCLUDE_ASM(fldCameraSetLerp);
INCLUDE_ASM(modeInitialize);
s32 fldCameraModeGet(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return (s32)(s64)pWorkData->pRes;
}

#ifdef NON_MATCHING
// 3/8 words differ
void fldCameraResetCollisParam(gfdTask *id)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;

    pWork->smoothVal.i64[0] = 0;
    pWork->limitPos.i64[0] = 0;
    pWork->dampPos.i64[0] = 0;
}

#else
INCLUDE_ASM(fldCameraResetCollisParam);
#endif

s32 fldCameraLerpActiveGet(gfdTask *a1)
{
    return ((fldCameraFollowWork *)a1->workData)->camFlags.i32[0] & 1;
}

void fldCameraCancelLerp(gfdTask *id)
{
    ((fldCameraFollowWork *)id->workData)->camFlags.i32[0] &= ~1;
}

gfdTask *fldCameraFollowSpeedSet(gfdTask *pTask, f32 rate)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    pWorkData->blendRate = rate;
    return pTask;
}

gfdTask *fldCameraLerpDelaySet(gfdTask *pTask, f32 rate)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    pWorkData->fadeRate = rate;
    return pTask;
}

INCLUDE_ASM(fldCameraSetLerpDuration);
gfdTask *fldCameraRotateEnableSet(gfdTask *result, bool enable)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)result->workData;

    pWork->camFlags.i32[0] = (pWork->camFlags.i32[0] & ~8) | (enable ? 0 : 8);
    return result;
}


INCLUDE_ASM(fldCameraGetPosAndTarget);
void fldCameraSetPointData(gfdTask *id, gfdItemArray *pCamData)
{
    fldCameraPointWork *pPoint = (fldCameraPointWork *)id->workData;
    fldCameraFollowWork *pFollow = (fldCameraFollowWork *)id->workData;

    if (pPoint->pState != 0)
    {
        gfdMemFree((void *)pPoint->pState);
    }
    pPoint->pState = (s64)pointCtrlCreate(pCamData, pFollow->ctrlRate);
}

INCLUDE_ASM(pointCtrlCreate);
INCLUDE_ASM(fldCameraSetFixedData);
INCLUDE_ASM(pointCtrlInit);
#ifdef NON_MATCHING
// 34/68 words differ
void pathCtrlInit(pathCtrl_t *pPathCtrl, _VmathVector3 *pPos, _VmathVector3 *pTgt)
{
    _VmathVector3 query;

    pPathCtrl->diffLen = 0.0f;
    _VmathVector3 *pOrigin = (_VmathVector3 *)fldPCDGetPosQuery((fldPCDHandle_t *)pPathCtrl->pHandle);
    query.x = pPos->x + pOrigin->x;
    query.y = pPos->y + pOrigin->y;
    query.z = pPos->z + pOrigin->z;
    fldCurve_t *pCurve = fldPCDGetTgtCurveData((fldPCDHandle_t *)pPathCtrl->pHandle);
    if (pCurve == NULL)
    {
        pCurve = fldPCDGetCurveData((fldPCDHandle_t *)pPathCtrl->pHandle);
    }
    f32 ratio = fldCurveClosestPointPathIterative(pCurve, &query, &pPathCtrl->curvePos, 0.0001f);
    pPathCtrl->ratio = ratio;
    pPathCtrl->dstRatio = ratio;
    pathCtrlUpdate(pPathCtrl, pPos, pTgt, 0.0f, ratio);
}

#else
INCLUDE_ASM(pathCtrlInit);
#endif

void fldCameraSetPathData(gfdTask *id, void *pPathData)
{
    gfdTask_tag_48_t *pWork = id->workData;
    gfdTask_tag_48_t_350_t *pSlot = pWork->pSlot;

    if (pSlot != NULL) {
        fldPCDHandleDestroy((fldPCDHandle_t *)pSlot->unk40);
        gfdMemFree(pSlot);
    }
    pSlot = (gfdTask_tag_48_t_350_t *)gfdMemCalloc(1, 96);
    pSlot->unk40 = (s64)fldPCDHandleClone((fldPCDHandle_t *)pPathData);
    pWork->pSlot = pSlot;
}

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
void fldCameraSetFixedPos(gfdTask *pTask, f32 *pPos)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)pTask->workData;
    s32 *pValue = (s32 *)pPos;

    pWork->rateX = pValue[0];
    pWork->rateY = pValue[1];
    pWork->rateZ = pValue[2];
}

void fldCameraSetLookAtPos(gfdTask *id, _VmathVector3 *pPos)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;
    f32 *pDst = &pWork->offsetX;

    pDst[0] = pPos->x;
    pDst[1] = pPos->y;
    pDst[2] = pPos->z;
    s32 flags = pWork->ctrlFlags.i32[0];
    pDst[3] = pPos->w;
    pWork->ctrlFlags.i32[0] = (flags & 0xFFFFFFFC) | 1;
}


INCLUDE_ASM(fldCameraSetBlendRate);
INCLUDE_ASM(fldCameraSetLookAtCollis);
INCLUDE_ASM(fldCameraSetFixedValue);
s32 fldCameraIsFixed(gfdTask *a1)
{
    return (((fldCameraFollowWork *)a1->workData)->ctrlFlags.b[0] >> 3) & 1;
}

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

void fldCameraSetDoorFlagBit1(fldCameraDoorFlagBit1Owner *pOwner, bool flag)
{
    fldCameraDoorCtrlParam *pCamera = pOwner->pCamera;

    pCamera->flags = (pCamera->flags & ~2) | (flag ? 0 : 2);
}


#ifdef NON_MATCHING
// 47/80 words differ
char fldCameraCheckEndDoorControl(gfdTask *id)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;
    _VmathVector3 tgtDir;
    _VmathVector3 curDir;

    if (pWork->mode != 6)
    {
        return 1;
    }
    f32 dx = pWork->camTgtXY.f32_[0] - pWork->offsetVec.x;
    f32 dy = pWork->camTgtXY.f32_[1] - pWork->offsetVec.y;
    f32 dz = pWork->camTgtZ.f32_[0] - pWork->offsetVec.z;
    f32 dist = sqrtf(fmaxf(dx * dx + dy * dy + dz * dz, 0.0f));
    f32 limit = pWork->yawLimit;
    if (dist < 80.0f || dist >= limit)
    {
        return 1;
    }
    fldVec3MakeOrientation(&tgtDir, (_VmathQuat *)&pWork->shakeState);
    fldVec3MakeOrientation(&curDir, (_VmathQuat *)&pWork->quatX);
    return tgtDir.x * curDir.x + tgtDir.y * curDir.y + tgtDir.z * curDir.z < 0.5f;
}

#else
INCLUDE_ASM(fldCameraCheckEndDoorControl);
#endif

INCLUDE_ASM(fldCameraSetPosAndTarget);
s32 fldCameraGetChanceState(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return pWorkData->endIndex;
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
void fldCameraInterpShutdown(gfdTask * a0)
{
    gfdMemFree(a0->workData);
}

INCLUDE_ASM(fldCameraMakeInterpSParam);
INCLUDE_ASM(fldCameraPointControl);
INCLUDE_ASM(pointCtrlUpdate);
INCLUDE_ASM(pointCtrlMulRatio);
INCLUDE_ASM(pathCtrlUpdate);
INCLUDE_ASM(normalRotateUpdate);
INCLUDE_ASM(fldCameraCalcOrbitPos);
INCLUDE_ASM(fldAlertEffRender);
INCLUDE_ASM(fldEffectGlitchDraw);
