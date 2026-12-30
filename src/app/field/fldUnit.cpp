#include "include_asm.h"
#include "app/field/fldUnit.h"
#include "app/resource/resrcSound.h"
#include "app/resource/resrcApp.h"
#include "app/field/anim/fldAnimCtrl.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/field/fldMisc.h"
#include "app/field/anim/fldAnimCtrl.h"
#include "target/core/src/animation/gfdAnimationEffector.h"
#include "app/bullet/bltSystem.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/utility/gfdMisc.h"
#include "app/field/fldCommon.h"
#include "target/core/src/animation/gfdBipedIK.h"
#include "app/field/fldLocal_3.h"
#include "app/field/fldLocal.h"
#include "app/field/fldEffect.h"
#include "app/graphics/model/mdlLookAt.h"
#include "lib/nn/gfx/detail.h"
#include "app/field/fldMisc.h"
#include "app/resource/resrcApp.h"
#include "app/field/fldLocal_3.h"
#include "app/field/fldLocal.h"
#include "app/field/fldEffect.h"
#include "target/core/src/utility/gfdMisc.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "app/field/fldMisc.h"
#include "app/resource/resrcApp.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "app/field/fldLocal_3.h"
#include "target/core/src/utility/gfdMisc.h"
#include "app/field/fldLocal.h"
#include "app/field/fldEffect.h"
#include "app/field/fldMisc.h"
#include "app/field/fldUnitAnimal.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(fldUnitInit);
void fldUnitAnimCtrlInit(fldUnit_t *pUnit, u16 animType)
{
    pUnit->animType = animType;
    sub_A987C0_ret_t *pTable = fldCmnGetTable(animType);
    fldAnimCtrlInit(reinterpret_cast<fldAnimCtrl_t *>(&pUnit->animCtrl), reinterpret_cast<s64>(pTable) + 16, pTable->count, 0, 59, pUnit->pRes, reinterpret_cast<s64>(pUnit), reinterpret_cast<s64>(unitAnimCheckCondition), reinterpret_cast<s64>(unitAnimCalcMoveRatio), reinterpret_cast<s64>(unitAnimCalcRotRatio));
    fldAnimCtrlSetState(reinterpret_cast<fldAnimCtrl_t *>(&pUnit->animCtrl), 1);
}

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
f32 unitAnimCalcRotRatio(void *pData, u8 curveType, f32 currentTime, f32 duration)
{
    f32 ratio = 0.0f;
    f32 end;

    switch (curveType) {
    case 1:
    case 2:
    case 3:
    case 6:
    case 9:
    case 13:
        ratio = 1.0f;
        break;
    case 4:
    case 7:
        end = duration + (-1.0f / 30.0f);
        return fldCalcRateDec(currentTime, 0.0f, end);
    case 10:
        end = (duration * 8.0f) / 20.0f;
        return fldCalcRateDec(currentTime, 0.0f, end);
    case 12:
        end = 4.0f / 15.0f;
        return fldCalcRateDec(currentTime, 0.0f, end);
    case 15:
        end = 0.4f;
        return fldCalcRateDec(currentTime, 0.0f, end);
    default:
        break;
    }
    return ratio;
}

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

