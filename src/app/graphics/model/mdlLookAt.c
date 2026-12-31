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
INCLUDE_ASM(mdlLookAtRequestLookAway);
#endif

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
INCLUDE_ASM(mdlLookAtUpdateEyeLimitAngleRecursive);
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
INCLUDE_ASM(sprGetAspectRatio);
#endif
