#include "include_asm.h"
#include "app/graphics/model/mdlLookAt.h"
#include "app/utility/utlMover.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/utility/gfdProperty.h"
#include "target/core/src/utility/gfdProperty.h"
#include "app/data/datGlobalStub.h"

INCLUDE_ASM(mdlLookAtCreate);
void mdlLookAtDestroy__(mdlLookAtWork_s *a_hLookAt)
{
    utlMoverDestroyHandle__((utlMoverWork_s *)a_hLookAt->pMover);
    a_hLookAt->pMover = 0;
    utlMoverDestroyHandle__((utlMoverWork_s *)a_hLookAt->pAltMover);
    a_hLookAt->pAltMover = 0;
    utlMoverDestroyHandle__((utlMoverWork_s *)a_hLookAt->pSecondMover);
    a_hLookAt->pSecondMover = 0;
    utlMoverDestroyHandle__((utlMoverWork_s *)a_hLookAt->pThirdMover);
    a_hLookAt->pThirdMover = 0;
    utlMoverDestroyHandle__((utlMoverWork_s *)a_hLookAt->pExtraMover);
    a_hLookAt->pExtraMover = 0;
    gfdMemFree(a_hLookAt);
}

INCLUDE_ASM(mdlLookAtPartsInitialize);
INCLUDE_ASM(mdlLookAtUpdateEyeLimitAngle_0);
void mdlLookAtUpdate(mdlLookAtWork_s *a_hLookAt)
{
    gfdMesh *pMesh = (gfdMesh *)a_hLookAt->pMesh;
    s32 flags;
    s32 physCount;

    if (pMesh != NULL && (gfdMeshIsVisible(pMesh)) != 0
        && (a_hLookAt->physEnabled || a_hLookAt->needUpdate || a_hLookAt->altNeedUpdate || a_hLookAt->secondNeedUpdate
            || a_hLookAt->thirdNeedUpdate))
    {
        gfdMeshEntrySyncNeckCallback((gfdMesh *)a_hLookAt->pMesh, mdlLookAtSyncCallback, a_hLookAt);
        flags = a_hLookAt->flags;
        if ((flags & 0x80000) != 0)
        {
            physCount = a_hLookAt->physCount;
            if (physCount >= 1)
            {
                gfdMeshResetPhysics((gfdMesh *)a_hLookAt->pMesh, physCount);
                flags = a_hLookAt->flags;
            }
            a_hLookAt->physCount = 0;
            a_hLookAt->flags = flags & 0xFFF7FFFF;
        }
    }
}

