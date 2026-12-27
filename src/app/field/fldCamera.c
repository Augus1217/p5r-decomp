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
// 62/76 words differ
void fldCameraSetRotate(gfdTask *id, f32 pitch, f32 yaw)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;

    pWork->pitchCur = pitch;
    f32 pitchRad = pitch * 0.017453292f;
    f32 yawRad = yaw * 0.017453292f;
    pWork->yawDeg = yaw;
    f32 halfPitch = pitchRad * 0.5f;
    pWork->yaw = yawRad * 57.29578f;
    pWork->pitch = pitchRad * 57.29578f;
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
#ifdef NON_MATCHING
// 63/76 words differ
void fldCameraSetRotate(gfdTask *id, f32 pitch, f32 yaw)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;

    pWork->pitchCur = pitch;
    f32 pitchRad = pitch * 0.017453292f;
    f32 yawRad = yaw * 0.017453292f;
    f32 halfPitch = pitchRad * 0.5f;
    pWork->yawDeg = yaw;
    pWork->yaw = yawRad * 57.29578f;
    pWork->pitch = pitchRad * 57.29578f;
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
    f32 w = pWork->quatW;
    f32 z = pWork->quatZ;
    f32 y = pWork->quatY;
    f32 wz = w * 0.0f;
    f32 yz = y * 0.0f;
    f32 xz = x * 0.0f;
    f32 zz = z * 0.0f;
    pWork->quatZ = ((wz + cosYaw * z) + yz) - sinYaw * x;
    pWork->quatX = ((cosYaw * x + wz) + sinYaw * z) - yz;
    pWork->quatY = (xz + (sinYaw * w + cosYaw * y)) - zz;
    pWork->quatW = ((cosYaw * w - xz) - sinYaw * y) - zz;
}

#else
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

#endif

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
// 9/10 words differ
void fldCameraClearLockStore(gfdTask *id)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;

    pWork->slopeGain = 0;
    pWork->flags.i32[0] &= 0xFFFEFFFF;
    pWork->slopeOffset = 0;
    pWork->slopeBase = 0;
    pWork->rollVal = 0;
    pWork->rollAdd = 0;
    pWork->rollSaved = 0;
}

#else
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

#endif

s32 fldCameraCheckLock(gfdTask *pTask)
{
    return ((fldCameraMainWork *)pTask->workData)->lockId;
}

#ifdef NON_MATCHING
// 19/21 words differ
void fldCameraSetInputLockState(gfdTask *id, bool flag)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;
    fldCameraMainWork *pMain = (fldCameraMainWork *)id->workData;
    bool lock = flag & 1;

    if (lock) {
        pMain->inputLockCount++;
        pWork->flags.i32[0] |= 8;
    } else {
        s32 flags = pWork->flags.i32[0];

        if (flags & 8) {
            s32 count = pMain->inputLockCount - 1;

            if (count > 0) {
                pMain->inputLockCount = count;
            } else {
                pWork->flags.i32[0] = flags & 0xFFFFFFF7;
                pMain->inputLockCount = 0;
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 16/20 words differ
void fldCameraSetInputLockState(gfdTask *id, bool flag)
{
    fldCameraMainWork *pWork = (fldCameraMainWork *)id->workData;
    fldCameraFollowWork *pFollow = (fldCameraFollowWork *)id->workData;

    if (flag & 1) {
        pWork->inputLockCount++;
        pFollow->flags.i32[0] |= 8;
    } else if (pFollow->flags.i32[0] & 8) {
        s32 count = pWork->inputLockCount - 1;
        if (count <= 0) {
            pFollow->flags.i32[0] &= ~8;
            pWork->inputLockCount = 0;
            return;
        }
        pWork->inputLockCount = count;
    }
}

#else
#ifdef NON_MATCHING
// 12/24 words differ
void fldCameraSetInputLockState(gfdTask *id, bool flag)
{
    fldCameraMainWork *pMain = (fldCameraMainWork *)id->workData;
    fldCameraFollowWork *pFollow = (fldCameraFollowWork *)id->workData;

    if (flag & 1) {
        pMain->inputLockCount++;
        pFollow->flags.i32[0] |= 8;
    } else if (pFollow->flags.i32[0] & 8) {
        s32 count = pMain->inputLockCount - 1;
        if (count > 0) {
            pMain->inputLockCount = count;
        } else {
            pFollow->flags.i32[0] &= 0xFFFFFFF7;
            pMain->inputLockCount = 0;
        }
    }
}

#else
#ifdef NON_MATCHING
// 10/24 words differ
void fldCameraSetInputLockState(gfdTask *id, bool flag)
{
    fldCameraMainWork *pMain = (fldCameraMainWork *)id->workData;
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;

    if (flag)
    {
        pMain->inputLockCount++;
        pWork->flags.i32[0] |= 8;
        return;
    }
    if (pWork->flags.i32[0] & 8)
    {
        s32 count = pMain->inputLockCount - 1;
        if (count > 0)
        {
            pMain->inputLockCount = count;
            return;
        }
        pWork->flags.i32[0] &= ~8;
        pMain->inputLockCount = 0;
    }
}

#else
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

#endif

#endif

#endif

#endif

s32 fldCameraGetInputLockCount(gfdTask *pTask)
{
    return ((fldCameraMainWork *)pTask->workData)->inputLockCount;
}

#ifdef NON_MATCHING
// 5/6 words differ
void fldCameraSetRealTime(gfdTask *id, bool flag)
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
#ifdef NON_MATCHING
// 6/12 words differ
void fldCameraSetRealTime(gfdTask *id, bool flag)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;

    if (flag & 1) {
        pWork->flags.i32[0] |= 0x40000;
    } else {
        pWork->flags.i32[0] &= ~0x40000;
    }
}

#else
#ifdef NON_MATCHING
// 6/12 words differ
void fldCameraSetRealTime(gfdTask *id, bool flag)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;

    pWork->flags.i32[0] = (pWork->flags.i32[0] & ~0x40000) | ((flag & 1) ? 0x40000 : 0);
}

#else
void fldCameraSetRealTime(gfdTask *id, bool flag)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;

    pWork->flags.i32[0] = (pWork->flags.i32[0] & ~0x40000) | (flag ? 0x40000 : 0);
}

