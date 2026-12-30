#include "include_asm.h"
#include "app/field/fldPC.h"
#include "app/field/enemy/fldEnemyMisc.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldMisc.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/field/fldUnit.h"
#include "target/core/src/utility/gfdMisc.h"
#include "app/field/fldLocal.h"
#include "app/field/fldLocal_3.h"
#include "app/field/fldEnemyLocal.h"
#include "app/field/fldUnit.h"
#include "app/field/fldEffect.h"
#include "app/resource/resrcApp.h"
#include "app/pad/padRumble.h"
#include "app/field/fldCollis.h"
#include "app/field/fldResource.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"
#include "app/field/fldLocalExt_2.h"
#include "target/core/src/kernel/gfdTask.h"

void fldPCInfoInit(fldPCInfo_t *pPCInfo, appResrcUnit *pRes, u16 animType, void *pData)
{
    gfdDevMemSetZero(pPCInfo, 0xF30);
    fldUnitInit((fldUnit_t *)pPCInfo, pRes, 0, 1, 0, animType, pData);
    fldUnitAttachScene((fldUnit_t *)pPCInfo);
    fldUnitSetRollEnable((fldUnitData *)pPCInfo, 1);
    fldUnitSetPersonalWait((fldUnitData *)pPCInfo, 1);
    fldCullingReset(pRes);
    pPCInfo->timeLimit = 0x42700000;
    pPCInfo->extentXY = 0x41F0000041F00000LL;
    pPCInfo->pRingBuf = (s64)fldRingBufCreate(16, 64);
}

INCLUDE_ASM(fldPCInfoRelease);
INCLUDE_ASM(fldPCUpdate);
INCLUDE_ASM(fldPCUpdateHitObject);
INCLUDE_ASM(fldPCUpdateMapMask);
INCLUDE_ASM(fldPCUpdateSearchMode);
INCLUDE_ASM(breadCrumbUpdate);
INCLUDE_ASM(fldPCUpdateBFieldResource);
INCLUDE_ASM(fldPCUpdateSwing);
INCLUDE_ASM(fldPCUpdateVisual);
INCLUDE_ASM(fldPCCheckWallNormalHit);
INCLUDE_ASM(fldPCUpdateDngMapMask);
INCLUDE_ASM(fldPCResetBufferState);
INCLUDE_ASM(cameraUpdate);
char fldPCCameraHitUpdateFromPose(gfdTask *id, _VmathVector3 *pPos, _VmathQuat *pRot)
{
    fldPcCameraCollisWork *pWork = (fldPcCameraCollisWork *)id->workData;
    _VmathVector3 dir;

    fldVec3MakeOrientation(&dir, pRot);
    s32 hit = cameraHitCheck(pWork, pPos, &dir, 0, 0);
    fldPCUpdateCameraPreset((u64)pWork, pPos, (u64)&dir, 0);
    return (hit >> 2) & 1;
}


INCLUDE_ASM(cameraHitCheck);
INCLUDE_ASM(fldPCUpdateCameraPreset);
void fldPCSetupSubjectUnit(fldUnit_t *pUnit)
{
    bool bBad = (bool)(s32)fldLocalCheckPlayerBadStatus();
    f32 speed = bBad ? 12.75f : 8.5f;

    fldUnitSetRunSpeed(pUnit, speed);
    if (!(bool)(s32)fldLocalCheckPlayerBadStatus()) {
        fldUnitClearFlag(pUnit, 1);
        fldUnitSetFlag(pUnit, 8);
        fldUnitSetMoveRatio((fldUnitMotionSlot *)pUnit, 6, 0.75f);
    }
    pUnit->pRes->culling_func = NULL;
    fldUnitSetCulling(pUnit, 1);
    fldUnitSetRippleFlareEnable(pUnit, 0);
}


INCLUDE_ASM(fldPCSetSubjectMode);
char fldPCCheckSubjectMode(fldPCInfo_t *pPCInfo)
{
    return (pPCInfo->field_5e4 >> 5) & 1;
}

INCLUDE_ASM(fldPCUpdateNearBGHit);
INCLUDE_ASM(fldPCReleaseBGObj);
INCLUDE_ASM(fldPCSetSegment);
INCLUDE_ASM(fldPCCheckSearchLightHit);
s32 fldPCCheckSearchLightBlock(fldPCSearchLightWork *pWork)
{
    return (pWork->flags >> 2) & 1;
}

void fldPCClearSearchLightCount(fldPCLookAroundWork *pWork)
{
    if (pWork->state != 1 || (pWork->flags & 0x40) == 0)
    {
        pWork->timer = 0;
    }
}

s32 fldPCCheckSearchLightHold(fldPCMoveState *pState)
{
    if (pState->moveState == 1)
    {
        return (pState->moveFlags >> 6) & 1;
    }
    return 0;
}

void fldPCSyncCopyToSave(fldPCSync *pSync)
{
    if (pSync->state == 1)
    {
        pSync->prevTick = pSync->curTick;
    }
}

bool fldPCIsIdle(fldUnitView5E8A *pView)
{
    return pView->mode == 1;
}

void fldPCSyncCopyFromSave(fldPCSync *pSync)
{
    if (pSync->state == 1)
    {
        pSync->curTick = pSync->prevTick;
    }
}

s32 fldPCGetEnemyLockOnNo(fldPCInfo_t *pPCInfo)
{
    u32 value = pPCInfo->lastValue;
    if (value >> 28 == 2)
    {
        return value & 0xFFFFFFF;
    }
    return -1;
}

bool fldPCIsFlagSet(fldPCFlagWork *pWork)
{
    return pWork->active != 0;
}

s32 fldPCIsStealth(fldPCStealthWork *pWork)
{
    return pWork->flags & 1;
}

INCLUDE_ASM(fldPCResetPause);
s32 fldPCIsTranslucent(fldUnitInfo *unit)
{
    gfdRGBA rgba;
    u32 color = fldUnitGetColor(unit);

    gfdUInt32ToRGBA(color, &rgba);
    return rgba.a != 255;
}

char fldPCIsActionIdle(fldPCActionState *pState)
{
    return pState->isIdle == 0;
}

s32 fldPCGetMoveFlag(fldPCMoveState *pState)
{
    if (pState->moveState == 1)
    {
        return pState->moveFlags >> 7;
    }
    return 0;
}

bool fldPCIsHidden(fldPCHiddenWork *pWork)
{
    return pWork->state == 1 && pWork->mode == 5;
}

bool fldPCCheckFrameOut(fldPCHiddenWork *pWork)
{
    return pWork->state == 1 && (u32)((u16)pWork->mode - 7) > 1;
}

s32 fldPCIsEnabled()
{
    return 1;
}

char fldPCCheckCoverMoved(fldPCInfo_t *pPCInfo)
{
    if (pPCInfo->state == 1)
    {
        return (pPCInfo->flags >> 1) & 1;
    }
    return 0;
}

void fldPCSetStatusFlag(fldPCStatus *pStatus, bool flag)
{
    if (pStatus->state == 1)
    {
        pStatus->flags = (pStatus->flags & ~0x40) | ((flag & 1) ? 0x40 : 0);
    }
}

#ifdef NON_MATCHING
// 8/8 words differ
void fldPCSetMoveFlag(fldPCMoveFlags *pFlags, bool bMove)
{
    s16 bit;
    if (bMove & 1)
    {
        bit = 0;
    }
    else
    {
        bit = 2;
    }
    pFlags->moveFlags = (pFlags->moveFlags & ~2) | bit;
}