INCLUDE_ASM(mdlLookAtSyncCallback);
#ifdef NON_MATCHING
// 91/100 words differ
void mdlLookAtReset(mdlLookAtWork_s *a_hLookAt)
{
    a_hLookAt->active = 0;
    a_hLookAt->targetFlags = 0;
    a_hLookAt->state = 0;
    a_hLookAt->speedType = 0;
    a_hLookAt->targetPosX = 0;
    a_hLookAt->targetPosY = 0;
    a_hLookAt->targetPosZ = 0;
    a_hLookAt->yawRad = 0.0f;
    a_hLookAt->needUpdate = 0;
    a_hLookAt->initScale[0] = 1.0f;
    a_hLookAt->initScale[1] = 0.0f;
    a_hLookAt->initScale[2] = 0.0f;
    a_hLookAt->initQuat[0] = 0.0f;
    a_hLookAt->initQuat[1] = 1.0f;
    a_hLookAt->initQuat[2] = 0.0f;
    a_hLookAt->initOffset[0] = 0.0f;
    a_hLookAt->initOffset[1] = 0.0f;
    a_hLookAt->initOffset[2] = 1.0f;
    a_hLookAt->lookFlag = 0;
    a_hLookAt->altActive = 0;
    a_hLookAt->pTargetMesh = 0;
    a_hLookAt->helperId = 0;
    a_hLookAt->pitchRad = 0.0f;
    a_hLookAt->pivotA = 0;
    a_hLookAt->weightA = 0x3F80000000000000LL;
    a_hLookAt->pivotB = 0;
    a_hLookAt->weightB = 0x3F80000000000000LL;
    a_hLookAt->pivotC = 0;
    a_hLookAt->weightC = 0x3F80000000000000LL;
    a_hLookAt->pivotD = 0;
    a_hLookAt->weightD = 0x3F80000000000000LL;
    a_hLookAt->pivotE = 0;
    a_hLookAt->weightE = 0x3F80000000000000LL;
    a_hLookAt->altFlags = 0;
    a_hLookAt->altState = 0;
    a_hLookAt->altSpeedType = 0;
    a_hLookAt->altTargetPosX = 0.0f;
    a_hLookAt->altTargetPosY = 0.0f;
    a_hLookAt->altTargetPosZ = 0.0f;
    a_hLookAt->altYawRad = 0.0f;
    a_hLookAt->altNeedUpdate = 0;
    a_hLookAt->altInitScaleX = 0x3F800000;
    a_hLookAt->altInitScaleZ = 0;
    a_hLookAt->altInitQuat = 0x3F80000000000000LL;
    a_hLookAt->altInitBias = 0;
    a_hLookAt->altInitOffset = 0;
    a_hLookAt->altInitWeight = 0x3F800000;
    a_hLookAt->extraPivotA = 0;
    a_hLookAt->extraWeightA = 0x3F80000000000000LL;
    a_hLookAt->extraPivotB = 0;
    a_hLookAt->extraWeightB = 0x3F80000000000000LL;
    a_hLookAt->cacheFlag = 0;
    a_hLookAt->secondActive = 0;
    a_hLookAt->pAltTargetMesh = 0;
    a_hLookAt->altHelperId = 0;
    a_hLookAt->altPitchRad = 0.0f;
    a_hLookAt->altPivotA = 0;
    a_hLookAt->altWeightA = 0x3F80000000000000LL;
    a_hLookAt->altPivotB = 0;
    a_hLookAt->altWeightB = 0x3F80000000000000LL;
    a_hLookAt->altPivotC = 0;
    a_hLookAt->altWeightC = 0x3F80000000000000LL;
    a_hLookAt->secondFlags = 0;
    a_hLookAt->secondState = 0;
    a_hLookAt->secondSpeedType = 0;
    a_hLookAt->secondTargetPosX = 0.0f;
    a_hLookAt->secondTargetPosY = 0.0f;
    a_hLookAt->secondTargetPosZ = 0.0f;
    a_hLookAt->pSecondTargetMesh = 0;
    a_hLookAt->secondHelperId = 0;
    a_hLookAt->secondPitchRad = 0.0f;
    a_hLookAt->secondYawRad = 0.0f;
    a_hLookAt->secondNeedUpdate = 0;
    a_hLookAt->secondInitScaleX = 0x3F800000;
    a_hLookAt->secondInitScaleZ = 0;
    a_hLookAt->secondInitQuat = 0x3F80000000000000LL;
    a_hLookAt->secondInitBias = 0;
    a_hLookAt->secondInitOffset = 0;
    a_hLookAt->secondInitWeight = 0x3F800000;
    a_hLookAt->secondPivotA = 0;
    a_hLookAt->secondWeightA = 0x3F80000000000000LL;
    a_hLookAt->secondPivotB = 0;
    a_hLookAt->secondWeightB = 0x3F80000000000000LL;
    a_hLookAt->secondPivotC = 0;
    a_hLookAt->secondWeightC = 0x3F80000000000000LL;
    a_hLookAt->secondPivotD = 0;
    a_hLookAt->secondWeightD = 0x3F80000000000000LL;
    a_hLookAt->secondPivotE = 0;
    a_hLookAt->secondWeightE = 0x3F80000000000000LL;
    a_hLookAt->secondLookFlag = 0;
    a_hLookAt->thirdActive = 0;
    a_hLookAt->thirdFlags = 0;
    a_hLookAt->thirdState = 0;
    a_hLookAt->thirdSpeedType = 0;
    a_hLookAt->thirdTargetPosX = 0.0f;
    a_hLookAt->thirdTargetPosY = 0.0f;
    a_hLookAt->thirdTargetPosZ = 0.0f;
    a_hLookAt->pThirdTargetMesh = 0;
    a_hLookAt->thirdHelperId = 0;
    a_hLookAt->thirdPitchRad = 0.0f;
    a_hLookAt->thirdYawRad = 0.0f;
    a_hLookAt->thirdNeedUpdate = 0;
    a_hLookAt->thirdInitScaleX = 0x3F800000;
    a_hLookAt->thirdInitScaleZ = 0;
    a_hLookAt->thirdInitQuat = 0x3F80000000000000LL;
    a_hLookAt->thirdInitBias = 0;
    a_hLookAt->thirdInitOffset = 0;
    a_hLookAt->thirdInitWeight = 0x3F800000;
    a_hLookAt->thirdPivotA = 0;
    a_hLookAt->thirdWeightA = 0x3F80000000000000LL;
    a_hLookAt->thirdPivotB = 0;
    a_hLookAt->thirdWeightB = 0x3F80000000000000LL;
    a_hLookAt->thirdPivotC = 0;
    a_hLookAt->thirdWeightC = 0x3F80000000000000LL;
    a_hLookAt->thirdPivotD = 0;
    a_hLookAt->thirdWeightD = 0x3F80000000000000LL;
    a_hLookAt->thirdPivotE = 0;
    a_hLookAt->thirdWeightE = 0x3F80000000000000LL;
    a_hLookAt->thirdLookFlag = 0;
}