#endif

#endif

#endif

#ifdef NON_MATCHING
// 5/6 words differ
void fldCameraSetBehindLockState(gfdTask *id, bool flag)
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
#ifdef NON_MATCHING
// 6/12 words differ
void fldCameraSetBehindLockState(gfdTask *id, bool flag)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;

    pWork->flags.i32[0] = (pWork->flags.i32[0] & 0xFFFDFFFF) | ((flag & 1) ? 0x20000 : 0);
}

#else
void fldCameraSetBehindLockState(gfdTask *id, bool flag)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;

    pWork->flags.i32[0] = (pWork->flags.i32[0] & ~0x20000) | (flag ? 0x20000 : 0);
}

#endif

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

#ifdef NON_MATCHING
// 33/44 words differ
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
    axis.x = rollY * fwd.z - rollZ * fwd.y;
    axis.y = rollZ * fwd.x - rollX * fwd.z;
    axis.z = rollX * fwd.y - rollY * fwd.x;
    return fldMiscGetEulerRoll(&axis, &fwd);
}

#else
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

#ifdef NON_MATCHING
// 6/7 words differ
gfdTask *fldCameraSetCollisFlag(gfdTask *result, bool a1)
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
#ifdef NON_MATCHING
// 7/12 words differ
gfdTask *fldCameraSetCollisFlag(gfdTask *result, bool a1)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)result->workData;

    pWork->flags.i32[0] = (pWork->flags.i32[0] & ~0x400000) | ((a1 & 1) ? 0 : 0x400000);
    return result;
}

#else
gfdTask *fldCameraSetCollisFlag(gfdTask *result, bool flag)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)result->workData;

    pWork->flags.i32[0] = (pWork->flags.i32[0] & ~0x400000) | (flag ? 0 : 0x400000);
    return result;
}

#endif

#endif

#ifdef NON_MATCHING
// 6/7 words differ
gfdTask *fldCameraSetLockFlag(gfdTask *result, bool a1)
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

#ifdef NON_MATCHING
// 6/7 words differ
void fldCameraSetCorrectEnable(gfdTask *id, bool flag)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;
    s32 bit = 0;

    if (!(flag & 1)) {
        bit = 0x800;
    }
    pWork->flags.i32[0] &= 0xFFFFF7FF;
    pWork->flags.i32[0] |= bit;
}