#else
#ifdef NON_MATCHING
// 8/8 words differ
void fldPCSetMoveFlag(fldPCMoveFlags *pFlags, bool bMove)
{
    bool clear = bMove & 1;
    s16 value = clear ? 0 : 2;
    pFlags->moveFlags = pFlags->moveFlags & 0xFFFD | value;
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
void fldPCSetMoveFlag(fldPCMoveFlags *pFlags, bool bMove)
{
    pFlags->moveFlags = (pFlags->moveFlags & ~2) | ((bMove & 1) ? 0 : 2);
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
void fldPCSetMoveFlag(fldPCMoveFlags *pFlags, bool bMove)
{
    u16 flags = pFlags->moveFlags;
    bool bClear = (bMove & 1) != 0;

    flags &= 0xFFFD;
    if (!bClear)
    {
        flags |= 2;
    }
    pFlags->moveFlags = flags;
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
void fldPCSetMoveFlag(fldPCMoveFlags *pFlags, bool bMove)
{
    s16 flags = pFlags->moveFlags & 0xFFFD;
    if (bMove & 1) {
        pFlags->moveFlags = flags;
    } else {
        pFlags->moveFlags = flags | 2;
    }
}

#else
#ifdef NON_MATCHING
// 8/8 words differ
void fldPCSetMoveFlag(fldPCMoveFlags *pFlags, bool bMove)
{
    bool bOn = bMove & 1;
    s16 value = bOn ? 0 : 2;

    pFlags->moveFlags = (pFlags->moveFlags & 0xFFFD) | value;
}

#else
void fldPCSetMoveFlag(fldPCMoveFlags *pFlags, bool bMove)
{
    pFlags->moveFlags = (pFlags->moveFlags & 0xFFFD) | (bMove ? 0 : 2);
}

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldPCTaskUpdate);
INCLUDE_ASM(fldPCResetPos);
s32 fldPCCheckCoverEnable(gfdTask *pTask)
{
    fldPCMainUpdateWork *pWork = (fldPCMainUpdateWork *)pTask->workData;
    fldPCCoverState *pState = (fldPCCoverState *)pWork;
    fldPCStealthActionWork *pCheck = (fldPCStealthActionWork *)pWork;

    if ((pCheck->moveFlags & 1) || pState->state == 11 || !fldLocalCheckCoverEnable_0() || (fldLocalCheckPlayerBadStatus() & 1) ||
        fldLocalCheckCoverEnable(pWork->pTask) || (!pState->state && fldAnyUnitFlagPairSet(pWork->pTask)) ||
        !fldLocalCheckDungeon((fldMainWork_t *)pWork)) {
        return 0;
    }
    return pState->cposId;
}

#ifdef NON_MATCHING
// 3/16 words differ
bool fldPCIsInputActive(fldPCInputState *pc)
{
    if ((pc->flags & 1) && pc->subMode == 2)
    {
        s32 mode = pc->mode;
        mode |= 2;
        if (mode == 3)
        {
            return true;
        }
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 10/16 words differ
bool fldPCIsInputActive(fldPCInputState *pc)
{
    if (pc->flags & 1) {
        if (pc->subMode == 2) {
            if (((s32)pc->mode | 2) == 3) {
                return true;
            }
        }
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 10/16 words differ
bool fldPCIsInputActive(fldPCInputState *pc)
{
    if ((pc->flags & 1) == 0)
    {
        return false;
    }
    if (pc->subMode != 2)
    {
        return false;
    }
    return pc->mode == 1 || pc->mode == 3;
}

#else
INCLUDE_ASM(fldPCIsInputActive);
#endif

#endif

#endif

bool fldPCIsStopped(fldUnitView5E8A *pView)
{
    return pView->mode == 11;
}

INCLUDE_ASM(fldPCTaskClearCover);
INCLUDE_ASM(fldPCReqEnvChange);
INCLUDE_ASM(fldPCCheckWireMove);
void fldPCSetWireSpeed(fldPCWireSpeed *pWire, f32 speedX, f32 speedY)
{
    if (pWire->state == 11)
    {
        pWire->wireSpeedX = speedX;
        pWire->wireSpeedY = speedY;
    }
}

bool fldPCIsSpecialState(fldPCStateView *pView)
{
    return pView->state == 9;
}

INCLUDE_ASM(checkCPosTarget);
s32 fldPCCheckSearchFlag(fldUnitView5E6 *pView)
{
    return (pView->flags >> 6) & 1;
}

s32 fldPCGetFieldFlag(fldPCFieldFlags * pFlags)
{
    return (pFlags->flags >> 5) & 1;
}

void fldPCClearCtrlFlag(fldPCCtrlFlags *pFlags)
{
    pFlags->flags &= ~0x2000;
}

INCLUDE_ASM(fldPCCheckEnemyAppear);
INCLUDE_ASM(fldPCCheckTargetEnemy);
#ifdef NON_MATCHING
// 11/16 words differ
bool fldPCCheckMoveable(fldPCMoveableWork *pWork)
{
    s32 bit = 1 << pWork->moveState;

    return (u32)pWork->moveState <= 9 && (bit & 0x303) != 0 && (u16)pWork->moveState != 8;
}

#else
#ifdef NON_MATCHING
// 11/16 words differ
bool fldPCCheckMoveable(fldPCMoveableWork *pWork)
{
    return (u32)pWork->moveState <= 9 && ((1 << pWork->moveState) & 0x303) != 0 && (u16)pWork->moveState != 8;
}

#else
INCLUDE_ASM(fldPCCheckMoveable);
#endif

#endif

#ifdef NON_MATCHING
// 6/12 words differ
bool fldPCIsBusy(fldPCStateWork *pWork)
{
    u32 state = (u16)pWork->state;
    if (state <= 9) {
        return (0xFCu >> state) & 1;
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
s32 fldPCIsBusy(fldPCStateWork *pWork)
{
    bool busy;

    switch ((u16)pWork->state)
    {
    case 0:
    case 1:
    case 8:
    case 9:
        busy = false;
        break;
    default:
        busy = true;
        break;
    }
    return busy;
}

#else
#ifdef NON_MATCHING
// 6/12 words differ
s32 fldPCIsBusy(fldPCStateWork *pWork)
{
    switch (pWork->state)
    {
    case 0:
    case 1:
    case 8:
    case 9:
        return 0;
    default:
        return 1;
    }
}

#else
#ifdef NON_MATCHING
// 6/12 words differ
s32 fldPCIsBusy(fldPCStateWork *pWork)
{
    u32 state = (u16)pWork->state;
    s32 result = 1;

    if (state <= 9)
    {
        result = (0xFCu >> state) & 1;
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
s32 fldPCIsBusy(fldPCStateWork *pWork)
{
    switch ((u16)pWork->state) {
    case 0:
    case 1:
    case 8:
    case 9:
        return 0;
    default:
        return 1;
    }
}

#else
#ifdef NON_MATCHING
// 6/12 words differ
s32 fldPCIsBusy(fldPCStateWork *pWork)
{
    u16 state = pWork->state;

    if (state > 9) {
        return 1;
    } else {
        s32 bit = (0xFC >> state) & 1;

        return bit;
    }
}

#else
#ifdef NON_MATCHING
// 6/12 words differ
s32 fldPCIsBusy(fldPCStateWork *pWork)
{
    u32 state = (u16)pWork->state;
    if (state > 9)
    {
        return 1;
    }
    return (0xFC >> state) & 1;
}

#else
INCLUDE_ASM(fldPCIsBusy);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

bool fldPCIsDown(fldUnitView5E2C *pView)
{
    return pView->mode == 8;
}

bool fldPCIsStealthMoveState(fldPCInputState *pc)
{
    if ((pc->flags & 1) && pc->mode == 2)
    {
        if ((pc->subMode & 0xFE) == 2)
        {
            return true;
        }
    }
    return false;
}

#ifdef NON_MATCHING
// 14/15 words differ
bool fldPCCheckEncountBit8(fldPCInputState *pInput)
{
    if (!(pInput->flags & 1))
    {
        return false;
    }
    if (pInput->mode != 2)
    {
        return false;
    }
    if (!(pInput->flags & 8))
    {
        return false;
    }
    return (u8)(pInput->subMode & ~1) == 2;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
bool fldPCCheckEncountBit8(fldPCInputState *pInput)
{
    return (pInput->flags & 1) != 0 && pInput->mode == 2 && (pInput->flags & 8) != 0 && (pInput->subMode & 0xFE) == 2;
}

#else
#ifdef NON_MATCHING
// 13/16 words differ
bool fldPCCheckEncountBit8(fldPCInputState *pInput)
{
    return (pInput->flags & 1) != 0 && pInput->mode == 2 && (pInput->flags & 8) != 0 && (u8)(pInput->subMode & ~1) == 2;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
bool fldPCCheckEncountBit8(fldPCInputState *pInput)
{
    if (!(pInput->flags & 1))
    {
        return false;
    }
    if (pInput->mode != 2)
    {
        return false;
    }
    if (!(pInput->flags & 8))
    {
        return false;
    }
    return (u8)(pInput->subMode & ~1) == 2;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
bool fldPCCheckEncountBit8(fldPCInputState *pInput)
{
    bool bResult = false;
    if ((pInput->flags & 1) != 0 && pInput->mode == 2)
    {
        if ((pInput->flags & 8) != 0)
        {
            u8 sub = pInput->subMode & ~1;
            bResult = sub == 2;
        }
    }
    return bResult;
}

#else
#ifdef NON_MATCHING
// 13/16 words differ
bool fldPCCheckEncountBit8(fldPCInputState *pInput)
{
    if ((pInput->flags & 1) != 0 && pInput->mode == 2 && (pInput->flags & 8) != 0)
    {
        u8 sub = pInput->subMode & ~1;

        if (sub == 2)
        {
            return true;
        }
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
bool fldPCCheckEncountBit8(fldPCInputState *pInput)
{
    if ((pInput->flags & 1) == 0 || pInput->mode != 2 || (pInput->flags & 8) == 0) {
        return false;
    }
    return (pInput->subMode & 0xFE) == 2;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
bool fldPCCheckEncountBit8(fldPCInputState *pInput)
{
    u8 flags = pInput->flags;

    if (!(flags & 1)) {
        return false;
    }
    if (pInput->mode != 2) {
        return false;
    }
    if (!(flags & 8)) {
        return false;
    }
    return (pInput->subMode & 0xFE) == 2;
}

#else
#ifdef NON_MATCHING
// 13/16 words differ
bool fldPCCheckEncountBit8(fldPCInputState *pInput)
{
    if ((pInput->flags & 1) && pInput->mode == 2 && (pInput->flags & 8) && (u8)(pInput->subMode & 0xFFFFFFFE) == 2)
    {
        return true;
    }
    return false;
}

#else
INCLUDE_ASM(fldPCCheckEncountBit8);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 14/15 words differ
bool fldPCCheckEncountBit10(fldPCInputState *pInput)
{
    if (!(pInput->flags & 1))
    {
        return false;
    }
    if (pInput->mode != 2)
    {
        return false;
    }
    if (!(pInput->flags & 0x10))
    {
        return false;
    }
    return (u8)(pInput->subMode & ~1) == 2;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
bool fldPCCheckEncountBit10(fldPCInputState *pInput)
{
    return (pInput->flags & 1) != 0 && pInput->mode == 2 && (pInput->flags & 0x10) != 0 && (pInput->subMode & 0xFE) == 2;
}

#else
#ifdef NON_MATCHING
// 13/16 words differ
bool fldPCCheckEncountBit10(fldPCInputState *pInput)
{
    return (pInput->flags & 1) != 0 && pInput->mode == 2 && (pInput->flags & 0x10) != 0 && (u8)(pInput->subMode & ~1) == 2;
}

#else
#ifdef NON_MATCHING
// 13/16 words differ
bool fldPCCheckEncountBit10(fldPCInputState *pInput)
{
    u8 flags = pInput->flags;

    if ((flags & 1) && pInput->mode == 2 && (flags & 0x10) && (s8)(pInput->subMode & 0xFE) == 2)
    {
        return true;
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
bool fldPCCheckEncountBit10(fldPCInputState *pInput)
{
    u8 flags = pInput->flags;
    if ((flags & 1) == 0)
    {
        return false;
    }
    if (pInput->mode != 2)
    {
        return false;
    }
    if ((flags & 0x10) == 0)
    {
        return false;
    }
    return (pInput->subMode & 0xFE) == 2;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
bool fldPCCheckEncountBit10(fldPCInputState *pInput)
{
    if ((pInput->flags & 1) == 0)
    {
        return false;
    }
    if (pInput->mode != 2)
    {
        return false;
    }
    if ((pInput->flags & 0x10) == 0)
    {
        return false;
    }
    return (u8)(pInput->subMode & ~1) == 2;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
bool fldPCCheckEncountBit10(fldPCInputState *pInput)
{
    if ((pInput->flags & 1) == 0 || pInput->mode != 2 || (pInput->flags & 0x10) == 0) {
        return false;
    }
    return (pInput->subMode & 0xFE) == 2;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
bool fldPCCheckEncountBit10(fldPCInputState *pInput)
{
    u8 flags = pInput->flags;

    if (!(flags & 1)) {
        return false;
    }
    if (pInput->mode != 2) {
        return false;
    }
    if (!(flags & 0x10)) {
        return false;
    }
    return (pInput->subMode & 0xFE) == 2;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
bool fldPCCheckEncountBit10(fldPCInputState *pInput)
{
    return (pInput->flags & 1) != 0 && pInput->mode == 2 && (pInput->flags & 0x10) != 0 && (pInput->subMode & 0xFE) == 2;
}

#else
INCLUDE_ASM(fldPCCheckEncountBit10);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

bool fldPCCheckHitReady(fldPCCoverFlags *pFlags)
{
    return (~pFlags->flags & 0x21) == 0;
}

s32 fldPCGetCposTargetId(fldPCCposTarget *pTarget)
{
    u32 value = pTarget->cposTarget;
    if (value >> 28 == 6)
    {
        return value & 0xFFFFFFF;
    }
    return -1;
}

void fldPCClearCoverBits(fldPCCoverCtrl *pCtrl)
{
    pCtrl->flags &= 0xC7;
}

bool fldPCCheckAttackFlag(fldPCAttackFlags *pFlags)
{
    if (pFlags->state == 11 && (pFlags->flags & 0x40)) {
        return true;
    }
    return false;
}

INCLUDE_ASM(checkWalkStopCondition);
s32 fldPCGetSneakFlag(fldPCSneakFlags *pFlags)
{
    return pFlags->flags & 1;
}

s32 fldPCGetCPosID(fldPCInfo_t *pPCInfo)
{
    if (pPCInfo->state == 1)
    {
        return pPCInfo->index;
    }
    return 0;
}

void fldPCResetBreadCrumb(fldPCInfo_t *pPCInfo)
{
    fldRingBufReset(pPCInfo->pRingBuf);
    fldMiscPosEntry *pEntry = fldRingBufAddData(pPCInfo->pRingBuf);
    _VmathQuat *pRot = fldUnitGetRotation((fldUnit_t *)pPCInfo);
    pEntry->posX = *(s32 *)&pRot->x;
    pEntry->posY = *(s32 *)&pRot->y;
    pEntry->posZ = *(s32 *)&pRot->z;
}

s64 fldPCBreadCrumbUpdate(gfdTask *pTask)
{
    breadCrumbUpdate((fldMainWork_t *)pTask->workData);
}

INCLUDE_ASM(fldPCInitSearchBC);
INCLUDE_ASM(searchBCUpdate);
INCLUDE_ASM(fldPCSearchBCUpdate);
_VmathVector3 *fldPCGetClosestBCPos(gfdTask *pTask, collisOBB_t *pOBB)
{
    fldPCMainUpdateWork *pWork = (fldPCMainUpdateWork *)pTask->workData;
    s32 count = fldMiscRingBufGetAssign(pWork->pRingBuf);
    s32 i;

    for (i = 0; i != -count && count > 0; i--) {
        s32 index = fldMiscRingBufGetAssign(pWork->pRingBuf) + i - 1;
        fldBreadCrumb *pCrumb = (fldBreadCrumb *)fldMiscRingBufGetDataPtr(pWork->pRingBuf, index & ~(index >> 31));
        f32 y = pCrumb->baseX + 50.0f;
        s32 frameNum = pCrumb->frameNum;
        f32 baseY = pCrumb->baseY;
        collisOBB_t obb;

        gfdDevMemCopy(&obb, pOBB, sizeof(collisOBB_t));
        *(s32 *)&obb.center.x = frameNum;
        obb.center.y = y;
        obb.center.z = baseY;
        if (!(collisTestObbInFrustum(&obb) & 1)) {
            return (_VmathVector3 *)pCrumb;
        }
    }
    return NULL;
}


fldBreadCrumb *fldPCGetBreadCrumb(gfdTask *pTask, u32 count)
{
    fldPCMainUpdateWork *pWork = (fldPCMainUpdateWork *)pTask->workData;
    u32 assign = fldMiscRingBufGetAssign(pWork->pRingBuf);
    if (assign < count)
    {
        count = assign;
    }
    s32 last = fldMiscRingBufGetAssign(pWork->pRingBuf) + ~count;
    return (fldBreadCrumb *)fldMiscRingBufGetDataPtr(pWork->pRingBuf, last & ~(last >> 31));
}


s32 fldPCFindBreadCrumbNear(gfdTask *pTask, _VmathVector3 *pPos)
{
    fldPCMainUpdateWork *pWork = (fldPCMainUpdateWork *)pTask->workData;
    s32 count = fldMiscRingBufGetAssign(pWork->pRingBuf);

    for (s32 i = 0; i < count; i++) {
        s32 index = fldMiscRingBufGetAssign(pWork->pRingBuf) - 1 - i;
        _VmathVector3 *pEntry = (_VmathVector3 *)fldMiscRingBufGetDataPtr(pWork->pRingBuf, index & ~(index >> 31));
        f32 dx = pEntry->x - pPos->x;
        f32 dy = pEntry->y - pPos->y;
        f32 dz = pEntry->z - pPos->z;

        if (dx * dx + dy * dy + dz * dz < 6400.0f) {
            return i;
        }
    }
    return count;
}


#ifdef NON_MATCHING
// 38/56 words differ
s32 fldPCFindBreadCrumbNearDist(gfdTask *pTask, _VmathVector3 *pPos, f32 dist)
{
    fldPCMainUpdateWork *pWork = (fldPCMainUpdateWork *)pTask->workData;
    s32 count = fldMiscRingBufGetAssign(pWork->pRingBuf);

    if (count >= 1) {
        f32 limit = (dist + 80.0f) * (dist + 80.0f);

        for (s32 i = 0; i < count; i++) {
            s32 index = fldMiscRingBufGetAssign(pWork->pRingBuf) - 1 - i;
            _VmathVector3 *pEntry = (_VmathVector3 *)fldMiscRingBufGetDataPtr(pWork->pRingBuf, index & ~(index >> 31));
            f32 dx = pEntry->x - pPos->x;
            f32 dy = pEntry->y - pPos->y;
            f32 dz = pEntry->z - pPos->z;

            if (dx * dx + dy * dy + dz * dz < limit) {
                return i;
            }
        }
    }
    return count;
}

#else
#ifdef NON_MATCHING
// 3/56 words differ
s32 fldPCFindBreadCrumbNearDist(gfdTask *a0, _VmathVector3 *a1, f32 a2)
{
    fldPCMainUpdateWork *pWork = (fldPCMainUpdateWork *)a0->workData;
    s32 count = fldMiscRingBufGetAssign(pWork->pRingBuf);

    if (count >= 1)
    {
        s32 i = 0;
        f32 limit = (a2 + 80.0f) * (a2 + 80.0f);

        for (; i != count; i++)
        {
            s32 index = fldMiscRingBufGetAssign(pWork->pRingBuf) + ~i;
            _VmathVector3 *pEntry = (_VmathVector3 *)fldMiscRingBufGetDataPtr(pWork->pRingBuf, index & ~(index >> 31));
            f32 dx = pEntry->x - a1->x;
            f32 dy = pEntry->y - a1->y;
            f32 dz = pEntry->z - a1->z;

            if (dx * dx + dy * dy + dz * dz < limit)
                return i;
        }
    }
    return count;
}

#else
#ifdef NON_MATCHING
// 3/56 words differ
s32 fldPCFindBreadCrumbNearDist(gfdTask *pTask, _VmathVector3 *pPos, f32 dist)
{
    fldPCMainUpdateWork *pWork = (fldPCMainUpdateWork *)pTask->workData;
    s32 count = fldMiscRingBufGetAssign(pWork->pRingBuf);
    s32 i;

    if (count < 1) {
        return count;
    }
    f32 limit = (dist + 80.0f) * (dist + 80.0f);

    for (i = 0; i != count; i++) {
        s32 index = fldMiscRingBufGetAssign(pWork->pRingBuf) + ~i;
        _VmathVector3 *pEntry = (_VmathVector3 *)fldMiscRingBufGetDataPtr(pWork->pRingBuf, index & ~(index >> 31));
        f32 dx = pEntry->x - pPos->x;
        f32 dy = pEntry->y - pPos->y;
        f32 dz = pEntry->z - pPos->z;

        if (dx * dx + dy * dy + dz * dz < limit) {
            return i;
        }
    }
    return count;
}
#else
INCLUDE_ASM(fldPCFindBreadCrumbNearDist);
#endif

#endif

#endif

void fldPCSetCrouchOnly(fldPCInfo_t *pPCInfo)
{
    fldUnitSetFlag((fldUnit_t *)pPCInfo, 1);
    pPCInfo->field_5e4 |= 0x200;
}

void fldPCSetWalkOnly(fldPCInfo_t *pPCInfo)
{
    fldUnitSetFlag((fldUnit_t *)pPCInfo, 8);
    pPCInfo->field_5e4 |= 0x200;
}

#ifdef NON_MATCHING
// 8/8 words differ
void fldPCReqLookAround(fldPCLookAround_t *pLookAround, s16 mode)
{
    pLookAround->timer = 0;
    pLookAround->step = 0;
    pLookAround->mode = mode;
    pLookAround->flags = pLookAround->flags | 1;
}

#else
#ifdef NON_MATCHING
// 8/8 words differ
void fldPCReqLookAround(fldPCLookAround_t *pLookAround, s16 mode)
{
    pLookAround->timer = 0;
    pLookAround->step = 0;
    pLookAround->mode = mode;
    pLookAround->flags |= 1;
}

#else
#ifdef NON_MATCHING
// 8/8 words differ
void fldPCReqLookAround(fldPCLookAround_t *pLookAround, s16 mode)
{
    pLookAround->timer = 0;
    pLookAround->step = 0;
    pLookAround->mode = mode;
    pLookAround->flags |= 1;
}

#else
#ifdef NON_MATCHING
// 8/8 words differ
void fldPCReqLookAround(fldPCLookAround_t *pLookAround, s16 mode)
{
    pLookAround->timer = 0;
    pLookAround->step = 0;
    pLookAround->mode = mode;
    pLookAround->flags = pLookAround->flags | 1;
}

#else
#ifdef NON_MATCHING
// 8/8 words differ
void fldPCReqLookAround(fldPCLookAround_t *pLookAround, s16 mode)
{
    pLookAround->timer = 0;
    pLookAround->step = 0;
    pLookAround->mode = mode;
    pLookAround->flags = pLookAround->flags | 1;
}

#else
#ifdef NON_MATCHING
// 8/8 words differ
void fldPCReqLookAround(fldPCLookAround_t *pLookAround, s16 mode)
{
    s16 *pStep = &pLookAround->step;
    pLookAround->timer = 0;
    *pStep = 0;
    pLookAround->mode = mode;
    pLookAround->flags |= 1;
}

#else
INCLUDE_ASM(fldPCReqLookAround);
#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 12/16 words differ
fldUnit_t *fldPCClearWalkLookAt(fldUnit_t *pUnit)
{
    fldPCLookAround_t *pLookAround = (fldPCLookAround_t *)pUnit;
    if (pLookAround->flags & 1) {
        fldUnit_t *pSaved = pUnit;
        pUnit = (fldUnit_t *)fldUnitResetLookAt(pUnit);
        ((fldPCLookAround_t *)pSaved)->flags &= ~1;
    }
    return pUnit;
}

#else
#ifdef NON_MATCHING
// 12/16 words differ
fldUnit_t *fldPCClearWalkLookAt(fldUnit_t *pUnit)
{
    fldUnit_t *pResult = pUnit;

    if (pUnit[1].waitFlags & 1) {
        pResult = (fldUnit_t *)fldUnitResetLookAt(pUnit);
        pUnit[1].waitFlags &= ~1;
    }
    return pResult;
}

#else
#ifdef NON_MATCHING
// 12/16 words differ
fldUnit_t *fldPCClearWalkLookAt(fldUnit_t *result)
{
    fldUnit_t *pUnit;

    if (result[1].waitFlags & 1)
    {
        pUnit = result;
        result = (fldUnit_t *)fldUnitResetLookAt(result);
        pUnit[1].waitFlags &= ~1;
    }
    return result;
}

#else
INCLUDE_ASM(fldPCClearWalkLookAt);
#endif

#endif

#endif

void fldPCSetGlimpse(fldPCGlimpse *pWork, bool flag)
{
    s32 flags = pWork->flags & 0xFFFBFFFF;
    if ((flag & 1) == 0)
    {
        flags |= 0x40000;
    }
    pWork->flags = flags;
}


INCLUDE_ASM(fldPCSetCoverEnable);
s32 fldPCIsFloating(fldPCFloatingState *pState)
{
    return pState->flags & 1;
}

INCLUDE_ASM(fldPCSetPassGate);
INCLUDE_ASM(fldPCGetFloatingEntry);
INCLUDE_ASM(fldPCEnableControl);
INCLUDE_ASM(fldPCDisableControl);
INCLUDE_ASM(fldPCPanelOpen);
s32 fldPCIsPanelOpen(gfdTask *pTask)
{
    return ((fldPCPanelWork *)pTask->workData)->panelFlags & 1;
}

INCLUDE_ASM(fldPCPanelClose);
INCLUDE_ASM(fldPCSetHandItemAnim);
#ifdef NON_MATCHING
// 6/24 words differ
appResrcUnit *fldPCGetHandItemUnit(appResrcUnit **ppUnit, s16 animId)
{
    u16 itemId = fldLocalConvertBagItemId(0, 0);
    appResrcUnit *pUnit = *ppUnit;
    u8 hand = resrcItemGetHand(itemId);
    appResrcUnit *pSlot = appResrcModelGetItemSlot(pUnit, hand);
    if (pSlot)
    {
        pSlot = fldPCSetHandItemAnim(pSlot, animId);
    }
    return pSlot;
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
appResrcUnit *fldPCGetHandItemUnit(appResrcUnit **a1, s16 a2)
{
    u16 itemId = fldLocalConvertBagItemId(0, 0);
    appResrcUnit *pUnit = *a1;
    u8 hand = resrcItemGetHand(itemId);
    appResrcUnit *pSlot = appResrcModelGetItemSlot(pUnit, hand);

    if (pSlot)
        return fldPCSetHandItemAnim(pSlot, a2);
    return pSlot;
}

#else
INCLUDE_ASM(fldPCGetHandItemUnit);
#endif

#endif

s32 fldPCCheckHideFlag(fldPCHideUnit *pUnit)
{
    return (pUnit->flags >> 2) & 1;
}

INCLUDE_ASM(fldPCCheckCarMode);
void fldPCResetTask(fldPC *pPC)
{
    fldUnit_t *pUnit = (fldUnit_t *)&((fldLocalPCWork *)pPC)->unit;

    fldUnitSetTurnSpd((fldUnitTurnTarget *)pUnit, 16.0f);
    fldUnitClearFlag(pUnit, 0x840);
    if (fldLocalCheckTaskExist((gfdTask *)pPC->pTask, pPC->taskKey)) {
        if (fldLocalCheckFieldReady((fldLocalFieldReadyWork *)pPC)) {
            fldEPLRelease((gfdTask *)pPC->pTask);
            fldUnitSetColor(pUnit, 0xFFFFFFFF);
        } else {
            fldEPLEnd((gfdTask *)pPC->pTask, 1.0f / 6.0f);
        }
        pPC->pTask = 0;
        pPC->taskKey = 0;
    }
    fldLocalNoop(0);
    pPC->flags &= ~0x4000000;
}


INCLUDE_ASM(fldPCCheckStateHit);
INCLUDE_ASM(checkStateHit_0);
INCLUDE_ASM(fldPCSetSearchModeEnable);
INCLUDE_ASM(fldPCSetClockStop);
INCLUDE_ASM(fldPCClearInputState);
#ifdef NON_MATCHING
// 31/68 words differ
s32 fldPCGetPendingEventId(gfdTask *pTask)
{
    fldPCMainUpdateWork *pWork = (fldPCMainUpdateWork *)pTask->workData;
    fldPCCoverState *pState = (fldPCCoverState *)pWork;
    u32 mode = pState->state;
    bool bOutOfRange = mode > 9;
    s32 bits = (1 << mode) & 0x303;
    s32 eventId;

    if (bOutOfRange || bits == 0 || (fldUnitCheckAttack((fldUnit_t *)&pWork->moveHistory) & 1) ||
        (fldUnitIsWait((fldUnitWork *)&pWork->moveHistory) & 1)) {
        return 0;
    }
    eventId = pWork->mode.i32[1];
    if (eventId) {
        return eventId;
    }
    if (pState->state == 1 && (pState->unk2c56[0] & 1)) {
        return 61;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 7/44 words differ
s32 fldPCGetPendingEventId(gfdTask *pTask)
{
    fldPCMainUpdateWork *pWork = (fldPCMainUpdateWork *)pTask->workData;
    s32 mode = pWork->state;
    bool bOutOfRange = (u32)mode > 9;
    s32 bits = (1 << mode) & 0x303;
    s32 eventId;

    if (bOutOfRange || bits == 0 || (fldUnitCheckAttack((fldUnit_t *)&pWork->moveHistory) & 1) ||
        (fldUnitIsWait((fldUnitWork *)&pWork->moveHistory) & 1)) {
        return 0;
    }
    eventId = pWork->mode.i32[1];
    if (eventId) {
        return eventId;
    }
    if (pWork->state == 1 && (pWork->stateFlags.b[2] & 1)) {
        return 61;
    }
    return 0;
}
#else
INCLUDE_ASM(fldPCGetPendingEventId);
#endif

#endif

s32 fldPCGetActionValue(gfdTask *pTask)
{
    fldPCMainUpdateWork *pWork = (fldPCMainUpdateWork *)pTask->workData;
    if (fldUnitCheckAttack((fldUnit_t *)&pWork->moveHistory) & 1) {
        return 0;
    }
    if (fldUnitIsWait((fldUnitWork *)&pWork->moveHistory) & 1) {
        return 0;
    }
    if (!pWork->mode.i32[1]) {
        return 0;
    }
    return pWork->mode.i32[0];
}

#ifdef NON_MATCHING
// 28/56 words differ
_VmathVector3 *fldPCGetCPosVec(gfdTask *pTask)
{
    fldPCMainUpdateWork *pWork = (fldPCMainUpdateWork *)pTask->workData;
    fldPCCoverState *pState = (fldPCCoverState *)pWork;
    s32 mode = pState->state;
    bool bInvalid = (u32)mode > 9 || ((1 << mode) & 0x303) == 0;

    if (bInvalid || (fldUnitCheckAttack((fldUnit_t *)&pWork->moveHistory) & 1) ||
        (fldUnitIsWait((fldUnitWork *)&pWork->moveHistory) & 1)) {
        return 0;
    }
    if (pWork->mode.i32[1]) {
        return (_VmathVector3 *)&pWork->transX;
    }
    if (pState->state != 1 || !(pState->unk2c56[0] & 1)) {
        return 0;
    }
    fldCPos_t *pCPos = fldLocalGetCPos((fldMainWork_t *)pWork, pState->cposId);
    return &pCPos->pos[((u32)pState->cposId >> 16) & 1];
}

#else
#ifdef NON_MATCHING
// 28/56 words differ
_VmathVector3 *fldPCGetCPosVec(gfdTask *pTask)
{
    fldPCMainUpdateWork *pWork = (fldPCMainUpdateWork *)pTask->workData;
    u32 state = pWork->state;
    bool bSkip = state > 9 || ((1 << state) & 0x303) == 0;

    if (bSkip || (fldUnitCheckAttack((fldUnit_t *)&pWork->moveHistory) & 1) != 0 || (fldUnitIsWait((fldUnitWork *)&pWork->moveHistory) & 1) != 0)
        return NULL;

    if (pWork->mode.i32[1])
        return (_VmathVector3 *)&pWork->transX;

    if (pWork->state != 1 || (pWork->stateFlags.b[2] & 1) == 0)
        return NULL;

    return &fldLocalGetCPos((fldMainWork_t *)pWork, pWork->coverState)->pos[(pWork->coverState >> 16) & 1];
}

#else
_VmathVector3 *fldPCGetCPosVec(gfdTask *pTask)
{
    fldPCMainUpdateWork *pWork = (fldPCMainUpdateWork *)pTask->workData;

    switch (pWork->state) {
    case 0:
    case 1:
    case 8:
    case 9:
        break;
    default:
        return NULL;
    }
    if ((fldUnitCheckAttack((fldUnit_t *)&pWork->moveHistory) & 1) || (fldUnitIsWait((fldUnitWork *)&pWork->moveHistory) & 1)) {
        return NULL;
    }
    if (pWork->mode.i32[1]) {
        return (_VmathVector3 *)&pWork->transX;
    }
    if (pWork->state != 1 || !(pWork->stateFlags.b[2] & 1)) {
        return NULL;
    }
    return &fldLocalGetCPos((fldMainWork_t *)pWork, pWork->coverState)->pos[((u32)pWork->coverState >> 16) & 1];
}

#endif

#endif

INCLUDE_ASM(fldPCResetCount);
INCLUDE_ASM(fldPCGetResrcNode);
INCLUDE_ASM(fldPCSetCoverState);
INCLUDE_ASM(fldPCUpdateCoverCPos);
INCLUDE_ASM(fldPCSearchCoverPos);
INCLUDE_ASM(fldPCCheckCoverPos);
INCLUDE_ASM(stealthMoveInit);
INCLUDE_ASM(fldPCSetAttackEff);
#ifdef NON_MATCHING
// 1/5 words differ
s32 fldPCCheckAttackEff(gfdTask *pTask)
{
    return ((fldPCPanelWork *)pTask->workData)->attackEffFlags & 1;
}

#else
s32 fldPCCheckAttackEff(gfdTask *pTask)
{
    fldPCPanelWork *pWork = (fldPCPanelWork *)pTask->workData;
    return pWork->attackEffFlags & 1;
}

#endif

INCLUDE_ASM(fldPCSetAttackPreEff);
s32 fldPCCheckAttackPreEff(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return (pWorkData->pcFlags >> 1) & 1;
}

INCLUDE_ASM(fldPCSetMeshAttach);
s32 fldPCCheckHitEff(gfdTask *pTask)
{
    return ((fldPCPanelWork *)pTask->workData)->hitEffFlags & 1;
}

INCLUDE_ASM(fldPCSetSubMeshAttach);
#ifdef NON_MATCHING
// 1/5 words differ
s32 fldPCCheckHitPreEff(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return ((u8)pWorkData->pcState.state >> 1) & 1;
}

#else
#ifdef NON_MATCHING
// 1/8 words differ
s32 fldPCCheckHitPreEff(gfdTask *pTask)
{
    return (pTask->workData->pcState.state >> 1) & 1;
}

#else
#ifdef NON_MATCHING
// 1/8 words differ
s32 fldPCCheckHitPreEff(gfdTask *pTask)
{
    return ((u8)pTask->workData->pcState.state >> 1) & 1;
}

#else
#ifdef NON_MATCHING
// 1/8 words differ
s32 fldPCCheckHitPreEff(gfdTask *pTask)
{
    return ((u8)pTask->workData->pcState.state >> 1) & 1;
}

#else
#ifdef NON_MATCHING
// 1/8 words differ
s32 fldPCCheckHitPreEff(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return ((u8)pWorkData->pcState.state >> 1) & 1;
}

#else
#ifdef NON_MATCHING
// 1/8 words differ
s32 fldPCCheckHitPreEff(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;

    return ((u8)pWorkData->pcState.state >> 1) & 1;
}

#else
INCLUDE_ASM(fldPCCheckHitPreEff);
#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldPCSetEffectAttach);
#ifdef NON_MATCHING
// 1/5 words differ
s32 fldPCCheckHoldFlag(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return ((u8)pWorkData->pcState.state >> 2) & 1;
}

#else
#ifdef NON_MATCHING
// 1/8 words differ
s32 fldPCCheckHoldFlag(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return ((u8)pWorkData->pcState.state >> 2) & 1;
}

#else
#ifdef NON_MATCHING
// 1/8 words differ
s32 fldPCCheckHoldFlag(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;

    return ((u8)pWorkData->pcState.state >> 2) & 1;
}

#else
INCLUDE_ASM(fldPCCheckHoldFlag);
#endif

#endif

#endif

INCLUDE_ASM(fldPCSetModelAttach);
s32 fldPCCheckAttachFlag(gfdTask *pTask)
{
    return ((fldPCPanelWork *)pTask->workData)->attachFlags & 1;
}

INCLUDE_ASM(fldPCChangeAttachMesh);
INCLUDE_ASM(fldPCCheckApproachEnemy);
f32 fldPCGetRateLinear(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return fldCalcRateLinear(pWorkData->rateFrom, 0.0f, pWorkData->rateTo);
}

bool fldPCCheckLockFlag(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return pWorkData->sizePivot & 1;
}

s32 fldPCCheckPauseFlag(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return (pWorkData->uiFlags >> 2) & 1;
}

INCLUDE_ASM(fldPCClearPauseFlag);
INCLUDE_ASM(fldPCStartSearchObject);
INCLUDE_ASM(fldPCGetLocalValue);
void fldPCClearStopFlag(fldPCPauseWork *pWork)
{
    pWork->pauseFlags &= ~2;
}

INCLUDE_ASM(fldPCCameraEventEnd);
INCLUDE_ASM(fldPCSetInfoFlag);
INCLUDE_ASM(fldPCStartSyncCover);
INCLUDE_ASM(fldPCSyncCoverUpdate);
INCLUDE_ASM(fldPCStartAction);
INCLUDE_ASM(climbCheck);
INCLUDE_ASM(fldPCStartJumpMove);
INCLUDE_ASM(fallCheck_0);
INCLUDE_ASM(fallCheck);
INCLUDE_ASM(jumpCheck_0);
#ifdef NON_MATCHING
// 35/48 words differ
char jumpCheck(fldMainWork_t *pWork, _VmathVector3 *pDir, _VmathVector3 *pSPos, _VmathVector3 *pEPos)
{
    fldPCMainUpdateWork *pPC = (fldPCMainUpdateWork *)pWork;
    fldPCJumpMove *pJump = (fldPCJumpMove *)pWork;
    s16 *pState = &pJump->state;

    pPC->stateFlags.i32[0] &= ~1;
    fldUnitSetJumpDistance((fldUnit_t *)&pPC->moveHistory, false);
    if (fldLocalCheckPlayerBadStatus() || fldLocalGetStatusBit3()) {
        gfdDevMemSetZero(&pPC->sampleXY, 0x60);
        pPC->sampleXY = pPC->startXY;
        pPC->sampleZ = pPC->startZ;
        pPC->lastXY = pPC->pointXY;
        pPC->lastZ = pPC->pointZ;
        pPC->prevXY = pPC->targetXY;
        pPC->prevZ = pPC->targetZ;
        pJump->nextState = 4;
        *pState = 10;
    } else {
        *pState = 4;
    }
}
#else
INCLUDE_ASM(jumpCheck);
#endif

INCLUDE_ASM(jumpInit);
INCLUDE_ASM(slidingCheck);
INCLUDE_ASM(fldPCCheckSlide);
#ifdef NON_MATCHING
// 11/20 words differ
void rollInit_0(fldPCActionWork *pWork)
{
    if ((pWork->flags & 1) == 0)
    {
        gfdDevMemSetZero(pWork[1].workBuf, 0x40);
    }
    pWork->actKind = 6;
}

#else
#ifdef NON_MATCHING
// 11/20 words differ
void rollInit_0(fldPCActionWork *pWork)
{
    fldPCSlide *pSlide = (fldPCSlide *)pWork;
    if (!(pSlide->flags & 1)) {
        gfdDevMemSetZero(&pSlide->posX, 0x40);
    }
    pWork->actKind = 6;
}

#else
#ifdef NON_MATCHING
// 11/20 words differ
void rollInit_0(fldPCActionWork *pWork)
{
    s16 kind = 6;

    if (!(pWork->flags & 1)) {
        gfdDevMemSetZero(pWork[1].workBuf, 64);
    }
    pWork->actKind = kind;
}

#else
#ifdef NON_MATCHING
// 11/20 words differ
void rollInit_0(fldPCActionWork *pWork)
{
    u8 flags = pWork->flags;
    if ((flags & 1) == 0)
    {
        fldPCActionWork *pNext = pWork + 1;
        gfdDevMemSetZero(pNext->workBuf, 0x40);
    }
    pWork->actKind = 6;
}

#else
INCLUDE_ASM(rollInit_0);
#endif

#endif

#endif

#endif

INCLUDE_ASM(rollInit);
#ifdef NON_MATCHING
// 11/17 words differ
void fldPCInitSlide(fldPCActionWork *pWork)
{
    if ((pWork->flags & 1) == 0)
    {
        gfdDevMemSetZero(pWork[1].workBuf, 0x50);
    }
    pWork->actKind = 7;
}

#else
#ifdef NON_MATCHING
// 11/20 words differ
void fldPCInitSlide(fldPCActionWork *pWork)
{
    bool bSkip = pWork->flags & 1;
    if (!bSkip)
    {
        gfdDevMemSetZero(pWork[1].workBuf, 0x50);
    }
    pWork->actKind = 7;
}

#else
#ifdef NON_MATCHING
// 11/20 words differ
void fldPCInitSlide(fldPCActionWork *pWork)
{
    if ((pWork->flags & 1) == 0) {
        gfdDevMemSetZero(&((fldPCSlide *)pWork)->posX, 0x50);
    }
    pWork->actKind = 7;
}

#else
#ifdef NON_MATCHING
// 11/20 words differ
void fldPCInitSlide(fldPCActionWork *pWork)
{
    if (!(pWork->flags & 1)) {
        gfdDevMemSetZero(pWork[1].workBuf, 80);
    }
    pWork->actKind = 7;
}

#else
#ifdef NON_MATCHING
// 11/20 words differ
void fldPCInitSlide(fldPCActionWork *pWork)
{
    u8 flags = pWork->flags;
    if ((flags & 1) == 0)
    {
        fldPCActionWork *pNext = pWork + 1;
        gfdDevMemSetZero(pNext->workBuf, 0x50);
    }
    pWork->actKind = 7;
}

#else
INCLUDE_ASM(fldPCInitSlide);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldPCSearchGoal);
INCLUDE_ASM(fldPCResetMoveState);
INCLUDE_ASM(fldPCUpdateAlert);
INCLUDE_ASM(fldPCActionUpdate);
INCLUDE_ASM(fldPCSetSlidingEffect);
INCLUDE_ASM(fldPCSlidingEffectUpdate);
INCLUDE_ASM(fldPCStartWireMove);
INCLUDE_ASM(fldPCSetupFloorHit);
INCLUDE_ASM(fldPCSetupWire);
INCLUDE_ASM(fldPCNeckUpdate);
INCLUDE_ASM(fldPCStartWireAnim);
#ifdef NON_MATCHING
// 2/48 words differ
gfdTask *fldPCStartCoverRun(gfdTask *pTask)
{
    fldPCMainUpdateWork *pWork = (fldPCMainUpdateWork *)pTask->workData;
    fldUnit_t *pUnit = (fldUnit_t *)&pWork->moveHistory;
    gfdTask *pStarted;
    fldCPosLoop_t loop;

    pWork->stateFlags.i32[0] |= 0x80000000;
    if (fldPCUpdateCoverCPos((fldPCCoverCWork *)pWork, &loop)) {
        pStarted = gfdTaskStartCore(pTask, "fld_pc_cover_run", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldPCUpdate_0, NULL, NULL, pTask, NULL);
        fldUnitClearFlag(pUnit, 0x400);
        fldUnitUpdateAnimState(pUnit);
        ((fldPCGoal *)pWork)->startX = 0;
    } else {
        pWork->stateFlags.i32[0] &= ~0x80000000;
        pStarted = NULL;
    }
    return pStarted;
}

#else
gfdTask *fldPCStartCoverRun(gfdTask *pTask)
{
    fldPCMainUpdateWork *pWork = (fldPCMainUpdateWork *)pTask->workData;
    fldUnit_t *pUnit = (fldUnit_t *)&pWork->moveHistory;
    fldCPosLoop_t loop;

    pWork->stateFlags.i32[0] |= 0x80000000;
    if (!fldPCUpdateCoverCPos((fldPCCoverCWork *)pWork, &loop)) {
        pWork->stateFlags.i32[0] &= ~0x80000000;
        return NULL;
    }
    gfdTask *pStarted = gfdTaskStartCore(pTask, "fld_pc_cover_run", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldPCUpdate_0, NULL, NULL, pTask, NULL);
    fldUnitClearFlag(pUnit, 0x400);
    fldUnitUpdateAnimState(pUnit);
    pWork->frameNum = 0;
    return pStarted;
}

#endif

INCLUDE_ASM(fldPCUpdate_0);
s32 fldPCCheckFlagSet(fldPCFlag *pFlag)
{
    return (u32)pFlag->flags >> 31;
}

INCLUDE_ASM(fldPCSetWireTarget);
INCLUDE_ASM(fldPCGetWireTarget);
INCLUDE_ASM(fldPCStartActSe);
INCLUDE_ASM(fldPCUpdateAnimEvents);
#ifdef NON_MATCHING
// 7/12 words differ
gfdTask *fldPCSetFlagBit20(gfdTask *result, bool flag)
{
    bool set = flag & 1;
    s32 value = set ? 0x100000 : 0;
    gfdTask_tag_48_t *pWorkData = result->workData;
    pWorkData->unitFlags = pWorkData->unitFlags & 0xFFEFFFFF | value;
    return result;
}

#else
#ifdef NON_MATCHING
// 6/12 words differ
gfdTask *fldPCSetFlagBit20(gfdTask *result, bool flag)
{
    result->workData->unitFlags = (result->workData->unitFlags & ~0x100000) | ((flag & 1) ? 0x100000 : 0);
    return result;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
gfdTask *fldPCSetFlagBit20(gfdTask *result, bool flag)
{
    gfdTask_tag_48_t *pWorkData = result->workData;
    s32 bit = flag ? 0x100000 : 0;
    s32 flags = pWorkData->unitFlags & 0xFFEFFFFF;

    pWorkData->unitFlags = flags | bit;
    return result;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
gfdTask *fldPCSetFlagBit20(gfdTask *pTask, bool flag)
{
    fldPCJumpMove *pWork = (fldPCJumpMove *)pTask->workData;
    s32 bit;
    if (flag) {
        bit = 0x100000;
    } else {
        bit = 0;
    }
    pWork->flags = (pWork->flags & 0xFFEFFFFF) | bit;
    return pTask;
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
gfdTask *fldPCSetFlagBit20(gfdTask *result, bool flag)
{
    gfdTask_tag_48_t *pWorkData = result->workData;
    s32 bit = flag ? 0x100000 : 0;
    s32 flags = pWorkData->unitFlags;
    pWorkData->unitFlags = (flags & 0xFFEFFFFF) | bit;
    return result;
}

#else
INCLUDE_ASM(fldPCSetFlagBit20);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldPCSetupToeNodes);
INCLUDE_ASM(fldPCUpdateInfoRes);
INCLUDE_ASM(fldPCInitWork);
INCLUDE_ASM(fldPCSetCartalkAnim);
INCLUDE_ASM(fldPCClearAnim);
#ifdef NON_MATCHING
// 15/24 words differ
void fldPCSetFadeFlag(fldPCFade *pFade, char flag)
{
    f32 ratio = pFade->fadeRatio;
    s16 flags;

    if (!(flag & 1)) {
        if (ratio == 0.0f) {
            return;
        }
        flags = pFade->fadeFlags;
        pFade->fadeRatio = 0.0f;
    } else {
        if (ratio == 1.0f) {
            return;
        }
        pFade->fadeRatio = 1.0f;
        flags = pFade->fadeFlags | 1;
        pFade->fadeFlags = flags;
    }
    s32 frame = pFade->fadeFrame;
    pFade->fadeTimer = 0;
    pFade->fadeFlags = flags | 2;
    pFade->fadePrevFrame = frame;
}

#else
#ifdef NON_MATCHING
// 10/24 words differ
void fldPCSetFadeFlag(fldPCFade *a0, char a1)
{
    f32 ratio = a0->fadeRatio;
    s16 flags;

    if (a1 & 1)
    {
        if (ratio == 1.0f)
            return;
        a0->fadeRatio = 1.0f;
        flags = a0->fadeFlags | 1;
        a0->fadeFlags = flags;
    }
    else if (ratio != 0.0f)
    {
        flags = a0->fadeFlags;
        a0->fadeRatio = 0.0f;
    }
    else
    {
        return;
    }
    s32 frame = a0->fadeFrame;
    a0->fadeTimer = 0;
    a0->fadeFlags = flags | 2;
    a0->fadePrevFrame = frame;
}

#else
#ifdef NON_MATCHING
// 20/24 words differ
void fldPCSetFadeFlag(fldPCFade *pFade, char flag)
{
    f32 ratio = pFade->fadeRatio;
    s16 flags;

    if (!(flag & 1)) {
        if (ratio == 0.0f) {
            return;
        }
        flags = pFade->fadeFlags;
        pFade->fadeRatio = 0.0f;
    } else {
        if (ratio == 1.0f) {
            return;
        }
        pFade->fadeRatio = 1.0f;
        flags = pFade->fadeFlags | 1;
        pFade->fadeFlags = flags;
    }
    pFade->fadeTimer = 0;
    pFade->fadeFlags = flags | 2;
    pFade->fadePrevFrame = pFade->fadeFrame;
}
#else
INCLUDE_ASM(fldPCSetFadeFlag);
#endif

#endif

#endif

INCLUDE_ASM(fldPCUpdateMove);
INCLUDE_ASM(cposMoveUpdate);
INCLUDE_ASM(climbMoveUpdate);
INCLUDE_ASM(fallMoveUpdate);
INCLUDE_ASM(jumpMoveUpdate);
INCLUDE_ASM(slidingMoveUpdate);
INCLUDE_ASM(rollMoveUpdate);
INCLUDE_ASM(attackMoveUpdate);
INCLUDE_ASM(surpriseMoveUpdate);
INCLUDE_ASM(raidMoveUpdate);
INCLUDE_ASM(fldPCUpdateCamera);
INCLUDE_ASM(fldPCDropUpdate);
INCLUDE_ASM(stickInputUpdate);
INCLUDE_ASM(fldPCInvertMatrix4);
INCLUDE_ASM(fldPCUpdateFloor);
INCLUDE_ASM(stealthActionUpdate);
INCLUDE_ASM(fldPCUpdateCPosList);
INCLUDE_ASM(fldPCReqCamTarget);
INCLUDE_ASM(cameraHitUpdate);
s32 fldPCCompareKey(fldPCSortKey *pKey, fldPCSortItem *pItem)
{
    return pKey->value - pItem->sortKey;
}

INCLUDE_ASM(fldPCUpdateAreaPos);
INCLUDE_ASM(fldPCCalcCPosPos);
INCLUDE_ASM(stealthAttackInit);
INCLUDE_ASM(checkActionHitExist);
INCLUDE_ASM(reqRippleFlare);
INCLUDE_ASM(fldPCUpdateRotate);
INCLUDE_ASM(fldPCUpdateModel);
INCLUDE_ASM(fldPCSetMatrix);
INCLUDE_ASM(fldPCMatrixMul);
INCLUDE_ASM(mapMaskUpdate);
INCLUDE_ASM(fldMapCheckObjMaskEnable);
INCLUDE_ASM(fldPCSlideOnWall);
INCLUDE_ASM(checkGoalSpace);
#ifdef NON_MATCHING
// 21/56 words differ
s32 fldPCCheckGoalRay(fldMainWork_t *pWork, _VmathVector3 *pRef, _VmathVector3 *pStart, _VmathVector3 *pEnd, _VmathVector3 *pOut)
{
    _VmathVector3 sPos;
    _VmathVector3 ePos;
    _VmathVector3 clsPos;
    _VmathVector3 norm;
    _VmathVector3 diff;
    f32 y;

    y = pStart->y;
    sPos.x = pStart->x;
    sPos.y = y;
    sPos.z = pStart->z;
    ePos.x = pEnd->x;
    ePos.y = y;
    ePos.z = pEnd->z;
    if (fldLocalCheckRayHitEx(pWork, &sPos, &ePos, &clsPos, &norm) & 1) {
        fldVec3SubXZPlane(&diff, &sPos, &clsPos);
        if (diff.x * diff.x + diff.y * diff.y + diff.z * diff.z < 1764.0f) {
            return 0;
        }
        pEnd->x = clsPos.x;
        pEnd->y = pRef->y;
        pEnd->z = clsPos.z;
        fldVec3SubXZPlane(pOut, pEnd, pStart);
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 23/56 words differ
s32 fldPCCheckGoalRay(fldMainWork_t *pWork, _VmathVector3 *pRef, _VmathVector3 *pStart, _VmathVector3 *pEnd, _VmathVector3 *pOut)
{
    _VmathVector3 sPos;
    _VmathVector3 ePos;
    _VmathVector3 clsPos;
    _VmathVector3 norm;
    _VmathVector3 diff;

    f32 y = pStart->y;

    sPos.x = pStart->x;
    sPos.y = y;
    sPos.z = pStart->z;
    ePos.x = pEnd->x;
    ePos.y = y;
    ePos.z = pEnd->z;
    if (fldLocalCheckRayHitEx(pWork, &sPos, &ePos, &clsPos, &norm) & 1) {
        fldVec3SubXZPlane(&diff, &sPos, &clsPos);
        if (diff.x * diff.x + diff.y * diff.y + diff.z * diff.z < 1764.0f) {
            return 0;
        }
        f32 refY = pRef->y;

        pEnd->x = clsPos.x;
        pEnd->y = refY;
        pEnd->z = clsPos.z;
        fldVec3SubXZPlane(pOut, pEnd, pStart);
    }
    return 1;
}
#else
INCLUDE_ASM(fldPCCheckGoalRay);
#endif

#endif

INCLUDE_ASM(checkGoalSpaceCenter);