#else
#ifdef NON_MATCHING
// 86/100 words differ
void mdlLookAtReset(mdlLookAtWork_s *pLookAt)
{
    pLookAt->active = 0;
    pLookAt->targetFlags = 0;
    pLookAt->state = 0;
    pLookAt->speedType = 0;
    pLookAt->targetPosX = 0.0f;
    pLookAt->targetPosY = 0.0f;
    pLookAt->targetPosZ = 0.0f;
    pLookAt->pTargetMesh = 0;
    pLookAt->helperId = 0;
    pLookAt->pitchRad = 0.0f;
    pLookAt->yawRad = 0.0f;
    pLookAt->needUpdate = 0;
    pLookAt->initScale[0] = 1.0f;
    pLookAt->initScale[1] = 0.0f;
    pLookAt->initScale[2] = 0.0f;
    pLookAt->initQuat[0] = 0.0f;
    pLookAt->initQuat[1] = 1.0f;
    pLookAt->initQuat[2] = 0.0f;
    pLookAt->initOffset[0] = 0.0f;
    pLookAt->initOffset[1] = 0.0f;
    pLookAt->initOffset[2] = 1.0f;
    pLookAt->pivotA = 0;
    pLookAt->weightA = 0x3F80000000000000LL;
    pLookAt->pivotB = 0;
    pLookAt->weightB = 0x3F80000000000000LL;
    pLookAt->pivotC = 0;
    pLookAt->weightC = 0x3F80000000000000LL;
    pLookAt->pivotD = 0;
    pLookAt->weightD = 0x3F80000000000000LL;
    pLookAt->pivotE = 0;
    pLookAt->weightE = 0x3F80000000000000LL;
    pLookAt->lookFlag = 0;
    pLookAt->altActive = 0;
    pLookAt->altFlags = 0;
    pLookAt->altState = 0;
    pLookAt->altSpeedType = 0;
    pLookAt->altTargetPosX = 0.0f;
    pLookAt->altTargetPosY = 0.0f;
    pLookAt->altTargetPosZ = 0.0f;
    pLookAt->pAltTargetMesh = 0;
    pLookAt->altHelperId = 0;
    pLookAt->altPitchRad = 0.0f;
    pLookAt->altYawRad = 0.0f;
    pLookAt->altNeedUpdate = 0;
    pLookAt->altInitScaleX = 0x3F800000;
    pLookAt->altInitScaleZ = 0;
    pLookAt->altInitQuat = 0x3F80000000000000LL;
    pLookAt->altInitBias = 0;
    pLookAt->altInitOffset = 0;
    pLookAt->altInitWeight = 0x3F800000;
    pLookAt->altPivotA = 0;
    pLookAt->altWeightA = 0x3F80000000000000LL;
    pLookAt->altPivotB = 0;
    pLookAt->altWeightB = 0x3F80000000000000LL;
    pLookAt->altPivotC = 0;
    pLookAt->altWeightC = 0x3F80000000000000LL;
    pLookAt->extraPivotA = 0;
    pLookAt->extraWeightA = 0x3F80000000000000LL;
    pLookAt->extraPivotB = 0;
    pLookAt->extraWeightB = 0x3F80000000000000LL;
    pLookAt->cacheFlag = 0;
    pLookAt->secondActive = 0;
    pLookAt->secondFlags = 0;
    pLookAt->secondState = 0;
    pLookAt->secondSpeedType = 0;
    pLookAt->secondTargetPosX = 0.0f;
    pLookAt->secondTargetPosY = 0.0f;
    pLookAt->secondTargetPosZ = 0.0f;
    pLookAt->pSecondTargetMesh = 0;
    pLookAt->secondHelperId = 0;
    pLookAt->secondPitchRad = 0.0f;
    pLookAt->secondYawRad = 0.0f;
    pLookAt->secondNeedUpdate = 0;
    pLookAt->secondInitScaleX = 0x3F800000;
    pLookAt->secondInitScaleZ = 0;
    pLookAt->secondInitQuat = 0x3F80000000000000LL;
    pLookAt->secondInitBias = 0;
    pLookAt->secondInitOffset = 0;
    pLookAt->secondInitWeight = 0x3F800000;
    pLookAt->secondPivotA = 0;
    pLookAt->secondWeightA = 0x3F80000000000000LL;
    pLookAt->secondPivotB = 0;
    pLookAt->secondWeightB = 0x3F80000000000000LL;
    pLookAt->secondPivotC = 0;
    pLookAt->secondWeightC = 0x3F80000000000000LL;
    pLookAt->secondPivotD = 0;
    pLookAt->secondWeightD = 0x3F80000000000000LL;
    pLookAt->secondPivotE = 0;
    pLookAt->secondWeightE = 0x3F80000000000000LL;
    pLookAt->secondLookFlag = 0;
    pLookAt->thirdActive = 0;
    pLookAt->thirdFlags = 0;
    pLookAt->thirdState = 0;
    pLookAt->thirdSpeedType = 0;
    pLookAt->thirdTargetPosX = 0.0f;
    pLookAt->thirdTargetPosY = 0.0f;
    pLookAt->thirdTargetPosZ = 0.0f;
    pLookAt->pThirdTargetMesh = 0;
    pLookAt->thirdHelperId = 0;
    pLookAt->thirdPitchRad = 0.0f;
    pLookAt->thirdYawRad = 0.0f;
    pLookAt->thirdNeedUpdate = 0;
    pLookAt->thirdInitScaleX = 0x3F800000;
    pLookAt->thirdInitScaleZ = 0;
    pLookAt->thirdInitQuat = 0x3F80000000000000LL;
    pLookAt->thirdInitBias = 0;
    pLookAt->thirdInitOffset = 0;
    pLookAt->thirdInitWeight = 0x3F800000;
    pLookAt->thirdPivotA = 0;
    pLookAt->thirdWeightA = 0x3F80000000000000LL;
    pLookAt->thirdPivotB = 0;
    pLookAt->thirdWeightB = 0x3F80000000000000LL;
    pLookAt->thirdPivotC = 0;
    pLookAt->thirdWeightC = 0x3F80000000000000LL;
    pLookAt->thirdPivotD = 0;
    pLookAt->thirdWeightD = 0x3F80000000000000LL;
    pLookAt->thirdPivotE = 0;
    pLookAt->thirdWeightE = 0x3F80000000000000LL;
    pLookAt->thirdLookFlag = 0;
}
#else
INCLUDE_ASM(mdlLookAtReset);
#endif