#else
#ifdef NON_MATCHING
// 6/7 words differ
void fldCameraSetCorrectEnable(gfdTask *id, bool flag)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;
    bool enable = flag & 1;
    s32 bit = enable ? 0 : 0x800;

    pWork->flags.i32[0] = (pWork->flags.i32[0] & 0xFFFFF7FF) | bit;
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
void fldCameraSetCorrectEnable(gfdTask *id, bool flag)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;

    pWork->flags.i32[0] = (pWork->flags.i32[0] & 0xFFFFF7FF) | ((flag & 1) ? 0 : 0x800);
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
void fldCameraSetCorrectEnable(gfdTask *id, bool flag)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;
    u32 bit = (flag & 1) ? 0 : 0x800;

    pWork->flags.i32[0] = (pWork->flags.i32[0] & 0xFFFFF7FF) | bit;
}

#else
void fldCameraSetCorrectEnable(gfdTask *id, bool flag)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;
    s32 flags = pWork->flags.i32[0];
    s32 bit = flag ? 0 : 0x800;

    pWork->flags.i32[0] = (flags & ~0x800) | bit;
}

#endif

#endif

#endif

#endif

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
#ifdef NON_MATCHING
// 14/24 words differ
void fldCameraResetPitchSwing(gfdTask *id, f32 duration)
{
    fldCamera_t *pWork = (fldCamera_t *)id->workData;
    s32 state = pWork->field_c;

    if (state & 0x80)
    {
        return;
    }
    s32 mode = pWork->mode;
    if ((u32)(mode - 6) < 5 || mode == 0)
    {
        if (duration == 0.0f)
        {
            pWork->rollDeg = 0.0f;
            state &= ~0x80;
        }
        else
        {
            pWork->sigmoidVal = 0.0f;
            pWork->returnVal = 0.0f;
            f32 roll = pWork->rollDeg;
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
#ifdef NON_MATCHING
// 14/24 words differ
void fldCameraResetPitchSwing(gfdTask *id, f32 duration)
{
    fldCamera_t *pWork = (fldCamera_t *)id->workData;
    s32 state = pWork->field_c;

    if (!(state & 0x80))
    {
        u32 mode = pWork->mode;
        if (mode - 6 < 5 || mode == 0)
        {
            if (duration == 0.0f)
            {
                pWork->rollDeg = 0.0f;
                state &= 0xFFFFFF7F;
            }
            else
            {
                pWork->sigmoidVal = 0.0f;
                pWork->returnVal = 0.0f;
                f32 roll = pWork->rollDeg;
                state |= 0x80;
                pWork->fadeTime = 0.0f;
                pWork->fadeDur = duration;
                pWork->fadeVal = roll;
                pWork->fadePrev = roll;
            }
            pWork->field_c = state;
        }
    }
}

#else
INCLUDE_ASM(fldCameraResetPitchSwing);
#endif

#endif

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
#ifdef NON_MATCHING
// 24/28 words differ
gfdTask *fldCameraSmoothStart(gfdTask *result, bool a1)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)result->workData;
    s32 flags = pWork->flags.i32[0];

    if ((flags & 1) == 0)
    {
        pWork->slopeGain = 0;
        f32 vel;
        if (a1 & 1)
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
        pWork->tiltBase = 0;
        pWork->slopeBase = base;
        pWork->flags.i32[0] = flags;
    }
    u32 bit;
    if (a1 & 1)
    {
        bit = 0x4000000;
    }
    else
    {
        bit = 0;
    }
    u32 masked = flags & 0xFBFFFFFF;
    pWork->flags.i32[0] = masked | bit;
    return result;
}

#else
#ifdef NON_MATCHING
// 24/28 words differ
gfdTask *fldCameraSmoothStart(gfdTask *result, bool a1)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)result->workData;
    s32 flags = pWork->flags.i32[0];
    bool bSmooth = a1 & 1;

    if ((flags & 1) == 0)
    {
        pWork->slopeGain = 0;
        pWork->slopeSpeed = 1.0f;
        pWork->tiltMin = bSmooth ? pWork->tiltMax * 3.0f : 0.0f;
        flags |= 1;
        pWork->tiltBase = 0;
        pWork->slopeBase = pWork->slopeOffset;
        pWork->flags.i32[0] = flags;
    }
    pWork->flags.i32[0] = (flags & ~0x4000000) | (bSmooth ? 0x4000000 : 0);
    return result;
}

#else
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

#endif

#endif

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
// 3/5 words differ
void fldCameraResetCollisParam(gfdTask *id)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;

    pWork->smoothVal.i64[0] = 0;
    pWork->limitPos.i64[0] = 0;
    pWork->dampPos.i64[0] = 0;
}

#else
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

#endif

#endif

#endif

#endif