bool fldUnitCheckValid(fldUnit_t *pUnit)
{
    return pUnit->pRes != nullptr;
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
#ifdef NON_MATCHING
// 11/20 words differ
void fldUnitResetMotionWork(fldUnitMotionWork *pWork)
{
    pWork->subState = 0;
    pWork->flags &= 0xFFFCFFFFFFFFFFFFLL;
    pWork->pending = 0;
    pWork->prevState = 0;
    pWork->lastVal = pWork->curVal;
    pWork->prevCount = pWork->count;
}

#else
#ifdef NON_MATCHING
// 14/20 words differ
void fldUnitResetMotionWork(fldUnitMotionWork *pWork)
{
    u64 *pClear = (u64 *)&pWork->unk2d8[4];
    u64 *pDst = (u64 *)pWork->unk2f4;
    u64 *pSrc = (u64 *)pWork->unk3d4;

    pWork->subState = 0;
    *pClear = 0;
    pWork->flags &= 0xFFFCFFFFFFFFFFFFLL;
    pWork->pending = 0;
    pWork->prevState = 0;
    pWork->lastVal = pWork->curVal;
    *pDst = *pSrc;
    pWork->prevCount = pWork->count;
}

#else
#ifdef NON_MATCHING
// 14/20 words differ
void fldUnitResetMotionWork(fldUnitMotionWork *pWork)
{
    s64 *pClear = reinterpret_cast<s64 *>(&pWork->unk2d8[4]);
    s64 *pDst = reinterpret_cast<s64 *>(pWork->unk2f4);
    s64 *pSrc = reinterpret_cast<s64 *>(pWork->unk3d4);
    pWork->subState = 0;
    *pClear = 0;
    pWork->flags &= 0xFFFCFFFFFFFFFFFFLL;
    s32 curVal = pWork->curVal;
    pWork->pending = 0;
    pWork->prevState = 0;
    pWork->lastVal = curVal;
    *pDst = *pSrc;
    pWork->prevCount = pWork->count;
}

#else
#ifdef NON_MATCHING
// 14/20 words differ
void fldUnitResetMotionWork(fldUnitMotionWork *pWork)
{
    s32 curVal;

    pWork->subState = 0;
    *(u64 *)&pWork->unk2d8[4] = 0;
    pWork->flags &= 0xFFFCFFFFFFFFFFFFLL;
    curVal = pWork->curVal;
    pWork->pending = 0;
    pWork->prevState = 0;
    pWork->lastVal = curVal;
    *(u64 *)pWork->unk2f4 = *(u64 *)pWork->unk3d4;
    pWork->prevCount = pWork->count;
}

#else
INCLUDE_ASM(fldUnitResetMotionWork);
#endif

#endif

#endif

#endif

void fldUnitSetPosition(fldUnit_t *pUnit, _VmathVector3 *pPos)
{
    if (pUnit->pRes) {
        if (pPos) {
            pUnit->posX.f0 = pPos->x;
            pUnit->posY = pPos->y;
            pUnit->posZ.f[0] = pPos->z;
        }
        _VmathVector3 pos;
        pos.x = pPos->x;
        pos.y = pPos->y;
        pos.z = pPos->z;
        appResrcSetTranslateNode(pUnit->pRes, &pos);
        pUnit->prevPosY = pUnit->posY;
        pUnit->flag |= 0x100000000ULL;
    }
}

INCLUDE_ASM(fldUnitSetMovePosition);
void fldUnitSetRotation(fldUnit_t *pUnit, _VmathQuat *pQuat)
{
    fldUnitSetForceRotation(pUnit, pQuat);
    pUnit->flag |= 0x100000000ULL;
}

INCLUDE_ASM(fldUnitSetForceRotation);
#ifdef NON_MATCHING
// 25/56 words differ
void fldUnitSetMoveRotation(fldUnit_t *pUnit, _VmathQuat *pRot, f32 deltaTime)
{
    u64 flag;
    u64 newFlag;
    u32 state;
    u32 trackCount;
    f32 ratio;

    pUnit->flag |= 0x20000000000000ULL;
    fldUnitSetForceRotation(pUnit, pRot);
    flag = pUnit->flag;
    newFlag = flag | 0x100000000ULL;
    pUnit->flag = newFlag;
    if (!pUnit->pRes)
    {
        pUnit->flag = newFlag & 0xFFEFFFFFFFFFFFFFULL;
        pUnit->state = 2;
        return;
    }
    state = (u16)pUnit->state;
    trackCount = fldAnimCtrlGetTrackSlotCount(reinterpret_cast<fldAnimCtrl_t *>(&pUnit->animCtrl));
    if ((flag & 8) || state - 5 <= 1)
    {
        if (trackCount <= 1)
        {
            ratio = pUnit->accel.f[2];
            if (ratio <= 0.0f || ratio >= 1.0f)
            {
                pUnit->flag &= 0xFFEFFFFFFFFFFFFFULL;
                pUnit->state = 6;
            }
        }
    }
    else if (trackCount <= 1)
    {
        ratio = pUnit->accel.f[2];
        if (ratio <= 0.0f || ratio >= 1.0f)
        {
            pUnit->flag &= 0xFFEFFFFFFFFFFFFFULL;
            pUnit->state = 2;
        }
    }
}
#else
INCLUDE_ASM(fldUnitSetMoveRotation);
#endif

bool fldUnitCheckCrouch(fldUnit_t *pUnit)
{
    if (pUnit->pRes)
    {
        u32 idx = (u16)pUnit->state - 5;
        if (idx < 2)
        {
            return true;
        }
        return ((u8)pUnit->flag >> 3) & 1;
    }
    return false;
}

#ifdef NON_MATCHING
// 7/48 words differ
void fldUnitUpdateNode(fldUnit_t *pUnit)
{
    f32 halfYaw;
    f32 sinHalf;
    f32 cosHalf;
    f32 x;
    f32 y;
    appResrcUnit *pRes;
    _VmathQuat *pRot;
    _VmathQuat tmp;

    if (pUnit->pRes && (pUnit->flag & 0x800000000ULL) == 0) {
        pRot = reinterpret_cast<_VmathQuat *>(&pUnit->posZ.f[2]);
        halfYaw = fldMiscGetEulerY(pRot) * 0.5f;
        sinHalf = j_sinf_got(halfYaw);
        cosHalf = j_cosf_got(halfYaw);
        x = pUnit->posX.f0;
        pRot->x = 0.0f;
        pRot->y = sinHalf;
        y = pUnit->posY;
        pRes = pUnit->pRes;
        pRot->z = 0.0f;
        pRot->w = cosHalf;
        tmp.x = x;
        tmp.y = y;
        tmp.z = pUnit->posZ.f[0];
        appResrcSetTranslateNode(pRes, reinterpret_cast<_VmathVector3 *>(&tmp));
        x = pRot->x;
        y = pRot->y;
        pRes = pUnit->pRes;
        tmp.x = x;
        tmp.y = y;
        tmp.z = pRot->z;
        tmp.w = pRot->w;
        appResrcSetRotateNode(pRes, &tmp);
        gfdNodeEvaluateWorldTransform(appResrcGetNode(pUnit->pRes));
    }
}

#else
INCLUDE_ASM(fldUnitUpdateNode);
#endif

s32 fldUnitCheckFlagA(fldUnitObj *pUnit)
{
    return (pUnit->flags >> 3) & 1;
}

void fldUnitCacheNodes(fldUnitNodeCache *pCache)
{
    _VmathVector3 *pTranslate;
    _VmathQuat *pRotate;

    if (pCache->pResUnit && (pCache->flags & 8) == 0) {
        pTranslate = appResrcGetTranslateNode((appResrcUnit *)pCache->pResUnit);
        if (pTranslate) {
            *(f32 *)&pCache->posX = pTranslate->x;
            *(f32 *)&pCache->posY = pTranslate->y;
            *(f32 *)&pCache->posZ = pTranslate->z;
        }
        pRotate = appResrcGetRotateNode((appResrcUnit *)pCache->pResUnit);
        if (pRotate) {
            *(f32 *)&pCache->resId = pRotate->x;
            *(f32 *)&pCache->resIdHi = pRotate->y;
            *(f32 *)&pCache->scriptId = pRotate->z;
            *(f32 *)&pCache->resParam = pRotate->w;
        }
    }
}

u32 fldUnitGetColor(fldUnitInfo *pInfo)
{
    return pInfo->infoId;
}

#ifdef NON_MATCHING
// 11/36 words differ
void fldUnitSetColor(fldUnit_t *pUnit, u32 color)
{
    gfdRGBA *pCamColor;

    if (pUnit->pRes != nullptr) {
        pUnit->color = color;
        gfdMeshSetMaterialColor(appResrcGetMesh(pUnit->pRes), color);
        pCamColor = fldLocalGetResCamInfo(pUnit->pRes);
        gfdUInt32ToRGBA(color, pCamColor + 1);
        pCamColor[4].r &= ~0x20u;
        if (fldLocalCheckTaskRun((gfdTask *)pUnit->pTask, pUnit->taskArg) & 1) {
            fldEPLSetColor((gfdTask *)pUnit->pTask, color);
        }
    }
}

#else
#ifdef NON_MATCHING
// 11/36 words differ
void fldUnitSetColor(fldUnit_t *pUnit, u32 color)
{
    if (pUnit->pRes != NULL) {
        pUnit->color = color;
        gfdMeshSetMaterialColor(appResrcGetMesh(pUnit->pRes), color);
        fldLocal_B88300_ret_t *pCamInfo = fldLocalGetResCamInfo(pUnit->pRes);
        gfdUInt32ToRGBA(color, reinterpret_cast<gfdRGBA *>(pCamInfo) + 1);
        reinterpret_cast<gfdRGBA *>(pCamInfo)[4].r &= ~0x20;
        if (fldLocalCheckTaskRun(reinterpret_cast<gfdTask *>(pUnit->pTask), pUnit->taskArg) & 1) {
            fldEPLSetColor(reinterpret_cast<gfdTask *>(pUnit->pTask), color);
        }
    }
}

#else
#ifdef NON_MATCHING
// 11/36 words differ
void fldUnitSetColor(fldUnit_t *pUnit, u32 color)
{
    if (pUnit->pRes)
    {
        pUnit->color = color;
        gfdMeshSetMaterialColor(appResrcGetMesh(pUnit->pRes), color);
        gfdRGBA *pCamColor = fldLocalGetResCamInfo(pUnit->pRes);
        gfdUInt32ToRGBA(color, pCamColor + 1);
        pCamColor[4].r &= ~0x20u;
        bool bRunning = fldLocalCheckTaskRun((gfdTask *)pUnit->pTask, pUnit->taskArg) & 1;
        if (bRunning)
            fldEPLSetColor((gfdTask *)pUnit->pTask, color);
    }
}

#else
#ifdef NON_MATCHING
// 11/36 words differ
void fldUnitSetColor(fldUnit_t *pUnit, u32 color)
{
    if (pUnit->pRes) {
        pUnit->color = color;
        gfdMeshSetMaterialColor(appResrcGetMesh(pUnit->pRes), color);
        gfdRGBA *pCam = fldLocalGetResCamInfo(pUnit->pRes);
        gfdUInt32ToRGBA(color, pCam + 1);
        pCam[4].r &= ~0x20u;
        if (fldLocalCheckTaskRun(reinterpret_cast<gfdTask *>(pUnit->pTask), pUnit->taskArg) & 1) {
            fldEPLSetColor(reinterpret_cast<gfdTask *>(pUnit->pTask), color);
        }
    }
}

#else
#ifdef NON_MATCHING
// 11/36 words differ
void fldUnitSetColor(fldUnit_t *pUnit, u32 color)
{
    gfdRGBA *pCamInfo;

    if (pUnit->pRes) {
        pUnit->color = color;
        gfdMeshSetMaterialColor(appResrcGetMesh(pUnit->pRes), color);
        pCamInfo = fldLocalGetResCamInfo(pUnit->pRes);
        gfdUInt32ToRGBA(color, pCamInfo + 1);
        pCamInfo[4].r &= ~0x20;
        if (fldLocalCheckTaskRun((gfdTask *)pUnit->pTask, pUnit->taskArg) & 1) {
            fldEPLSetColor((gfdTask *)pUnit->pTask, color);
        }
    }
}

#else
INCLUDE_ASM(fldUnitSetColor);
#endif

#endif

#endif

#endif

#endif

void fldUnitSetAlpha(fldUnit_t *pUnit, u8 alpha)
{
    gfdRGBA rgba;

    if (pUnit->pRes)
    {
        gfdUInt32ToRGBA(pUnit->color, &rgba);
        u32 r = rgba.r;
        u32 g = rgba.g;
        u32 b = rgba.b;
        fldUnitSetColor(pUnit, (r << 24) | (g << 16) | (b << 8) | alpha);
    }
}

void fldUnitMoveSpdUpdate(fldUnit_t *pUnit, _VmathVector3 *pMove, f32 deltaTime)
{
    if (pUnit->pRes)
    {
        fldUnitApplyMoveDir(pUnit, pMove, deltaTime);
        pUnit->saveMoveSpd = pUnit->moveSpd;
    }
}

void fldUnitTranslationKeyUpdate(fldUnit_t *pUnit, f32 deltaTime)
{
    if (pUnit->pRes) {
        if ((pUnit->flag & 0x200000000000080LL) == 0) {
            unitUpdateTranslation(pUnit, deltaTime);
        }
        pUnit->prevPosY = pUnit->posY;
    }
}

INCLUDE_ASM(fldUnitAnimUpdate);
bool fldUnitCheckAnimCorrect(appResrcUnit **ppRes)
{
    if (!*ppRes) {
        return true;
    }
    return fldAnimCtrlGetAnimID(reinterpret_cast<fldAnimCtrl_t *>(ppRes + 38)) == appResrcAnimationGetNumber(*ppRes, 0);
}

#ifdef NON_MATCHING
// 23/32 words differ
void fldUnitSetMoveMode(fldUnitMoveState *pState, u16 mode)
{
    if (pState->pTarget == 0) {
        return;
    }
    pState->moveMode = mode;
    if (mode <= 0x38 && ((1LL << mode) & 0x11000AA0001B300LL) != 0) {
        pState->subState = 0;
        pState->unk2dc = 0;
        pState->flags &= 0xFFFCFFFFFFFFFFFFLL;
        pState->pending = 0;
        pState->prevState = 0;
        pState->lastIdx = pState->curIdx;
        pState->lastVal = pState->curVal;
        pState->lastKey = pState->curKey;
    }
}

#else
INCLUDE_ASM(fldUnitSetMoveMode);
#endif

s32 fldUnitCheckMoveState(fldUnit_t *pUnit)
{
    u32 idx;
    if (pUnit->pRes && (idx = (u16)pUnit->state - 2, idx <= 26))
    {
        return (0x4000011u >> idx) & 1;
    }
    return 0;
}

s32 fldUnitCheckIdleState(fldUnit_t *pUnit)
{
    u32 idx;
    if (pUnit->pRes && (idx = (u16)pUnit->state - 3, idx <= 15))
    {
        return (0x8003u >> idx) & 1;
    }
    return 0;
}

INCLUDE_ASM(unitStateUpdate);
#ifdef NON_MATCHING
// 27/56 words differ
f32 unitGetRatioFOOT(fldUnit_t *pUnit)
{
    f32 ratio;
    f32 duration;
    f32 scaled;
    f32 result;
    s32 whole;
    u8 rotKind;

    if (pUnit->pRes)
    {
        ratio = appResrcAnimationGetCurrentTime(pUnit->pRes, 0);
        if (pUnit->pRes)
        {
            duration = appResrcAnimationGetDuration(pUnit->pRes, 0);
        }
        else
        {
            duration = 0.0f;
        }
        ratio = fldCalcRateLinear(ratio, 0.0f, duration);
    }
    else
    {
        ratio = 0.0f;
    }
    rotKind = fldAnimCtrlGetRotKind(reinterpret_cast<fldAnimCtrl_t *>(&pUnit->animCtrl));
    if (rotKind == 9)
    {
        whole = (s32)(ratio * 4.0f);
        scaled = ratio * 4.0f;
        return scaled - (f32)whole;
    }
    if (rotKind == 8)
    {
        scaled = ratio / 0.33333334f;
        whole = (s32)scaled;
        return scaled - (f32)whole;
    }
    result = (ratio + ratio) - (f32)(s32)(ratio + ratio);
    if (rotKind != 7)
    {
        return ratio;
    }
    return result;
}
#else
INCLUDE_ASM(unitGetRatioFOOT);
#endif

INCLUDE_ASM(fldUnitCheckAnimBlending);
INCLUDE_ASM(unitAnimSet);
INCLUDE_ASM(unitPlayCBUpdate);
bool fldUnitCheckMoveMode(fldUnitWork *pWork)
{
    return pWork->pUnit && pWork->state == 4;
}

INCLUDE_ASM(fldUnitUpdateGroundPose);
INCLUDE_ASM(fldUnitUpdateRotation);
#ifdef NON_MATCHING
// 14/20 words differ
char fldUnitCheckWait(fldUnit_t *pUnit)
{
    if (pUnit->pRes) {
        u32 idx = static_cast<u16>(pUnit->state) - 1;
        if (idx <= 0x32) {
            return (0x5082004810211ULL >> idx) & 1;
        }
    }
    return 0;
}

#else
char fldUnitCheckWait(fldUnit_t *pUnit)
{
    u32 idx;

    if (pUnit->pRes && (idx = static_cast<u16>(pUnit->state) - 1, idx <= 0x32))
    {
        return (0x5082004810211ULL >> idx) & 1;
    }
    return 0;
}

#endif

s32 fldUnitCheckFlagB(fldUnitFlagB *pUnit)
{
    return (pUnit->flags >> 4) & 1;
}

INCLUDE_ASM(fldUnitCheckMove);
INCLUDE_ASM(fldUnitAdjustGround);
void fldUnitSetForcePosition(fldUnit_t *pUnit, _VmathVector3 *pPos)
{
    _VmathPoint3 pos;
    bltCollisionWeight *pCollision;

    if (pUnit->pRes) {
        if (pPos) {
            pUnit->posX.f0 = pPos->x;
            pUnit->posY = pPos->y;
            pUnit->posZ.f[0] = pPos->z;
            *(f32 *)&pUnit->lastPosX.w[3] = pPos->x;
            pUnit->lastPosY = pPos->y;
            *(f32 *)&pUnit->lastPosZ.w[0] = pPos->z;
        }
        pos.x = pPos->x;
        pos.y = pPos->y;
        pos.z = pPos->z;
        appResrcSetTranslateNode(pUnit->pRes, (_VmathVector3 *)&pos);
        pCollision = appResrcGetPhysicsCollision(pUnit->pRes, 0);
        if (pCollision) {
            pos.x = pPos->x;
            pos.y = pPos->y;
            pos.z = pPos->z;
            bltSystemCollisionSetForcePosition(pCollision, &pos);
        }
        pUnit->prevPosY = pUnit->posY;
        pUnit->flag &= ~0x100000000ULL;
    }
}

_VmathVector3 *fldUnitGetSavePosition(fldUnit_t *pUnit)
{
    return reinterpret_cast<_VmathVector3 *>(&pUnit->lastPosX.w[3]);
}

fldUnitRotation *fldUnitGetSaveRotation(fldUnit_t *pUnit)
{
    return reinterpret_cast<fldUnitRotation *>(&pUnit->lastPosZ.w[2]);
}

INCLUDE_ASM(fldUnitSetMoveSpd);
void fldUnitSetDefaultSpeed(fldUnitSpeedDefault *pSpeed)
{
    fldUnit_t *pUnit = reinterpret_cast<fldUnit_t *>(pSpeed);

    pUnit->runSpeed = 25.1999989f;
    pUnit->walkSpeed = 12.5999994f;
    pUnit->turnSpeed = 36.75f;
    pUnit->field_110 = 36.75f;
}

void fldUnitSetDefaultOrdSpeed(fldUnitSpeedOrd *pSpeed)
{
    fldUnit_t *pUnit = reinterpret_cast<fldUnit_t *>(pSpeed);

    pUnit->runSpeed = 20.6999989f;
    pUnit->walkSpeed = 12.8799992f;
    pUnit->turnSpeed = 27.5999985f;
}

#ifdef NON_MATCHING
// 6/8 words differ
void fldUnitSetDefaultMinSpeed(fldUnitSpeedMin *pSpeed)
{
    pSpeed->minSpeedA = 20.7f;
    pSpeed->minSpeedB = 9.0f;
}

#else
void fldUnitSetDefaultMinSpeed(fldUnitSpeedMin *pSpeed)
{
    pSpeed->minSpeedA = 20.6999989f;
    pSpeed->minSpeedB = 9.0f;
}

#endif

void fldUnitSetDefaultDungeonSpeed(fldUnitSpeedDefault *pSpeed)
{
    fldUnit_t *pUnit = reinterpret_cast<fldUnit_t *>(pSpeed);

    pUnit->runSpeed = 60.0f;
    pUnit->walkSpeed = 40.0f;
    pUnit->turnSpeed = 80.0f;
    pUnit->field_110 = 80.0f;
}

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

#ifdef NON_MATCHING
// 24/28 words differ
f32 fldUnitGetStateSpeed(fldUnit_t *pUnit)
{
    u32 bit;

    if (pUnit->pRes && (u16)pUnit->state <= 28) {
        bit = 1u << (u16)pUnit->state;
        if (bit & 0x40018) {
            return pUnit->runSpeed;
        }
        if (bit & 0x10000044) {
            if ((u16)(pUnit->state - 5) < 2 || (pUnit->flag & 8)) {
                return pUnit->turnAngle;
            }
            return pUnit->walkSpeed;
        }
    }
    return 0.0f;
}

#else
#ifdef NON_MATCHING
// 13/28 words differ
f32 fldUnitGetStateSpeed(fldUnit_t *pUnit)
{
    f32 speed = 0.0f;

    if (pUnit->pRes)
    {
        u32 state = static_cast<u16>(pUnit->state);
        if (state <= 28)
        {
            u32 bit = 1u << state;
            if (bit & 0x40018)
            {
                speed = pUnit->runSpeed;
            }
            else if (bit & 0x10000044)
            {
                if (state - 5 < 2 || (pUnit->flag & 8))
                {
                    speed = pUnit->turnAngle;
                }
                else
                {
                    speed = pUnit->walkSpeed;
                }
            }
        }
    }
    return speed;
}

#else
f32 fldUnitGetStateSpeed(fldUnit_t *pUnit)
{
    f32 speed = 0.0f;
    if (pUnit->pRes) {
        u16 state = pUnit->state;
        switch (state) {
        case 2:
        case 6:
        case 28:
            if ((u16)(state - 5) < 2 || (pUnit->flag & 8)) {
                speed = pUnit->turnAngle;
            } else {
                speed = pUnit->walkSpeed;
            }
            break;
        case 3:
        case 4:
        case 18:
            speed = pUnit->runSpeed;
            break;
        }
    }
    return speed;
}

#endif

#endif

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
#ifdef NON_MATCHING
// 30/60 words differ
void fldUnitCalcDirection(fldUnitDirection *pUnit, _VmathVector3 *pOut)
{
    pOut->x = 0.0f;
    pOut->y = 0.0f;
    pOut->z = 1.0f;
    if (pUnit->pTask)
    {
        f32 dirW = pUnit->dirW;
        f32 dirY = pUnit->dirY;
        f32 dirX = pUnit->dirX;
        f32 dirZ = pUnit->dirZ;
        f32 w0 = dirW * 0.0f;
        f32 z0 = dirZ * 0.0f;
        f32 x0 = dirX * 0.0f;
        f32 y0 = dirY * 0.0f;
        f32 a = (w0 + dirY) - z0;
        f32 d = (w0 + z0) - dirX;
        f32 f = (dirW + x0) - y0;
        f32 e = dirZ + (y0 + x0);
        pOut->x = dirY * f + ((dirW * a + dirX * e) - dirZ * d);
        pOut->y = ((pUnit->dirY * e + d * pUnit->dirW) - f * pUnit->dirX) + a * pUnit->dirZ;
        f32 z = (e * pUnit->dirZ + f * pUnit->dirW) - a * pUnit->dirY;
        pOut->y = 0.0f;
        pOut->z = z + d * pUnit->dirX;
        fldVec3Normalize(pOut, pOut);
    }
}

#else
#ifdef NON_MATCHING
// 31/60 words differ
void fldUnitCalcDirection(fldUnitDirection *pUnit, _VmathVector3 *pOut)
{
    f32 w;
    f32 y;
    f32 x;
    f32 z;
    f32 t0;
    f32 t1;
    f32 t2;
    f32 t3;

    pOut->x = 0.0f;
    pOut->y = 0.0f;
    pOut->z = 1.0f;
    if (pUnit->pTask) {
        w = pUnit->dirW;
        y = pUnit->dirY;
        x = pUnit->dirX;
        z = pUnit->dirZ;
        t0 = (w * 0.0f + y) - z * 0.0f;
        t1 = y * 0.0f + x * 0.0f;
        t2 = (w + x * 0.0f) - y * 0.0f;
        t3 = (w * 0.0f + z * 0.0f) - x;
        pOut->x = y * t2 + ((w * t0 + x * (z + t1)) - z * t3);
        pOut->y = 0.0f;
        pOut->z = (((z + t1) * pUnit->dirZ + t2 * pUnit->dirW) - t0 * pUnit->dirY) + t3 * pUnit->dirX;
        fldVec3Normalize(pOut, pOut);
    }
}

#else
#ifdef NON_MATCHING
// 31/60 words differ
void fldUnitCalcDirection(fldUnitDirection *pUnit, _VmathVector3 *pOut)
{
    f32 a;
    f32 b;
    f32 c;
    f32 d;

    pOut->x = 0.0f;
    pOut->y = 0.0f;
    pOut->z = 1.0f;
    if (pUnit->pTask) {
        f32 dirW = pUnit->dirW;
        f32 dirY = pUnit->dirY;
        f32 dirX = pUnit->dirX;
        f32 dirZ = pUnit->dirZ;

        a = ((dirW * 0.0f) + dirY) - (dirZ * 0.0f);
        b = (dirX * 0.0f) + (dirY * 0.0f);
        c = (dirW + (dirX * 0.0f)) - (dirY * 0.0f);
        d = ((dirW * 0.0f) + (dirZ * 0.0f)) - dirX;
        pOut->x = (dirY * c) + (((dirW * a) + (dirX * (dirZ + b))) - (dirZ * d));
        pOut->y = (((pUnit->dirY * (dirZ + b)) + (d * pUnit->dirW)) - (c * pUnit->dirX)) + (a * pUnit->dirZ);
        dirZ = (dirZ + b) * pUnit->dirZ;
        dirW = c * pUnit->dirW;
        dirX = pUnit->dirX;
        dirY = a * pUnit->dirY;
        pOut->y = 0.0f;
        pOut->z = ((dirZ + dirW) - dirY) + (d * dirX);
        fldVec3Normalize(pOut, pOut);
    }
}

#else
#ifdef NON_MATCHING
// 31/60 words differ
void fldUnitCalcDirection(fldUnitDirection *pUnit, _VmathVector3 *pOut)
{
    pOut->x = 0.0f;
    pOut->y = 0.0f;
    pOut->z = 1.0f;
    if (pUnit->pTask)
    {
        f32 w = pUnit->dirW;
        f32 y = pUnit->dirY;
        f32 x = pUnit->dirX;
        f32 z = pUnit->dirZ;
        f32 a = (w * 0.0f + y) - z * 0.0f;
        f32 c = (w + x * 0.0f) - y * 0.0f;
        f32 b = y * 0.0f + x * 0.0f;
        f32 d = (w * 0.0f + z * 0.0f) - x;
        f32 zb = z + b;
        pOut->x = y * c + ((w * a + x * zb) - z * d);
        pOut->y = ((pUnit->dirY * zb + d * pUnit->dirW) - c * pUnit->dirX) + a * pUnit->dirZ;
        f32 e = zb * pUnit->dirZ;
        f32 f = c * pUnit->dirW;
        f32 g = pUnit->dirX;
        f32 h = a * pUnit->dirY;
        pOut->y = 0.0f;
        pOut->z = ((e + f) - h) + d * g;
        fldVec3Normalize(pOut, pOut);
    }
}

#else
#ifdef NON_MATCHING
// 31/60 words differ
void fldUnitCalcDirection(fldUnitDirection *pUnit, _VmathVector3 *pOut)
{
    pOut->x = 0.0f;
    pOut->y = 0.0f;
    pOut->z = 1.0f;
    if (pUnit->pTask) {
        f32 w = pUnit->dirW;
        f32 y = pUnit->dirY;
        f32 x = pUnit->dirX;
        f32 z = pUnit->dirZ;
        f32 v6 = (w * 0.0f + y) - z * 0.0f;
        f32 v7 = y * 0.0f + x * 0.0f;
        f32 v8 = (w + x * 0.0f) - y * 0.0f;
        f32 v9 = (w * 0.0f + z * 0.0f) - x;
        pOut->x = y * v8 + ((w * v6 + x * (z + v7)) - z * v9);
        pOut->y = ((pUnit->dirY * (z + v7) + v9 * pUnit->dirW) - v8 * pUnit->dirX) + v6 * pUnit->dirZ;
        f32 v10 = (z + v7) * pUnit->dirZ;
        f32 v11 = v8 * pUnit->dirW;
        f32 v12 = pUnit->dirX;
        f32 v13 = v6 * pUnit->dirY;
        pOut->y = 0.0f;
        pOut->z = ((v10 + v11) - v13) + v9 * v12;
        fldVec3Normalize(pOut, pOut);
    }
}

#else
#ifdef NON_MATCHING
// 35/60 words differ
void fldUnitCalcDirection(fldUnitDirection *pUnit, _VmathVector3 *pOut)
{
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    f32 a;
    f32 b;
    f32 c;
    f32 d;
    f32 zb;

    pOut->x = 0.0f;
    pOut->y = 0.0f;
    pOut->z = 1.0f;
    if (pUnit->pTask) {
        w = pUnit->dirW;
        y = pUnit->dirY;
        x = pUnit->dirX;
        z = pUnit->dirZ;
        a = ((w * 0.0f) + y) - (z * 0.0f);
        b = (y * 0.0f) + (x * 0.0f);
        c = (w + (x * 0.0f)) - (y * 0.0f);
        d = ((w * 0.0f) + (z * 0.0f)) - x;
        zb = z + b;
        pOut->x = (y * c) + (((w * a) + (x * zb)) - (z * d));
        pOut->y = (((pUnit->dirY * zb) + (d * pUnit->dirW)) - (c * pUnit->dirX)) + (a * pUnit->dirZ);
        pOut->z = (((zb * pUnit->dirZ) + (c * pUnit->dirW)) - (a * pUnit->dirY)) + (d * pUnit->dirX);
        pOut->y = 0.0f;
        fldVec3Normalize(pOut, pOut);
    }
}

#else
INCLUDE_ASM(fldUnitCalcDirection);
#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 11/16 words differ
bool fldUnitIsWait(fldUnitWork *pWork)
{
    if (pWork->pUnit) {
        u32 idx = static_cast<u16>(pWork->state) - 8;
        if (idx <= 0x30) {
            return (0x11000AA0001B3ULL >> idx) & 1;
        }
    }
    return 0;
}

#else
bool fldUnitIsWait(fldUnitWork *pWork)
{
    u32 index;

    if (pWork->pUnit) {
        index = (u16)pWork->state - 8;
        if (index <= 48) {
            return (0x11000AA0001B3ULL >> index) & 1;
        }
    }
    return 0;
}

#endif

#ifdef NON_MATCHING
// 41/52 words differ
void fldUnitSetStateImd(fldUnit_t *pUnit, u16 state)
{
    if (pUnit->pRes)
    {
        pUnit->state = state;
        if ((u16)pUnit->state <= 0x38 && ((1LL << (u16)pUnit->state) & 0x11000AA0001B300LL) != 0)
        {
            pUnit->moveSpd = 0.0f;
            pUnit->accel.f[1] = 0.0f;
            pUnit->accel.f[2] = 0.0f;
            pUnit->flag &= 0xFFFCFFFFFFFFFFFFLL;
            s32 w = pUnit->posZ.w[2];
            pUnit->latestPos.x = 0.0f;
            pUnit->subState = 0;
            *reinterpret_cast<s32 *>(&pUnit->latestMoveDir.x) = w;
            pUnit->latestMoveDir.y = pUnit->posZ.f[3];
            pUnit->latestMoveDir.z = pUnit->posZ.f[4];
            *reinterpret_cast<s32 *>(&pUnit->latestMoveDir.w) = pUnit->rotW;
        }
        unitStateUpdate(pUnit);
        unitAnimChange(pUnit, 0);
        unitAnimSet(pUnit);
        unitPlayCBUpdate(reinterpret_cast<fldUnitState *>(pUnit));
    }
}
#else
INCLUDE_ASM(fldUnitSetStateImd);
#endif

void fldUnitSetStateFlush(fldUnit_t *pUnit, u16 state)
{
    if (pUnit->pRes)
    {
        pUnit->stepCount = 0;
        fldAnimCtrlSetFlush(reinterpret_cast<fldAnimCtrl_t *>(&pUnit->animCtrl));
        if (pUnit->pRes)
        {
            pUnit->state = state;
            switch (state)
            {
            case 8:
            case 9:
            case 12:
            case 13:
            case 15:
            case 16:
            case 33:
            case 35:
            case 37:
            case 39:
            case 52:
            case 56:
                pUnit->moveSpd = 0.0f;
                pUnit->accel.f[1] = 0.0f;
                pUnit->accel.f[2] = 0.0f;
                pUnit->flag &= 0xFFFCFFFFFFFFFFFFLL;
                s32 w = pUnit->posZ.w[2];
                pUnit->latestPos.x = 0.0f;
                pUnit->subState = 0;
                *reinterpret_cast<s32 *>(&pUnit->latestMoveDir.x) = w;
                pUnit->latestMoveDir.y = pUnit->posZ.f[3];
                pUnit->latestMoveDir.z = pUnit->posZ.f[4];
                *reinterpret_cast<s32 *>(&pUnit->latestMoveDir.w) = pUnit->rotW;
                break;
            }
        }
        unitStateUpdate(pUnit);
    }
}

void fldUnitSetStateFlushImd(fldUnit_t *pUnit, u16 state)
{
    if (pUnit->pRes)
    {
        pUnit->stepCount = 0;
        fldAnimCtrlSetFlush(reinterpret_cast<fldAnimCtrl_t *>(&pUnit->animCtrl));
        if (pUnit->pRes)
        {
            pUnit->state = state;
            switch (state)
            {
            case 8:
            case 9:
            case 12:
            case 13:
            case 15:
            case 16:
            case 33:
            case 35:
            case 37:
            case 39:
            case 52:
            case 56:
                pUnit->moveSpd = 0.0f;
                pUnit->accel.f[1] = 0.0f;
                pUnit->accel.f[2] = 0.0f;
                pUnit->flag &= 0xFFFCFFFFFFFFFFFFLL;
                s32 w = pUnit->posZ.w[2];
                pUnit->latestPos.x = 0.0f;
                pUnit->subState = 0;
                *reinterpret_cast<s32 *>(&pUnit->latestMoveDir.x) = w;
                pUnit->latestMoveDir.y = pUnit->posZ.f[3];
                pUnit->latestMoveDir.z = pUnit->posZ.f[4];
                *reinterpret_cast<s32 *>(&pUnit->latestMoveDir.w) = pUnit->rotW;
                break;
            }
        }
        unitStateUpdate(pUnit);
    }
    unitAnimChange(pUnit, 1);
    unitAnimSet(pUnit);
    unitPlayCBUpdate(reinterpret_cast<fldUnitState *>(pUnit));
}

#ifdef NON_MATCHING
// 1/52 words differ
void fldUnitSetStateNoBlend(fldUnit_t *pUnit, u16 state)
{
    u64 flag = pUnit->flag | 0x100000000000000LL;
    appResrcUnit *pRes = pUnit->pRes;

    pUnit->flag = flag;
    if (pRes)
    {
        pUnit->state = state;
        switch (state)
        {
        case 8:
        case 9:
        case 12:
        case 13:
        case 15:
        case 16:
        case 33:
        case 35:
        case 37:
        case 39:
        case 52:
        case 56:
            pUnit->moveSpd = 0.0f;
            pUnit->accel.f[1] = 0.0f;
            pUnit->accel.f[2] = 0.0f;
            pUnit->flag = flag & 0xFFFCFFFFFFFFFFFFLL;
            s32 w = pUnit->posZ.w[2];
            pUnit->latestPos.x = 0.0f;
            pUnit->subState = 0;
            *reinterpret_cast<s32 *>(&pUnit->latestMoveDir.x) = w;
            pUnit->latestMoveDir.y = pUnit->posZ.f[3];
            pUnit->latestMoveDir.z = pUnit->posZ.f[4];
            *reinterpret_cast<s32 *>(&pUnit->latestMoveDir.w) = pUnit->rotW;
            break;
        }
        unitStateUpdate(pUnit);
        unitAnimChange(pUnit, 0);
        unitAnimSet(pUnit);
        unitPlayCBUpdate(reinterpret_cast<fldUnitState *>(pUnit));
        flag = pUnit->flag;
    }
    pUnit->flag = flag & 0xFEFFFFFFFFFFFFFFLL;
}
#else
INCLUDE_ASM(fldUnitSetStateNoBlend);
#endif

INCLUDE_ASM(fldUnitSetState);
bool fldUnitIsAnimLoop(appResrcUnit **ppRes)
{
    if (*ppRes == nullptr)
    {
        return false;
    }
    return appResrcAnimationCheckLoop(*ppRes, 0);
}


INCLUDE_ASM(fldUnitResetMove);
INCLUDE_ASM(fldUnitSetWaitState_0);
INCLUDE_ASM(fldUnitUpdateStateCode);
INCLUDE_ASM(fldUnitSetWaitStateImd);
INCLUDE_ASM(fldUnitSetWaitState);
INCLUDE_ASM(gfdQuatMakeRotationY);
INCLUDE_ASM(fldUnitSetWaitStateInit);
#ifdef NON_MATCHING
// 17/24 words differ
u32 fldUnitGetStateWord(u64 *pUnit)
{
    if (*pUnit) {
        u16 state = fldAnimCtrlGetState(reinterpret_cast<fldAnimCtrl_t *>(pUnit + 38));
        if (static_cast<u16>(state - 1) <= 0x32) {
            return (0x5082004810211ULL >> (state - 1)) & 1;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 12/24 words differ
u32 fldUnitGetStateWord(fldUnit_t *pUnit)
{
    s32 index;

    if (pUnit->pRes) {
        index = fldAnimCtrlGetState((fldAnimCtrl_t *)&pUnit->animCtrl) - 1;
        if ((u16)index <= 50) {
            return (0x5082004810211ULL >> index) & 1;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 17/24 words differ
u32 fldUnitGetStateWord(fldUnit_t *pUnit)
{
    if (pUnit->pRes)
    {
        u32 idx = fldAnimCtrlGetState(reinterpret_cast<fldAnimCtrl_t *>(&pUnit->animCtrl)) - 1;
        if (static_cast<u16>(idx) <= 0x32)
        {
            return (0x5082004810211ULL >> idx) & 1;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 17/24 words differ
u32 fldUnitGetStateWord(fldUnit_t *pUnit)
{
    if (pUnit->pRes) {
        u16 state = fldAnimCtrlGetState(reinterpret_cast<fldAnimCtrl_t *>(&pUnit->animCtrl));
        if ((u16)(state - 1) <= 0x32) {
            return (0x5082004810211ULL >> ((state - 1) & 0xFF)) & 1;
        }
    }
    return 0;
}

#else
INCLUDE_ASM(fldUnitGetStateWord);
#endif

#endif

#endif

#endif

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

s32 fldUnitGetMoveAction(fldUnit_t *pUnit)
{
    u64 flag;

    if (pUnit->pRes == nullptr) {
        return 1;
    }
    flag = pUnit->flag;
    if (flag & 0x800000000ULL) {
        return 47;
    }
    if (flag & 0x8000) {
        return 22;
    }
    if (flag & 0x4000) {
        return 30;
    }
    if (flag & 0x8) {
        return 5;
    }
    if (flag & 0x200000) {
        return 43;
    }
    if (flag & 0x2000) {
        return 17;
    }
    if (flag & 0x1000000) {
        return 51;
    }
    if (flag & 0x10000) {
        return 27;
    }
    if (flag & 0x400000) {
        return 44;
    }
    if (flag & 0x800000) {
        return 48;
    }
    return 1;
}

char fldUnitCheckAttack(fldUnit_t *pUnit)
{
    return pUnit->pRes && fldAnimCtrlGetState(reinterpret_cast<fldAnimCtrl_t *>(&pUnit->animCtrl)) == 8;
}

char fldUnitCheckCover(fldUnitState *pState)
{
    if (pState->pResrcUnit)
    {
        if ((pState->state & 0xFFFE) == 30)
        {
            return 1;
        }
        return (pState->flags >> 6) & 1;
    }
    return 0;
}

s32 fldUnitCheckActiveFlag(fldUnitState *pState)
{
    if (pState->pResrcUnit)
    {
        u32 idx = (u16)pState->state - 17;
        if (idx < 2)
        {
            return 1;
        }
        return (pState->flags >> 5) & 1;
    }
    return 0;
}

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

f32 fldUnitGetAnimCurrentRatio(fldUnit_t *pUnit)
{
    if (!pUnit->pRes)
    {
        return 0.0f;
    }
    f32 current = appResrcAnimationGetCurrentTime(pUnit->pRes, 0);
    f32 duration;
    if (pUnit->pRes)
    {
        duration = appResrcAnimationGetDuration(pUnit->pRes, 0);
    }
    else
    {
        duration = 0.0f;
    }
    return fldCalcRateLinear(current, 0.0f, duration);
}

void fldUnitUpdateAnimState(fldUnit_t *pUnit)
{
    if (pUnit->pRes)
    {
        s32 id = fldAnimCtrlSetFromTable(reinterpret_cast<fldAnimCtrl_t *>(&pUnit->animCtrl));
        s16 state = 1;
        if (id >= 0)
        {
            state = id;
        }
        pUnit->state = state;
    }
}

s32 fldUnitGetAnimState(u64 *pUnit)
{
    if (!*pUnit)
    {
        return 1;
    }
    s32 id = fldAnimCtrlFindEntryID(reinterpret_cast<fldAnimCtrl_t *>(pUnit + 38));
    if (id < 0)
    {
        return 1;
    }
    return id;
}

INCLUDE_ASM(fldUnitSetAnimSpeed);
f32 fldUnitGetAnimSpeed(fldUnit_t *pUnit)
{
    if (pUnit->pRes)
    {
        return fldAnimCtrlGetSpeed(reinterpret_cast<fldAnimCtrlSpeed *>(&pUnit->animCtrl));
    }
    return 1.0f;
}

INCLUDE_ASM(fldUnitSetMoveRatio);
void fldUnitSetClampedAlpha(fldUnitAlpha *pAlpha, u8 alpha)
{
    if (pAlpha->pRes)
    {
        pAlpha->alpha = alpha >= 127 ? 127 : alpha;
    }
}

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
void fldUnitDetachAnimEffect(appResrcUnit **ppRes)
{
    if (*ppRes)
    {
        gfdAnimEffector *pAnimEffector = reinterpret_cast<gfdAnimEffector *>(appResrcGetMesh(*ppRes)->animEffector);
        if (pAnimEffector)
        {
            gfdAnimEffectorDetachAllEffect(pAnimEffector, 0);
        }
    }
}

bool fldUnitCheckAnimEnd(fldUnit_t *pUnit)
{
    if (pUnit->pRes)
    {
        return fldAnimCtrlCheckAnimationEnd((fldAnimCtrl_t *)&pUnit->animCtrl);
    }
    return 1;
}


#ifdef NON_MATCHING
// 7/12 words differ
void fldUnitSetAnimEndBlock(fldUnit_t *pUnit, char flag)
{
    u64 bit = 0;

    if (pUnit->pRes)
    {
        if (flag & 1)
        {
            bit = 0x200000000000ULL;
        }
        pUnit->flag = (pUnit->flag & ~0x200000000000ULL) | bit;
    }
}

#else
#ifdef NON_MATCHING
// 6/12 words differ
void fldUnitSetAnimEndBlock(fldUnit_t *pUnit, char bBlock)
{
    if (pUnit->pRes) {
        pUnit->flag = (pUnit->flag & ~0x200000000000ULL) | ((bBlock & 1) ? 0x200000000000ULL : 0);
    }
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
void fldUnitSetAnimEndBlock(fldUnit_t *pUnit, char flag)
{
    u64 bit = 0;

    if (pUnit->pRes) {
        if (flag & 1) {
            bit = 0x200000000000ULL;
        }
        pUnit->flag = (pUnit->flag & 0xFFFFDFFFFFFFFFFFULL) | bit;
    }
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
void fldUnitSetAnimEndBlock(fldUnit_t *pUnit, char flag)
{
    if (pUnit->pRes)
    {
        u64 bit = 0x200000000000ULL;
        if (!(flag & 1))
        {
            bit = 0;
        }
        pUnit->flag = (pUnit->flag & 0xFFFFDFFFFFFFFFFFULL) | bit;
    }
}

#else
#ifdef NON_MATCHING
// 6/12 words differ
void fldUnitSetAnimEndBlock(fldUnit_t *pUnit, char flag)
{
    if (pUnit->pRes) {
        u64 bit = (flag & 1) ? 0x200000000000ULL : 0;
        pUnit->flag = (pUnit->flag & 0xFFFFDFFFFFFFFFFFULL) | bit;
    }
}

#else
#ifdef NON_MATCHING
// 6/12 words differ
void fldUnitSetAnimEndBlock(fldUnit_t *pUnit, char flag)
{
    if (pUnit->pRes) {
        u64 cur = pUnit->flag & 0xFFFFDFFFFFFFFFFFULL;
        if (flag & 1) {
            cur |= 0x200000000000ULL;
        }
        pUnit->flag = cur;
    }
}

#else
INCLUDE_ASM(fldUnitSetAnimEndBlock);
#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldUnitSetEmoteAnim);
INCLUDE_ASM(fldUnitSetEmoteAnimSub);
#ifdef NON_MATCHING
// 18/32 words differ
void fldUnitSetBlink(fldUnit_t *pUnit, char flag)
{
    if (pUnit->pRes)
    {
        if (appResrcGetAdditionalAnimationCount(pUnit->pRes) >= 1)
        {
            if (!(flag & 1))
            {
                appResrcAnimationClear(pUnit->pRes, 0, 0.0f);
            }
            else
            {
                appResrcAdditionalAnimationSet(pUnit->pRes, 0, 1, 1.0f / 15.0f, 1.0f);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 18/32 words differ
void fldUnitSetBlink(fldUnit_t *pUnit, char flag)
{
    if (!pUnit->pRes) {
        return;
    }
    if (appResrcGetAdditionalAnimationCount(pUnit->pRes) < 1) {
        return;
    }
    if (flag & 1) {
        appResrcAdditionalAnimationSet(pUnit->pRes, 0, 1, 0.06666667f, 1.0f);
        return;
    }
    appResrcAnimationClear(pUnit->pRes, 0, 0.0f);
}

#else
#ifdef NON_MATCHING
// 18/32 words differ
void fldUnitSetBlink(fldUnit_t *pUnit, char flag)
{
    if (pUnit->pRes) {
        if (appResrcGetAdditionalAnimationCount(pUnit->pRes) >= 1) {
            if (flag & 1) {
                appResrcAdditionalAnimationSet(pUnit->pRes, 0, 1, 1.0f / 15.0f, 1.0f);
            } else {
                appResrcAnimationClear(pUnit->pRes, 0, 0.0f);
            }
        }
    }
}

#else
INCLUDE_ASM(fldUnitSetBlink);
#endif

#endif

#endif

void fldUnitSetEmoteState(fldUnit_t *pUnit, s16 mode)
{
    pUnit->savedMode = mode;
    fldUnitApplyEmoteState(pUnit, mode);
}

INCLUDE_ASM(fldUnitApplyEmoteState);
#ifdef NON_MATCHING
// 16/32 words differ
void fldUnitSetFacialLinkedState(fldUnit_t *pUnit, char flag)
{
    s16 mode;

    if ((flag & 1) == 0)
    {
        pUnit->flag &= ~0x10000000000ull;
        return;
    }

    if (!pUnit->pRes)
    {
        mode = pUnit->savedMode;
    }
    else if (pUnit->state == 17)
    {
        mode = 4;
    }
    else if (pUnit->state == 18)
    {
        mode = 3;
    }
    else
    {
        mode = pUnit->savedMode;
    }

    fldUnitApplyEmoteState(pUnit, mode);
    pUnit->flag |= 0x10000000000ull;
}

#else
#ifdef NON_MATCHING
// 27/32 words differ
void fldUnitSetFacialLinkedState(fldUnit_t *pUnit, char flag)
{
    s16 mode;

    if (!(flag & 1)) {
        pUnit->flag &= ~0x10000000000ULL;
        return;
    }
    if (pUnit->pRes) {
        if (pUnit->state == 17) {
            mode = 4;
        } else if (pUnit->state == 18) {
            mode = 3;
        } else {
            mode = pUnit->savedMode;
        }
    } else {
        mode = pUnit->savedMode;
    }
    fldUnitApplyEmoteState(pUnit, mode);
    pUnit->flag |= 0x10000000000ULL;
}

#else
#ifdef NON_MATCHING
// 27/32 words differ
void fldUnitSetFacialLinkedState(fldUnit_t *pUnit, char flag)
{
    s16 mode;
    s32 state;

    if (!(flag & 1)) {
        pUnit->flag &= ~0x10000000000ULL;
        return;
    }
    mode = pUnit->savedMode;
    if (pUnit->pRes) {
        state = (u16)pUnit->state;
        if (state == 17) {
            mode = 4;
        } else if (state == 18) {
            mode = 3;
        }
    }
    fldUnitApplyEmoteState(pUnit, mode);
    pUnit->flag |= 0x10000000000ULL;
}

#else
INCLUDE_ASM(fldUnitSetFacialLinkedState);
#endif

#endif

#endif

INCLUDE_ASM(j_fldUnitApplyEmoteState);
void fldUnitUpdateEmoteState(fldUnit_t *pUnit)
{
    if (pUnit->flag & (1ULL << 40))
    {
        fldUnitApplyEmoteState(pUnit, pUnit->savedMode);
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
bool fldUnitIsMeshVisible(appResrcUnit **ppUnit)
{
    if (*ppUnit)
    {
        return gfdMeshIsVisible(appResrcGetMesh(*ppUnit));
    }
    return 0;
}


INCLUDE_ASM(fldUnitIsHidden);
void fldUnitDetachScene(fldUnit_t *pUnit, bool bVisible)
{
    gfdMesh *pMesh;

    if (pUnit->pRes != nullptr) {
        pMesh = appResrcGetMesh(pUnit->pRes);
        gfdMeshSetLightVisibleEnable(pMesh, 0);
        gfdMeshSetVisible(pMesh, bVisible);
        if (fldLocalCheckTaskRun((gfdTask *)pUnit->pTask, pUnit->taskArg) & 1) {
            fldRingBufRelease((gfdTask *)pUnit->pTask, bVisible);
        }
        pUnit->flag = (pUnit->flag & 0xFFFFFFFDFFFFFFFFULL) | (bVisible ? 0 : 0x200000000ULL);
    }
}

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

void fldUnitGetCollisCenterPos(fldUnitCollisCenter *pCollis, _VmathVector3 *pPos)
{
    pPos->x = *reinterpret_cast<f32 *>(&pCollis->centerX);
    pPos->y = *reinterpret_cast<f32 *>(&pCollis->centerY);
    pPos->z = *reinterpret_cast<f32 *>(&pCollis->centerZ);
}

INCLUDE_ASM(fldUnitGetCollisEdgePos);
f32 fldUnitGetRatio(fldUnitRatio *pRatio)
{
    return pRatio->ratio;
}

INCLUDE_ASM(fldUnitAttachPhysics);
INCLUDE_ASM(fldUnitDetachPhysics);
INCLUDE_ASM(fldMenuUpdate_BULLET);
void fldUnitGetHitAttr(fldUnit_t *pUnit, bltHitAttr_t *pHitAttr)
{
    if (pUnit->pRes)
    {
        gfdDevMemCopy(pHitAttr, &pUnit->hitAttr, sizeof(bltHitAttr_t));
    }
    else
    {
        gfdDevMemSetZero(pHitAttr, sizeof(bltHitAttr_t));
    }
}

void fldUnitSetHitAttr(fldUnit_t *pUnit, bltHitAttr_t *pHitAttr)
{
    if (pUnit->pRes) {
        gfdDevMemCopy(pUnit->hitAttr, pHitAttr, 16);
        void *pCollision = appResrcGetPhysicsCollision(pUnit->pRes, 0);
        if (pCollision) {
            bltSystemCollisionSetHitAttribute(pCollision, pHitAttr);
        }
    }
}

void fldUnitResetPhysicsAnim(fldUnit_t *pUnit)
{
    if (pUnit->pRes)
    {
        gfdMesh *pMesh = appResrcGetMesh(pUnit->pRes);
        if (pUnit->pRes)
        {
            j_gfdNodeEvaluateTransformHierarchy(appResrcGetNode(pUnit->pRes));
            j_gfdNodeEvaluateTransformHierarchy(appResrcGetMesh(pUnit->pRes)->hierarchy);
        }
        gfdMeshResetPhysics(pMesh, 0);
    }
}

appResrcUnit *fldUnitGetResrcUnit(appResrcUnit **ppRes)
{
    if (*ppRes) {
        j_gfdNodeEvaluateTransformHierarchy(appResrcGetNode(*ppRes));
        return reinterpret_cast<appResrcUnit *>(j_gfdNodeEvaluateTransformHierarchy(appResrcGetMesh(*ppRes)->hierarchy));
    }
    return *ppRes;
}

void fldUnitSetDefaultFootStepType(appResrcUnit **ppRes, s32 playerID, s32 type, s32 bank)
{
    appResrcUnit *pRes = *ppRes;
    if (pRes)
    {
        resrcSoundCreatePlayer(pRes, playerID, type, bank);
    }
}

gfdItemArray *fldUnitRemoveAllSoundPlayer(appResrcUnit **ppRes)
{
    appResrcUnit *pRes = *ppRes;
    if (pRes)
    {
        return resrcSoundRemoveAllPlayer(pRes);
    }
    return nullptr;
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

bool fldUnitCheckSoundPlay(appResrcUnit **ppRes, s32 playerID)
{
    if (*ppRes && resrcSoundGetPlayer(*ppRes, playerID))
    {
        return resrcSoundPayerCheckPlay(*ppRes, playerID);
    }
    return 0;
}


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

bool fldUnitCheckSoundPlayerPrepare(appResrcUnit **ppUnit, s32 soundId)
{
    if (*ppUnit == NULL)
    {
        return false;
    }
    if (resrcSoundGetPlayer(*ppUnit, soundId) == NULL)
    {
        return false;
    }
    return resrcSoundPlayerCheckPrepare(*ppUnit, soundId);
}


#ifdef NON_MATCHING
// 18/20 words differ
void fldUnitStopSound(appResrcUnit **ppRes, s32 playerID)
{
    appResrcUnit *pRes = *ppRes;
    if (pRes) {
        if (resrcSoundGetPlayer(pRes, playerID)) {
            resrcSoundPayerStop(*ppRes, playerID);
        }
    }
}

#else
void fldUnitStopSound(appResrcUnit **ppRes, s32 playerID)
{
    if (*ppRes && resrcSoundGetPlayer(*ppRes, playerID)) {
        resrcSoundPayerStop(*ppRes, playerID);
    }
}

#endif

#ifdef NON_MATCHING
// 5/28 words differ
s32 fldUnitSetSoundAisac(appResrcUnit **ppRes, s32 soundId, u32 aisacId, f32 value)
{
    if (*ppRes && resrcSoundGetPlayer(*ppRes, soundId))
    {
        return resrcSoundPlayerSetAisac(*ppRes, soundId, aisacId, value);
    }
    return 0;
}

#else
INCLUDE_ASM(fldUnitSetSoundAisac);
#endif

INCLUDE_ASM(fldUnitSetInitState);
INCLUDE_ASM(fldUnitSetLinkedValue);
INCLUDE_ASM(fldUnitSetStopSmokeFlag);
INCLUDE_ASM(_ZN3gfw5Actor20SetSynchroMeshCulledEc);
INCLUDE_ASM(fldUnitSetFootStepFlag);
#ifdef NON_MATCHING
// 2/12 words differ
bool fldUnitCheckActive(fldUnitStatus *pStatus)
{
    if (pStatus->pResrcUnit && (pStatus->flags & 0x10) != 0)
    {
        if (pStatus->statusFlags >> 7)
        {
            return true;
        }
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
bool fldUnitCheckActive(fldUnitStatus *pStatus)
{
    return pStatus->pResrcUnit && (pStatus->flags & 0x10) != 0 && (pStatus->statusFlags & 0x80) != 0;
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
bool fldUnitCheckActive(fldUnitStatus *pStatus)
{
    if (pStatus->pResrcUnit)
    {
        if (pStatus->flags & 0x10)
        {
            if (pStatus->statusFlags & 0x80)
            {
                return true;
            }
        }
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
bool fldUnitCheckActive(fldUnitStatus *pStatus)
{
    if (pStatus->pResrcUnit && (pStatus->flags & 0x10) != 0 && (pStatus->statusFlags & 0x80) != 0) {
        return true;
    }
    return false;
}

#else
INCLUDE_ASM(fldUnitCheckActive);
#endif

#endif

#endif

#endif

INCLUDE_ASM(fldUnitSetRippleFlareEnable);
INCLUDE_ASM(fldUnitReleaseSlotEffects);
INCLUDE_ASM(fldUnitGetRippleFlareScale);
#ifdef NON_MATCHING
// 22/180 words differ
s32 fldUnitReqRippleFlareScale(fldUnit_t *pUnit, f32 scale, _VmathVector3 *pPos)
{
    if (!pUnit->pRes || (pUnit->subWork.b[32] & 1) == 0) {
        return 0;
    }
    gfdNode *pNode = pUnit->pNodeTarget;
    if (pUnit->footDir == 1) {
        pNode = pUnit->pNodeFoot;
    }
    if (pNode) {
        return unitReqRippleFlareScale(reinterpret_cast<fldUnitRippleWork *>(pUnit), pNode, reinterpret_cast<fldUnitRippleVec *>(pPos), 0, scale);
    }
    return 0;
}

#else
s32 fldUnitReqRippleFlareScale(fldUnit_t *pUnit, f32 scale, _VmathVector3 *pPos)
{
    gfdNode **pNode = &pUnit->pNodeTarget;

    if (!pUnit->pRes || !(pUnit->subWork.b[32] & 1)) {
        return 0;
    }
    if (pUnit->footDir == 1) {
        pNode = &pUnit->pNodeFoot;
    }
    if (*pNode) {
        return unitReqRippleFlareScale((fldUnitRippleWork *)pUnit, *pNode, (fldUnitRippleVec *)pPos, false, scale);
    }
    return 0;
}

#endif

INCLUDE_ASM(unitReqRippleFlareScale);
s32 fldUnitReqRippleFlare_0(fldUnitRippleFlag *pFlag, gfdNode *pNode, fldUnitRippleVec *pVec)
{
    f32 scale;

    if (pFlag->pTarget && (pFlag->flags & 1) != 0)
    {
        return unitReqRippleFlareScale(reinterpret_cast<fldUnitRippleWork *>(pFlag), pNode, pVec, false, scale);
    }
    return 0;
}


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

#ifdef NON_MATCHING
// 1/16 words differ
fldUnitPose_t *fldUnitGetPoseBuf(fldUnit_t *pUnit, u32 prev)
{
    s32 idx = fldMiscRingBufGetAssign(reinterpret_cast<fldRingBuf_t *>(pUnit->pRingBuf)) + ~prev;
    return static_cast<fldUnitPose_t *>(fldMiscRingBufGetDataPtr(reinterpret_cast<fldRingBuf_t *>(pUnit->pRingBuf), idx & ~(idx >> 31)));
}

#else
#ifdef NON_MATCHING
// 1/16 words differ
fldUnitPose_t *fldUnitGetPoseBuf(fldUnit_t *pUnit, u32 prev)
{
    s32 index = fldMiscRingBufGetAssign((fldRingBuf_t *)pUnit->pRingBuf) + ~prev;

    return (fldUnitPose_t *)fldMiscRingBufGetDataPtr((fldRingBuf_t *)pUnit->pRingBuf, index < 0 ? 0 : index);
}

#else
#ifdef NON_MATCHING
// 1/16 words differ
fldUnitPose_t *fldUnitGetPoseBuf(fldUnit_t *pUnit, u32 prev)
{
    s32 assign = fldMiscRingBufGetAssign((fldRingBuf_t *)pUnit->pRingBuf);
    s32 index = assign + ~prev;

    if (index < 0) {
        index = 0;
    }
    return (fldUnitPose_t *)fldMiscRingBufGetDataPtr((fldRingBuf_t *)pUnit->pRingBuf, index);
}

#else
fldUnitPose_t *fldUnitGetPoseBuf(fldUnit_t *pUnit, u32 prev)
{
    s32 idx = fldMiscRingBufGetAssign(reinterpret_cast<fldRingBuf_t *>(pUnit->pRingBuf)) + ~prev;
    return static_cast<fldUnitPose_t *>(fldMiscRingBufGetDataPtr(reinterpret_cast<fldRingBuf_t *>(pUnit->pRingBuf), idx & ~(idx >> 31)));
}

#endif

#endif

#endif

appResrcUnit *fldUnitPoseFinish(fldUnitPoseWork *pWork)
{
    fldRingBufReset(pWork->pRingBuf);
    return fldUnitPoseUpdate(reinterpret_cast<fldUnit_t *>(pWork));
}

void fldUnitSetUpdateEnable(fldUnitUpdateFlags *pUnit, char bEnable)
{
    pUnit->flags = (pUnit->flags & ~1) | (bEnable & 1);
}

INCLUDE_ASM(fldUnitGetLatestMoveLength);
#ifdef NON_MATCHING
// 27/52 words differ
f32 fldUnitGetLatestMoveLengthY(fldUnitMoveYHistory *pHistory)
{
    fldBreadCrumb *pLatest;
    fldBreadCrumb *pPrev;
    s32 count;

    if (fldMiscRingBufGetAssign((fldRingBuf_t *)pHistory->pRingBuf) < 3) {
        return 0.0f;
    }
    count = fldMiscRingBufGetAssign((fldRingBuf_t *)pHistory->pRingBuf);
    pLatest = (fldBreadCrumb *)fldMiscRingBufGetDataPtr((fldRingBuf_t *)pHistory->pRingBuf, (count - 1) & ~((count - 1) >> 31));
    count = fldMiscRingBufGetAssign((fldRingBuf_t *)pHistory->pRingBuf);
    pPrev = (fldBreadCrumb *)fldMiscRingBufGetDataPtr((fldRingBuf_t *)pHistory->pRingBuf, (count - 2) & ~((count - 2) >> 31));
    return pLatest->baseX - pPrev->baseX;
}

#else
#ifdef NON_MATCHING
// 27/52 words differ
f32 fldUnitGetLatestMoveLengthY(fldUnitMoveYHistory *pHistory)
{
    if (fldMiscRingBufGetAssign(reinterpret_cast<fldRingBuf_t *>(pHistory->pRingBuf)) < 3) {
        return 0.0f;
    }
    s32 last = static_cast<s32>(fldMiscRingBufGetAssign(reinterpret_cast<fldRingBuf_t *>(pHistory->pRingBuf))) - 1;
    fldBreadCrumb *pLast = static_cast<fldBreadCrumb *>(fldMiscRingBufGetDataPtr(reinterpret_cast<fldRingBuf_t *>(pHistory->pRingBuf), last & ~(last >> 31)));
    s32 prev = static_cast<s32>(fldMiscRingBufGetAssign(reinterpret_cast<fldRingBuf_t *>(pHistory->pRingBuf))) - 2;
    fldBreadCrumb *pPrev = static_cast<fldBreadCrumb *>(fldMiscRingBufGetDataPtr(reinterpret_cast<fldRingBuf_t *>(pHistory->pRingBuf), prev & ~(prev >> 31)));

    return pLast->baseX - pPrev->baseX;
}

#else
f32 fldUnitGetLatestMoveLengthY(fldUnitMoveYHistory *a0)
{
    if (fldMiscRingBufGetAssign((fldRingBuf_t *)a0->pRingBuf) >= 3)
    {
        s32 last = fldMiscRingBufGetAssign((fldRingBuf_t *)a0->pRingBuf) - 1;
        fldBreadCrumb *pLast = (fldBreadCrumb *)fldMiscRingBufGetDataPtr((fldRingBuf_t *)a0->pRingBuf, last & ~(last >> 31));
        s32 prev = fldMiscRingBufGetAssign((fldRingBuf_t *)a0->pRingBuf) - 2;
        fldBreadCrumb *pPrev = (fldBreadCrumb *)fldMiscRingBufGetDataPtr((fldRingBuf_t *)a0->pRingBuf, prev & ~(prev >> 31));
        return pLast->baseX - pPrev->baseX;
    }
    return 0.0f;
}

#endif

#endif

void fldUnitSetRandRange(fldUnitRandRange *pRange, char bFlag, f32 rangeMin, f32 rangeMax)
{
    u8 flags = pRange->flags;
    pRange->rangeMin = rangeMin;
    f32 range = rangeMax - rangeMin;
    pRange->flags = (flags & 0xFE) | (bFlag & 1);
    pRange->rangeMax = rangeMax;
    pRange->value = fldMiscRandFloat(range) + pRange->rangeMin;
}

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
void fldUnitSetStopFlag(fldUnitStopBitsWork *pWork, bool bStop)
{
    s32 bit;
    if (bStop)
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
#ifdef NON_MATCHING
// 7/8 words differ
void fldUnitSetStopFlag(fldUnitStopBitsWork *pWork, bool bStop)
{
    u8 bit = bStop ? 2 : 0;
    pWork->flags = (pWork->flags & 0xFD) | bit;
}

#else
void fldUnitSetStopFlag(fldUnitStopBitsWork * a0, bool a1)
{
    u8 bit = 0;
    if (a1) {
        bit = 2;
    }
    a0->flags = a0->flags & 0xFD | bit;
}

#endif

#endif

INCLUDE_ASM(fldUnitSetWalkFlag);
void fldUnitResetCtrl(fldUnitResetTarget *pUnit)
{
    pUnit->flags |= 1;
    pUnit->timer = 0;
}

INCLUDE_ASM(fldUnitSetTurnSpd);
#ifdef NON_MATCHING
// 1/24 words differ
gfdNode *fldUnitFindNodeByHelperID(fldUnit_t *pUnit, u32 helperID)
{
    if (pUnit->pRes) {
        return fldMiscMeshFindNodeByHelperID_0(appResrcGetMesh(pUnit->pRes), helperID);
    }
    return NULL;
}

#else
gfdNode *fldUnitFindNodeByHelperID(fldUnit_t *pUnit, u32 helperID)
{
    if (pUnit->pRes)
    {
        return fldMiscMeshFindNodeByHelperID_0(appResrcGetMesh(pUnit->pRes), helperID);
    }
    return NULL;
}

#endif

INCLUDE_ASM(sub_B72D40);

INCLUDE_ASM(fldUnitSelectFootNode);
void fldUnitSetLookAtPosition(fldUnit_t *pUnit, _VmathVector3 *pPos)
{
    mdlLookAtParam_t param;

    if (pUnit->pRes != nullptr) {
        if ((pUnit->flag & 0x800000000000LL) != 0 && pUnit->moveMode == 1) {
            appResrcModelSetLookAtPos(pUnit->pRes, pPos->x, pPos->y, pPos->z);
        } else {
            gfdDevMemSetZero(&param, sizeof(param));
            param.Flags = 2;
            param.TargetType = 1;
            param.SpeedType = 2;
            param.TargetPosX = pPos->x;
            param.TargetPosY = pPos->y;
            param.TargetPosZ = pPos->z;
            appResrcModelStartLookAt(pUnit->pRes, &param);
            appResrcModelSetLookAtFlag(pUnit->pRes, 0);
        }
        pUnit->moveMode = 1;
        pUnit->flag |= 0x800000000000ULL;
    }
}

void fldUnitSetLookAtRotation(fldUnit_t *pUnit, f32 yaw, f32 pitch)
{
    if (pUnit->pRes)
    {
        appResrcModelStartLookAtAngle(pUnit->pRes, 2, 2, pitch, yaw);
        appResrcModelSetLookAtFlag(pUnit->pRes, 0);
        pUnit->moveMode = 3;
        pUnit->flag |= 0x800000000000ULL;
    }
}

INCLUDE_ASM(fldUnitSetLookAtRotationImd);
INCLUDE_ASM(fldUnitResetLookAt);
void fldUnitResetLookAtImd(fldUnit_t *pUnit)
{
    u64 flag;

    if (pUnit->pRes && (pUnit->flag & 0x800000000000ULL)) {
        appResrcModelClearLookAt(pUnit->pRes);
        appResrcModelSetLookAtFlag(pUnit->pRes, 1);
        flag = pUnit->flag & 0xFFFF7FFFFFFFFFFFULL;
        pUnit->moveMode = 0;
        pUnit->flag = flag;
    }
}

void fldUnitSetCoverDir(fldUnit_t *pUnit, bool bCover)
{
    bool bEnable = bCover;
    pUnit->unitFlags = (pUnit->unitFlags & ~2) | (bEnable ? 2 : 0);
}


void fldUnitSetDoorFlag(fldUnitDoorFlags *pWork, bool bDoor)
{
    s32 flags = pWork->flags & ~4;
    if (bDoor)
    {
        flags |= 4;
    }
    pWork->flags = flags;
}


#ifdef NON_MATCHING
// 7/8 words differ
void fldUnitSetJumpDistance(fldUnit_t *pUnit, bool bJump)
{
    u32 bit = bJump ? 8 : 0;
    pUnit->unitFlags = (pUnit->unitFlags & ~8) | bit;
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
void fldUnitSetJumpDistance(fldUnit_t *pUnit, bool bJump)
{
    s16 bit = bJump ? 8 : 0;
    pUnit->unitFlags = (pUnit->unitFlags & 0xFFF7) | bit;
}

#else
void fldUnitSetJumpDistance(fldUnit_t *pUnit, bool bJump)
{
    pUnit->unitFlags = (pUnit->unitFlags & ~8) | (bJump ? 8 : 0);
}

#endif

#endif

#ifdef NON_MATCHING
// 6/8 words differ
void fldUnitSetMoveFlag(fldUnitMoveFlags *pWork, char flag)
{
    bool bMove = flag & 1;
    s32 flags = pWork->flags;
    s32 bit = bMove ? 64 : 0;
    pWork->flags = (flags & 0xFFBF) | bit;
}

#else
INCLUDE_ASM(fldUnitSetMoveFlag);
#endif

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

#ifdef NON_MATCHING
// 16/60 words differ
void fldUnitReleaseResources(fldUnitReleaseWork *pWork)
{
    u64 flag;
    gfdAnimController *pAnimCtrl;

    if (pWork->pResUnit)
    {
        flag = pWork->flags.i64[0];
        if (flag & 0x40000000000000LL)
        {
            if (pWork->pBipedIK)
            {
                pAnimCtrl = appResrcGetAnimCtrl(reinterpret_cast<appResrcUnit *>(pWork->pResUnit));
                if (pAnimCtrl)
                {
                    if (pAnimCtrl->bipedIK)
                    {
                        gfdBipedIKRelease(reinterpret_cast<gfdBipedIK *>(pAnimCtrl->bipedIK));
                        pAnimCtrl->bipedIK = 0;
                    }
                }
                gfdBipedIKRelease(reinterpret_cast<gfdBipedIK *>(pWork->pBipedIK));
                flag = pWork->flags.i64[0];
                pWork->pBipedIK = 0;
            }
            pWork->flags.i64[0] = flag & 0xFFBFFFFFFFFFFFFFLL;
        }
    }
    if (pWork->pExtra)
    {
        j_gfdMemFree_14(reinterpret_cast<void *>(pWork->pExtra));
        pWork->pExtra = 0;
    }
    if (pWork->pNode)
    {
        gfdNodeRelease(reinterpret_cast<gfdNode *>(pWork->pNode));
        pWork->pNode = 0;
    }
    if (fldLocalCheckTaskExist(reinterpret_cast<gfdTask *>(pWork->pTask), pWork->taskId))
    {
        fldEPLRelease(reinterpret_cast<gfdTask *>(pWork->pTask));
        pWork->taskId = 0;
        pWork->pTask = 0;
    }
    fldUnitReleaseFlareEffects(reinterpret_cast<fldUnitFlareState *>(pWork));
    fldUnitReleaseSlotEffects(reinterpret_cast<fldUnitSlotList *>(pWork));
    u8 flagByte = pWork->flags.b[2];
    pWork->pendingState = 0;
    pWork->pResUnit = 0;
    pWork->handleB = 0;
    pWork->handleA = 0;
    pWork->handleD = 0;
    pWork->handleC = 0;
    pWork->handleF = 0;
    pWork->handleE = 0;
    pWork->handleH = 0;
    pWork->handleG = 0;
    pWork->handleJ = 0;
    pWork->handleI = 0;
    if (flagByte & 8)
    {
        gfdMemFree(pWork);
    }
}
#else
INCLUDE_ASM(fldUnitReleaseResources);
#endif

INCLUDE_ASM(fldUnitResetResrc);
INCLUDE_ASM(fldUnitCreateClone);
#ifdef NON_MATCHING
// 1/60 words differ
s32 unitAnimChange(fldUnit_t *pUnit, u64 bForce)
{
    bool bChanged;
    s32 animId;
    u32 bForceFlag = (u32)bForce;

    if ((pUnit->flag & 0x400000000000000LL) && gfdMeshIsVisible(appResrcGetMesh(pUnit->pRes)))
    {
        animId = fldAnimCtrlGetAnimID(reinterpret_cast<fldAnimCtrl_t *>(&pUnit->animCtrl));
        bChanged = fldAnimCtrlUpdate(reinterpret_cast<fldAnimCtrl_t *>(&pUnit->animCtrl));
        if ((bForceFlag & 1) || animId != fldAnimCtrlGetAnimID(reinterpret_cast<fldAnimCtrl_t *>(&pUnit->animCtrl)))
        {
            pUnit->timers.f[23] = 0.0f;
            pUnit->timers.f[24] = 0.0f;
            pUnit->waitTime = fldMiscRandFloat(4.0f) + 4.0f;
            pUnit->unitFlags &= 0xFFFE;
            if ((u8)fldAnimCtrlGetRotKind(reinterpret_cast<fldAnimCtrl_t *>(&pUnit->animCtrl)) == 10)
            {
                pUnit->elapsed = 0;
            }
            if (pUnit->stepCount <= 0x7E)
            {
                pUnit->stepCount++;
            }
            pUnit->flag |= 0x1000000000ULL;
        }
    }
    else
    {
        bChanged = false;
    }
    return bChanged;
}
#else
INCLUDE_ASM(unitAnimChange);
#endif

INCLUDE_ASM(calcGroundPose);
INCLUDE_ASM(fldUnqActionStart);