#endif

INCLUDE_ASM(mdlLookAtRequestStart);
void mdlLookAtRequestStartAngle(mdlLookAtWork_s *a_hLookAt, u32 a_Flags, u32 a_SpeedType, f32 a_PitchAngleDeg, f32 a_YawAngleDeg)
{
    mdlLookAtParam_t param;

    gfdDevMemSetZero(&param, sizeof(param));
    param.Flags = a_Flags;
    param.TargetType = 3;
    param.SpeedType = a_SpeedType;
    param.PhysicsCalcCount = 0;
    param.PitchAngleDeg = a_PitchAngleDeg;
    param.YawAngleDeg = a_YawAngleDeg;
    mdlLookAtRequestStart(a_hLookAt, &param);
}

void appResrcModelLookAtReset(appResrcLookAtState *state, s32 mask, s32 param, u32 index)
{
    s32 bits = mask;

    if ((mask & 7) != 0)
    {
        bits = mask;
    }
    else
    {
        bits = mask | 7;
    }
    if ((bits & 2) != 0)
    {
        s32 cur = state->lookAtState0;
        if (cur != 0 && cur != 5)
        {
            state->lookAtState0 = 4;
            state->lookAtParam0 = param;
            state->lookAtTimer0 = 0;
        }
    }
    if ((bits & 1) != 0)
    {
        s32 cur = state->lookAtState1;
        if (cur != 0 && cur != 5)
        {
            state->lookAtState1 = 4;
            state->lookAtParam1 = param;
            state->lookAtTimer1 = 0;
        }
        cur = state->lookAtState2;
        if (cur != 0 && cur != 5)
        {
            state->lookAtState2 = 4;
            state->lookAtParam2 = param;
            state[1].lookAtFlags = 0;
        }
    }
    if ((bits & 4) != 0)
    {
        s32 cur = state[1].lookAtMode;
        if (cur != 0 && cur != 5)
        {
            bool zero = (~bits & 0x22) != 0 || param == 0;
            state[1].lookAtMode = 4;
            state[1].lookAtArg = param;
            state[1].lookAtValue = zero ? 0 : 3;
        }
    }
    if (param == 0 && index <= 0x1F)
    {
        state[1].lookAtIndex = index;
        state[1].lookAtFlagBits = state[1].lookAtFlagBits | 0x80000;
    }
}