#endif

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
#ifdef NON_MATCHING
// 6/8 words differ
gfdTask *fldCameraRotateEnableSet(gfdTask *pTask, bool enable)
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
#ifdef NON_MATCHING
// 7/12 words differ
gfdTask *fldCameraRotateEnableSet(gfdTask *result, bool a1)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)result->workData;

    pWork->camFlags.i32[0] = (pWork->camFlags.i32[0] & ~8) | ((a1 & 1) ? 0 : 8);
    return result;
}

#else
gfdTask *fldCameraRotateEnableSet(gfdTask *result, bool enable)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)result->workData;

    pWork->camFlags.i32[0] = (pWork->camFlags.i32[0] & ~8) | (enable ? 0 : 8);
    return result;
}

#endif

#endif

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
// 32/44 words differ
void pathCtrlInit(pathCtrl_t *pPathCtrl, _VmathVector3 *pPos, _VmathVector3 *pTgt)
{
    _VmathVector3 query;

    pPathCtrl->diffLen = 0.0f;
    _VmathVector3 *pOrigin = (_VmathVector3 *)fldPCDGetPosQuery((fldPCDHandle_t *)pPathCtrl->pHandle);
    query.x = pPos->x + pOrigin->x;
    query.y = pPos->y + pOrigin->y;
    query.z = pPos->z + pOrigin->z;
    fldCurve_t *pCurve = fldPCDGetTgtCurveData((fldPCDHandle_t *)pPathCtrl->pHandle);
    if (!pCurve)
    {
        pCurve = fldPCDGetCurveData((fldPCDHandle_t *)pPathCtrl->pHandle);
    }
    f32 ratio = fldCurveClosestPointPathIterative(pCurve, &query, &pPathCtrl->curvePos, 0.0001f);
    pPathCtrl->ratio = ratio;
    pPathCtrl->dstRatio = ratio;
    pathCtrlUpdate(pPathCtrl, pPos, pTgt, 0.0f, ratio);
}

#else
#ifdef NON_MATCHING
// 32/44 words differ
void pathCtrlInit(pathCtrl_t *pPathCtrl, _VmathVector3 *pPos, _VmathVector3 *pTgt)
{
    _VmathVector3 query;

    pPathCtrl->diffLen = 0.0f;
    _VmathVector3 *pOfs = (_VmathVector3 *)fldPCDGetPosQuery((fldPCDHandle_t *)pPathCtrl->pHandle);
    f32 y = pPos->y + pOfs->y;
    f32 z = pPos->z + pOfs->z;
    query.x = pPos->x + pOfs->x;
    query.y = y;
    query.z = z;
    fldCurve_t *pCurve = fldPCDGetTgtCurveData((fldPCDHandle_t *)pPathCtrl->pHandle);
    if (pCurve == NULL)
    {
        pCurve = fldPCDGetCurveData((fldPCDHandle_t *)pPathCtrl->pHandle);
    }
    f32 ratio = fldCurveClosestPointPathIterative(pCurve, &query, &pPathCtrl->curvePos, 0.0001f);
    pPathCtrl->ratio = ratio;
    pPathCtrl->dstRatio = ratio;
    pathCtrlUpdate(pPathCtrl, pPos, pTgt, 0.0f, 0.0f);
}

#else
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

#endif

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

#ifdef NON_MATCHING
// 7/8 words differ
void fldCameraSetLookAtPos(gfdTask *id, _VmathVector3 *pPos)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;

    pWork->offsetX = pPos->x;
    pWork->offsetY = pPos->y;
    pWork->prevDist = pPos->z;
    s32 flags = pWork->ctrlFlags.i32[0];
    pWork->prevYaw = pPos->w;
    pWork->ctrlFlags.i32[0] = (flags & 0xFFFFFFFC) | 1;
}

#else
#ifdef NON_MATCHING
// 8/16 words differ
void fldCameraSetLookAtPos(gfdTask *id, _VmathVector3 *pPos)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;

    pWork->offsetX = pPos->x;
    pWork->offsetY = pPos->y;
    pWork->prevDist = pPos->z;
    pWork->prevYaw = pPos->w;
    pWork->ctrlFlags.i32[0] = (pWork->ctrlFlags.i32[0] & ~3) | 1;
}

#else
#ifdef NON_MATCHING
// 8/16 words differ
void fldCameraSetLookAtPos(gfdTask *id, _VmathVector3 *pPos)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;
    f32 x = pPos->x;
    f32 y = pPos->y;
    f32 z = pPos->z;
    s32 flags = pWork->ctrlFlags.i32[0];
    f32 w = pPos->w;

    pWork->offsetX = x;
    pWork->offsetY = y;
    pWork->prevDist = z;
    pWork->prevYaw = w;
    pWork->ctrlFlags.i32[0] = (flags & 0xFFFFFFFC) | 1;
}