#ifdef NON_MATCHING
// 56/56 words differ
void mdlLookAtRequestLookAway(mdlLookAtParam *pParam, u32 mask, f32 x, f32 y, f32 z)
{
    if ((mask & 2) != 0 && pParam->firstEnabled == 1)
    {
        pParam->firstX = x;
        pParam->firstY = y;
        pParam->firstMode = pParam->firstMode ? 2 : 1;
        pParam->firstZ = z;
        pParam->cachedState = pParam->cachedMode;
    }
    if ((mask & 1) != 0)
    {
        if (pParam->secondEnabled == 1)
        {
            pParam->secondX = x;
            pParam->secondY = y;
            pParam->secondMode = pParam->secondMode ? 2 : 1;
            pParam->secondZ = z;
            pParam->cachedAux = pParam->cachedCount;
        }
        if (pParam->thirdEnabled == 1)
        {
            pParam->thirdX = x;
            pParam->thirdY = y;
            pParam->thirdMode = pParam->thirdMode ? 2 : 1;
            pParam->thirdZ = z;
            pParam->cachedPhase = pParam->cachedStep;
        }
    }
    if ((mask & 4) != 0 && pParam->fourthEnabled == 1)
    {
        pParam->fourthX = x;
        pParam->fourthY = y;
        pParam->fourthMode = pParam->fourthMode ? 2 : 1;
        pParam->fourthZ = z;
        pParam->cachedFrame = pParam->cachedRate;
    }
}

#else
#ifdef NON_MATCHING
// 56/56 words differ
void mdlLookAtRequestLookAway(mdlLookAtParam *pParam, u32 mask, f32 x, f32 y, f32 z)
{
    if ((mask & 2) && pParam->firstEnabled == 1)
    {
        pParam->firstX = x;
        pParam->firstY = y;
        pParam->firstZ = z;
        pParam->firstMode = (pParam->firstMode != 0) + 1;
        pParam->cachedState = pParam->cachedMode;
    }
    if (mask & 1)
    {
        if (pParam->secondEnabled == 1)
        {
            pParam->secondX = x;
            pParam->secondY = y;
            pParam->secondZ = z;
            pParam->secondMode = (pParam->secondMode != 0) + 1;
            pParam->cachedAux = pParam->cachedCount;
        }
        if (pParam->thirdEnabled == 1)
        {
            pParam->thirdX = x;
            pParam->thirdY = y;
            pParam->thirdZ = z;
            pParam->thirdMode = (pParam->thirdMode != 0) + 1;
            pParam->cachedPhase = pParam->cachedStep;
        }
    }
    if ((mask & 4) && pParam->fourthEnabled == 1)
    {
        pParam->fourthX = x;
        pParam->fourthY = y;
        pParam->fourthZ = z;
        pParam->fourthMode = (pParam->fourthMode != 0) + 1;
        pParam->cachedFrame = pParam->cachedRate;
    }
}

#else
#ifdef NON_MATCHING
// 23/56 words differ
void mdlLookAtRequestLookAway(mdlLookAtParam *pParam, u32 mask, f32 x, f32 y, f32 z)
{
    s32 mode;

    if ((mask & 2) && pParam->firstEnabled == 1) {
        mode = pParam->firstMode;
        pParam->firstX = x;
        pParam->firstY = y;
        pParam->firstMode = mode != 0 ? 2 : 1;
        pParam->firstZ = z;
        pParam->cachedState = pParam->cachedMode;
    }
    if (mask & 1) {
        if (pParam->secondEnabled == 1) {
            mode = pParam->secondMode;
            pParam->secondX = x;
            pParam->secondY = y;
            pParam->secondMode = mode != 0 ? 2 : 1;
            pParam->secondZ = z;
            pParam->cachedAux = pParam->cachedCount;
        }
        if (pParam->thirdEnabled == 1) {
            mode = pParam->thirdMode;
            pParam->thirdX = x;
            pParam->thirdY = y;
            pParam->thirdMode = mode != 0 ? 2 : 1;
            pParam->thirdZ = z;
            pParam->cachedPhase = pParam->cachedStep;
        }
    }
    if ((mask & 4) && pParam->fourthEnabled == 1) {
        mode = pParam->fourthMode;
        pParam->fourthX = x;
        pParam->fourthY = y;
        pParam->fourthMode = mode != 0 ? 2 : 1;
        pParam->fourthZ = z;
        pParam->cachedFrame = pParam->cachedRate;
    }
}

#else
#ifdef NON_MATCHING
// 23/56 words differ
void mdlLookAtRequestLookAway(mdlLookAtParam *pParam, u32 mask, f32 x, f32 y, f32 z)
{
    if ((mask & 2) != 0 && pParam->firstEnabled == 1) {
        pParam->firstX = x;
        pParam->firstY = y;
        pParam->firstMode = 1 + (pParam->firstMode != 0);
        pParam->firstZ = z;
        pParam->cachedState = pParam->cachedMode;
    }
    if ((mask & 1) != 0) {
        if (pParam->secondEnabled == 1) {
            pParam->secondX = x;
            pParam->secondY = y;
            pParam->secondMode = 1 + (pParam->secondMode != 0);
            pParam->secondZ = z;
            pParam->cachedAux = pParam->cachedCount;
        }
        if (pParam->thirdEnabled == 1) {
            pParam->thirdX = x;
            pParam->thirdY = y;
            pParam->thirdMode = 1 + (pParam->thirdMode != 0);
            pParam->thirdZ = z;
            pParam->cachedPhase = pParam->cachedStep;
        }
    }
    if ((mask & 4) != 0 && pParam->fourthEnabled == 1) {
        pParam->fourthX = x;
        pParam->fourthY = y;
        pParam->fourthMode = 1 + (pParam->fourthMode != 0);
        pParam->fourthZ = z;
        pParam->cachedFrame = pParam->cachedRate;
    }
}

#else
INCLUDE_ASM(mdlLookAtRequestLookAway);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 23/56 words differ
void mdlLookAtSetTargetPosDefault(mdlLookAtWork_s *a_hLookAt, f32 a_TargetPosX, f32 a_TargetPosY, f32 a_TargetPosZ)
{
    s32 flags = a_hLookAt->flags;

    if ((flags & 2) != 0 && a_hLookAt->state == 1)
    {
        s32 needUpdate = a_hLookAt->needUpdate;
        a_hLookAt->targetPosX = a_TargetPosX;
        a_hLookAt->targetPosY = a_TargetPosY;
        s32 mode = 1;
        if (needUpdate)
        {
            mode = 2;
        }
        a_hLookAt->needUpdate = mode;
        s32 cache = a_hLookAt->cacheX;
        a_hLookAt->targetPosZ = a_TargetPosZ;
        a_hLookAt->cacheY = cache;
    }
    if ((flags & 1) != 0)
    {
        if (a_hLookAt->altState == 1)
        {
            s32 needUpdate = a_hLookAt->altNeedUpdate;
            a_hLookAt->altTargetPosX = a_TargetPosX;
            a_hLookAt->altTargetPosY = a_TargetPosY;
            s32 mode = 1;
            if (needUpdate)
            {
                mode = 2;
            }
            a_hLookAt->altNeedUpdate = mode;
            s32 cache = a_hLookAt->cacheP;
            a_hLookAt->altTargetPosZ = a_TargetPosZ;
            a_hLookAt->cacheQ = cache;
        }
        if (a_hLookAt->secondState == 1)
        {
            s32 needUpdate = a_hLookAt->secondNeedUpdate;
            a_hLookAt->secondTargetPosX = a_TargetPosX;
            a_hLookAt->secondTargetPosY = a_TargetPosY;
            s32 mode = 1;
            if (needUpdate)
            {
                mode = 2;
            }
            a_hLookAt->secondNeedUpdate = mode;
            s32 cache = a_hLookAt->cacheR;
            a_hLookAt->secondTargetPosZ = a_TargetPosZ;
            a_hLookAt->cacheS = cache;
        }
    }
    if ((flags & 4) != 0 && a_hLookAt->thirdState == 1)
    {
        s32 needUpdate = a_hLookAt->thirdNeedUpdate;
        a_hLookAt->thirdTargetPosX = a_TargetPosX;
        a_hLookAt->thirdTargetPosY = a_TargetPosY;
        s32 mode = 1;
        if (needUpdate)
        {
            mode = 2;
        }
        a_hLookAt->thirdNeedUpdate = mode;
        s32 cache = a_hLookAt->thirdLastDelta;
        a_hLookAt->thirdTargetPosZ = a_TargetPosZ;
        a_hLookAt->thirdLastRate = cache;
    }
}