#else
#ifdef NON_MATCHING
// 8/16 words differ
void fldCameraSetLookAtPos(gfdTask *id, _VmathVector3 *pPos)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;

    pWork->offsetX = pPos->x;
    pWork->offsetY = pPos->y;
    pWork->prevDist = pPos->z;
    s32 flags = pWork->ctrlFlags.i32[0];
    pWork->prevYaw = pPos->w;
    pWork->ctrlFlags.i32[0] = (flags & 0xFFFFFFFC) | 1;
}

#else
#ifdef NON_MATCHING
// 8/16 words differ
void fldCameraSetLookAtPos(gfdTask *id, _VmathVector3 *pPos)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;

    pWork->offsetX = pPos->x;
    pWork->offsetY = pPos->y;
    pWork->prevDist = pPos->z;
    s32 flags = pWork->ctrlFlags.i32[0];
    pWork->prevYaw = pPos->w;
    pWork->ctrlFlags.i32[0] = (flags & 0xFFFFFFFC) | 1;
}

#else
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

#endif

#endif

#endif

#endif

#endif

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

#ifdef NON_MATCHING
// 8/8 words differ
void fldCameraSetDoorFlagBit1(fldCameraDoorFlagBit1Owner *pOwner, bool enable)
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
#ifdef NON_MATCHING
// 7/12 words differ
void fldCameraSetDoorFlagBit1(fldCameraDoorFlagBit1Owner *a0, bool a1)
{
    a0->pCamera->flags = (a0->pCamera->flags & ~2) | ((a1 & 1) ? 0 : 2);
}

#else
void fldCameraSetDoorFlagBit1(fldCameraDoorFlagBit1Owner *pOwner, bool flag)
{
    fldCameraDoorCtrlParam *pCamera = pOwner->pCamera;

    pCamera->flags = (pCamera->flags & ~2) | (flag ? 0 : 2);
}

#endif

#endif

#ifdef NON_MATCHING
// 57/80 words differ
char fldCameraCheckEndDoorControl(gfdTask *id)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;

    if (pWork->mode != 6)
    {
        return 1;
    }
    f32 dx = pWork->camTgtXY.f32_[0] - pWork->offsetVec.x;
    f32 dy = pWork->camTgtXY.f32_[1] - pWork->offsetVec.y;
    f32 dz = pWork->camTgtZ.f32_[0] - pWork->offsetVec.z;
    f32 dist = __builtin_sqrtf(__builtin_fmaxf(dx * dx + dy * dy + dz * dz, 0.0f));
    if (dist < 80.0f || dist >= pWork->yawLimit)
    {
        return 1;
    }
    _VmathVector3 curDir;
    _VmathVector3 tgtDir;
    fldVec3MakeOrientation(&tgtDir, (_VmathQuat *)&pWork->shakeState);
    fldVec3MakeOrientation(&curDir, (_VmathQuat *)&pWork->quatX);
    return tgtDir.x * curDir.x + tgtDir.y * curDir.y + tgtDir.z * curDir.z < 0.5f;
}

#else
#ifdef NON_MATCHING
// 57/80 words differ
char fldCameraCheckEndDoorControl(gfdTask *id)
{
    fldCameraFollowWork *pWork = (fldCameraFollowWork *)id->workData;
    _VmathVector3 curDir;
    _VmathVector3 tgtDir;

    if (pWork->mode == 6)
    {
        f32 dx = pWork->camTgtXY.f32_[0] - pWork->offsetVec.x;
        f32 dy = pWork->camTgtXY.f32_[1] - pWork->offsetVec.y;
        f32 dz = pWork->camTgtZ.f32_[0] - pWork->offsetVec.z;
        f32 dist = __builtin_sqrtf(__builtin_fmaxf(dx * dx + dy * dy + dz * dz, 0.0f));

        if (dist >= 80.0f && dist < pWork->yawLimit)
        {
            fldVec3MakeOrientation(&tgtDir, (_VmathQuat *)&pWork->shakeState);
            fldVec3MakeOrientation(&curDir, (_VmathQuat *)&pWork->quatX);
            return tgtDir.x * curDir.x + tgtDir.y * curDir.y + tgtDir.z * curDir.z < 0.5f;
        }
    }
    return 1;
}

#else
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

#endif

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