#else
#ifdef NON_MATCHING
// 24/120 words differ
void mdlLookAtSetTargetPosDefault(mdlLookAtWork_s *a_hLookAt, f32 a_TargetPosX, f32 a_TargetPosY, f32 a_TargetPosZ)
{
    s32 flags;
    s32 mode;
    s32 cached;

    flags = a_hLookAt->flags;
    if ((flags & 2) && a_hLookAt->state == 1)
    {
        mode = a_hLookAt->needUpdate;
        a_hLookAt->targetPosX = a_TargetPosX;
        a_hLookAt->targetPosY = a_TargetPosY;
        a_hLookAt->needUpdate = mode ? 2 : 1;
        cached = a_hLookAt->cacheX;
        a_hLookAt->targetPosZ = a_TargetPosZ;
        a_hLookAt->cacheY = cached;
    }
    if (flags & 1)
    {
        if (a_hLookAt->altState == 1)
        {
            mode = a_hLookAt->altNeedUpdate;
            a_hLookAt->altTargetPosX = a_TargetPosX;
            a_hLookAt->altTargetPosY = a_TargetPosY;
            a_hLookAt->altNeedUpdate = mode ? 2 : 1;
            cached = a_hLookAt->cacheP;
            a_hLookAt->altTargetPosZ = a_TargetPosZ;
            a_hLookAt->cacheQ = cached;
        }
        if (a_hLookAt->secondState == 1)
        {
            mode = a_hLookAt->secondNeedUpdate;
            a_hLookAt->secondTargetPosX = a_TargetPosX;
            a_hLookAt->secondTargetPosY = a_TargetPosY;
            a_hLookAt->secondNeedUpdate = mode ? 2 : 1;
            cached = a_hLookAt->cacheR;
            a_hLookAt->secondTargetPosZ = a_TargetPosZ;
            a_hLookAt->cacheS = cached;
        }
    }
    if ((flags & 4) && a_hLookAt->thirdState == 1)
    {
        mode = a_hLookAt->thirdNeedUpdate;
        a_hLookAt->thirdTargetPosX = a_TargetPosX;
        a_hLookAt->thirdTargetPosY = a_TargetPosY;
        a_hLookAt->thirdNeedUpdate = mode ? 2 : 1;
        cached = a_hLookAt->thirdLastDelta;
        a_hLookAt->thirdTargetPosZ = a_TargetPosZ;
        a_hLookAt->thirdLastRate = cached;
    }
}

#else
INCLUDE_ASM(mdlLookAtSetTargetPosDefault);
#endif

#endif

void mdlLookAtSetFlag(mdlLookAtWork_s *pWork, bool bResult)
{
    pWork->lastResult = bResult ? 1 : 2;
}

INCLUDE_ASM(mdlLookAtUpdateTask);
char *mdlLookAtGetNodeName(u32 a_NodeType)
{
    if (a_NodeType > 3)
    {
        return NULL;
    }
    return s_NodeName[a_NodeType];
}

#ifdef NON_MATCHING
// 40/48 words differ
gfdNode *mdlLookAtUpdateEyeLimitAngleRecursive(gfdNode *pNode, char bRoot)
{
    gfdNode *pChild;
    gfdNode *pResult;
    gfdProperty *pProperty;

    if (pNode->link.terminate != 0 && (bRoot & 1) == 0)
    {
        return NULL;
    }
    pProperty = pNode->property;
    if (pProperty != NULL
        && (gfdPropertyFind(pProperty, "eyeUpLimit") != NULL || gfdPropertyFind(pProperty, "eyeDownLimit") != NULL
            || gfdPropertyFind(pProperty, "eyeInLimit") != NULL || gfdPropertyFind(pProperty, "eyeOutLimit") != NULL))
    {
        return pNode;
    }
    pChild = (gfdNode *)pNode->link.child;
    if (pChild == NULL)
    {
        return NULL;
    }
    while (1)
    {
        pResult = mdlLookAtUpdateEyeLimitAngleRecursive(pChild, 0);
        if (pResult != NULL)
        {
            break;
        }
        pChild = pChild->link.next;
        if (pChild == NULL)
        {
            return NULL;
        }
    }
    return pResult;
}

#else
#ifdef NON_MATCHING
// 4/56 words differ
gfdNode *mdlLookAtUpdateEyeLimitAngleRecursive(gfdNode *pNode, char bRoot)
{
    gfdProperty *pProperty;
    gfdNode *pChild;
    gfdNode *pFound;

    if (pNode->link.terminate && !(bRoot & 1))
    {
        return NULL;
    }
    pProperty = pNode->property;
    if (pProperty != NULL)
    {
        if (gfdPropertyFind(pProperty, "eyeUpLimit") || gfdPropertyFind(pProperty, "eyeDownLimit") ||
            gfdPropertyFind(pProperty, "eyeInLimit") || gfdPropertyFind(pProperty, "eyeOutLimit"))
        {
            return pNode;
        }
    }
    for (pChild = (gfdNode *)pNode->link.child; pChild != NULL; pChild = pChild->link.next)
    {
        pFound = mdlLookAtUpdateEyeLimitAngleRecursive(pChild, 0);
        if (pFound != NULL)
        {
            return pFound;
        }
    }
    return NULL;
}

#else
#ifdef NON_MATCHING
// 4/56 words differ
gfdNode *mdlLookAtUpdateEyeLimitAngleRecursive(gfdNode *pNode, char bRoot)
{
    gfdProperty *pProperty;
    gfdNode *pChild;
    gfdNode *pFound;

    if (pNode->link.terminate == 0 || (bRoot & 1)) {
        pProperty = pNode->property;
        if (pProperty != NULL) {
            if (gfdPropertyFind(pProperty, "eyeUpLimit") != NULL || gfdPropertyFind(pProperty, "eyeDownLimit") != NULL ||
                gfdPropertyFind(pProperty, "eyeInLimit") != NULL || gfdPropertyFind(pProperty, "eyeOutLimit") != NULL) {
                return pNode;
            }
        }
        for (pChild = (gfdNode *)pNode->link.child; pChild != NULL; pChild = pChild->link.next) {
            pFound = mdlLookAtUpdateEyeLimitAngleRecursive(pChild, 0);
            if (pFound != NULL) {
                return pFound;
            }
        }
    }
    return NULL;
}

#else
INCLUDE_ASM(mdlLookAtUpdateEyeLimitAngleRecursive);
#endif

#endif

#endif

INCLUDE_ASM(mdlLookAtUpdateMotion);
INCLUDE_ASM(sprCalcLookAngle);
#ifdef NON_MATCHING
// 14/56 words differ
f32 sprGetAspectRatio(void)
{
    f32 ratio;

    sprScreenWidth[0] = 920.0f;
    sprScreenWidth[1] = 40.0f;
    sprScreenHeight = 300.0f;
    ratio = *gameDataPtr * 14.0f;
    sprScreenScale = ratio * 16.0f;
    return ratio;
}

#else
#ifdef NON_MATCHING
// 14/56 words differ
f32 sprGetAspectRatio(void)
{
    sprScreenWidth[0] = 920.0f;
    sprScreenWidth[1] = 40.0f;
    sprScreenHeight = 300.0f;
    f32 ratio = *gameDataPtr * 14.0f;
    sprScreenScale = ratio * 16.0f;
    return ratio;
}

#else
INCLUDE_ASM(sprGetAspectRatio);
#endif

#endif
