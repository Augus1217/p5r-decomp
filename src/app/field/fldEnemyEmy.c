#include "include_asm.h"
#include "app/field/fldEnemyEmy.h"
#include "app/field/fldLocal.h"
#include "app/field/fldEnemy.h"
#include "app/field/fldEffect.h"
#include "app/field/fldCurve.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"
#include "app/field/enemy/fldEnemyMisc.h"
#include "app/field/fldEnemyLocal.h"
#include "app/field/fldSupport.h"
#include "app/field/fldLocal_3.h"
#include "app/field/fldUnit.h"
#include "app/field/fldCarCtrl.h"
#include "app/field/fldCommon.h"

#ifdef NON_MATCHING
// 21/28 words differ
s32 fldEnemyCheckActionHit(fldMainWork_t *pWork, fldEnemyUnit *pEnemy)
{
    if (!fldEmyMiscCheckActionHit(pWork, pEnemy, NULL))
    {
        return 0;
    }
    if (fldEmyMiscCheckPCtoEnemyRay((s64)pWork, (s64)&pWork->emyInfo.q[18], (s64)pEnemy, 55.0f, 55.0f) & 1)
    {
        fldUnitResetMotionWork((fldUnitMotionWork *)pEnemy);
        return 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 21/28 words differ
s32 fldEnemyCheckActionHit(fldMainWork_t *pWork, fldEnemyUnit *pEnemy)
{
    if (!fldEmyMiscCheckActionHit(pWork, pEnemy, NULL)) {
        return 0;
    }
    if (fldEmyMiscCheckPCtoEnemyRay((s64)pWork, (s64)&pWork->emyInfo.q[18], (s64)pEnemy, 55.0f, 55.0f) & 1) {
        fldUnitResetMotionWork((fldUnitMotionWork *)pEnemy);
        return 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 21/28 words differ
s32 fldEnemyCheckActionHit(fldMainWork_t *pWork, fldEnemyUnit *pEnemy)
{
    if (!fldEmyMiscCheckActionHit(pWork, pEnemy, NULL)) {
        return 0;
    }
    if (fldEmyMiscCheckPCtoEnemyRay(pWork, (fldPCHideUnit *)&pWork->emyInfo.q[18], pEnemy, 55.0f, 55.0f)) {
        fldUnitResetMotionWork((fldUnitMotionWork *)pEnemy);
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM(fldEnemyCheckActionHit);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 1/39 words differ
void fldEnemyUpdateAlertTimer(fldEnemySearchWork *pSearch, fldEnemySearchUnit *pUnit, f32 dt)
{
    if (!(fldLocalCheckAlertEnable((fldLocalMapArea *)pSearch) & 1))
    {
        return;
    }
    if (fldEnemyCheckSearchFlag((fldEnemyStatus *)pUnit) & 1)
    {
        return;
    }
    f32 delay = pUnit->alertDelay;
    if (delay == 0.0f)
    {
        return;
    }
    f32 timer = pUnit->alertTimer;
    if (timer < delay)
    {
        timer = timer + dt;
        pUnit->alertTimer = timer;
    }
    if (timer >= delay && !fldEnemyCheckPathValid((gfdTask *)pSearch->pPathTask) &&
        !fldEmyBaseGreetActive((fldEmyBaseGreeter *)pSearch->pGreeter, pUnit->pTask))
    {
        fldEnemyRollNoticeFlag((fldEnemyAlertMapTask *)pSearch->pAlertTask, (fldEmyState *)pUnit);
    }
}

#else
#ifdef NON_MATCHING
// 1/40 words differ
void fldEnemyUpdateAlertTimer(fldEnemySearchWork *pSearch, fldEnemySearchUnit *pUnit, f32 dt)
{
    f32 delay;
    f32 timer;

    if (!(fldLocalCheckAlertEnable((fldLocalMapArea *)pSearch) & 1)) {
        return;
    }
    if (fldEnemyCheckSearchFlag((fldEnemyStatus *)pUnit) & 1) {
        return;
    }
    delay = pUnit->alertDelay;
    if (delay == 0.0f) {
        return;
    }
    timer = pUnit->alertTimer;
    if (timer < delay) {
        timer += dt;
        pUnit->alertTimer = timer;
    }
    if (timer >= delay && !fldEnemyCheckPathValid((gfdTask *)pSearch->pPathTask) &&
        !fldEmyBaseGreetActive((fldEmyBaseGreeter *)pSearch->pGreeter, pUnit->pTask)) {
        fldEnemyRollNoticeFlag((fldEnemyAlertMapTask *)pSearch->pAlertTask, (fldEmyState *)pUnit);
    }
}

#else
#ifdef NON_MATCHING
// 1/40 words differ
void fldEnemyUpdateAlertTimer(fldEnemySearchWork *pSearch, fldEnemySearchUnit *pUnit, f32 dt)
{
    f32 delay;
    f32 timer;

    if (!(fldLocalCheckAlertEnable((fldLocalMapArea *)pSearch) & 1)) {
        return;
    }
    if (fldEnemyCheckSearchFlag((fldEnemyStatus *)pUnit) & 1) {
        return;
    }
    delay = pUnit->alertDelay;
    if (delay == 0.0f) {
        return;
    }
    timer = pUnit->alertTimer;
    if (timer < delay) {
        timer += dt;
        pUnit->alertTimer = timer;
    }
    if (!(timer >= delay)) {
        return;
    }
    if (fldEnemyCheckPathValid((gfdTask *)pSearch->pPathTask) & 1) {
        return;
    }
    if (fldEmyBaseGreetActive((fldEmyBaseGreeter *)pSearch->pGreeter, pUnit->pTask) & 1) {
        return;
    }
    fldEnemyRollNoticeFlag((fldEnemyAlertMapTask *)pSearch->pAlertTask, (fldEmyState *)pUnit);
}
#else
INCLUDE_ASM(fldEnemyUpdateAlertTimer);
#endif

#endif

#endif

INCLUDE_ASM(fldEnemyGetTransState);
INCLUDE_ASM(fldEnemyCheckPlayerIgnored);
gfdTask *fldEmyMiscCreateAppearEff(fldMainWork_t *pWork, gfdNode *pNode)
{
    gfdTask *pTask = *(gfdTask **)&pWork->bgBit.q[76];
    fldEnemyOpaqueCullRes *pRes = *(fldEnemyOpaqueCullRes **)&pWork->bgBit.q[57];
    void **pLoad = (void **)pRes->pLoad;
    gfdEPL *pEpl = gfdEPLLoadAsync(pLoad[0], *(u32 *)&pLoad[1]);
    gfdTask *pEffect = fldEPLCreateTask(pTask, (u64)pEpl, (u64)pNode, NULL, 0.0f);
    fldEPLSetSpeed(pEffect, 1.5f);
    return pEffect;
}

gfdTask *fldLocalEnemyOpaqueCullingCallback(fldEnemyOpaqueCull *pCull, gfdNode *pNode)
{
    gfdTask *pTask = pCull->pTask;
    void **pLoad = (void **)pCull->pLoad->pLoad;
    gfdEPL *pEpl = gfdEPLLoadAsync(pLoad[0], *(u32 *)&pLoad[1]);
    gfdTask *pEffect = fldEPLCreateTask(pTask, (u64)pEpl, (u64)pNode, NULL, 0.0f);
    fldEPLSetSpeed(pEffect, 1.5f);
    return pEffect;
}

#ifdef NON_MATCHING
// 22/36 words differ
s32 fldEnemyGetMotionId(fldEnemyMotionParam *pParam)
{
    if (fldEnemyCheckStateIdle((fldEnemyStateOwner *)pParam) || fldEnemyCheckLinkState((fldEnemyStateOwner *)pParam))
    {
        if (((u16)pParam->motionId - 2) % 10 == 0)
        {
            return -1;
        }
        return 1060;
    }
    else if (fldEnemyCheckStateActive((fldEnemyStateOwner *)pParam))
    {
        return 2060;
    }
    else
    {
        if (!fldEnemyCheckStateHold((fldEnemyStateOwner *)pParam))
        {
            return -1;
        }
        return 2060;
    }
}

#else
#ifdef NON_MATCHING
// 21/44 words differ
s32 fldEnemyGetMotionId(fldEnemyMotionParam *pParam)
{
    if (fldEnemyCheckStateIdle((fldEnemyStateOwner *)pParam) || fldEnemyCheckLinkState((fldEnemyStateOwner *)pParam)) {
        if ((u32)((u16)pParam->motionId - 2) % 10 == 0) {
            return -1;
        }
        return 1060;
    }
    if (fldEnemyCheckStateActive((fldEnemyStateOwner *)pParam)) {
        return 2060;
    }
    if (!fldEnemyCheckStateHold((fldEnemyStateOwner *)pParam)) {
        return -1;
    }
    return 2060;
}

#else
#ifdef NON_MATCHING
// 20/44 words differ
s32 fldEnemyGetMotionId(fldEnemyMotionParam *pParam)
{
    if (fldEnemyCheckStateIdle((fldEnemyStateOwner *)pParam) ||
        fldEnemyCheckLinkState((fldEnemyStateOwner *)pParam)) {
        if ((u32)((u16)pParam->motionId - 2) % 10 != 0) {
            return 1060;
        }
    } else if (fldEnemyCheckStateActive((fldEnemyStateOwner *)pParam) ||
               fldEnemyCheckStateHold((fldEnemyStateOwner *)pParam)) {
        return 2060;
    }
    return -1;
}
#else
INCLUDE_ASM(fldEnemyGetMotionId);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 3/20 words differ
f32 fldEnemyGetRouteRange(fldMainWork_t *pWork)
{
    fldCmnParam *pParam = fldCmnGetParam();
    s64 offset = 68;
    if (fldLocalCheckDngSubRoute(pWork) & 1)
    {
        offset = 90;
    }
    return (f32)*(u16 *)&pParam->unk0[offset];
}

#else
#ifdef NON_MATCHING
// 3/20 words differ
f32 fldEnemyGetRouteRange(fldMainWork_t *pWork)
{
    fldCmnParam *pParam = fldCmnGetParam();
    u16 range;

    if (!(fldLocalCheckDngSubRoute(pWork) & 1)) {
        range = pParam->routeRange;
    } else {
        range = pParam->subRouteRange;
    }
    return range;
}
#else
INCLUDE_ASM(fldEnemyGetRouteRange);
#endif

#endif

#ifdef NON_MATCHING
// 5/7 words differ
s32 fldEmyBaseCheckAlertState(s32 state)
{
    if ((u32)(state - 1) > 8)
    {
        return 0;
    }
    else
    {
        return (0x187u >> (state - 1)) & 1;
    }
}

#else
#ifdef NON_MATCHING
// 3/12 words differ
s32 fldEmyBaseCheckAlertState(s32 state)
{
    bool bAlert;

    switch (state) {
    case 1:
    case 2:
    case 3:
    case 8:
    case 9:
        bAlert = true;
        break;
    default:
        bAlert = false;
        break;
    }
    return bAlert;
}

#else
#ifdef NON_MATCHING
// 3/12 words differ
s32 fldEmyBaseCheckAlertState(s32 state)
{
    bool bAlert = false;

    switch (state) {
    case 1:
    case 2:
    case 3:
    case 8:
    case 9:
        bAlert = true;
        break;
    }
    return bAlert;
}
#else
INCLUDE_ASM(fldEmyBaseCheckAlertState);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 23/44 words differ
s32 fldEnemyCheckUnitNear(fldMainWork_t *pWork, fldUnit_t *pSelf, fldPCDPosQuery *pQuery)
{
    fldUnit_t *pUnit = (fldUnit_t *)&pWork->emyInfo.q[2172];
    for (s32 i = 0; i < 20; i++, pUnit++)
    {
        if (pSelf == pUnit)
        {
            continue;
        }
        if (!(fldUnitCheckValidAndFlagged((fldPartySlot *)pUnit) & 1))
        {
            continue;
        }
        _VmathVector3 *pPos = fldUnitGetSavePosition(pUnit);
        f32 dx = pPos->x - pQuery->posX;
        f32 dy = pPos->y - pQuery->posY;
        f32 dz = pPos->z - pQuery->posZ;
        if (dx * dx + dy * dy + dz * dz < 6400.0f)
        {
            return 1;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 26/48 words differ
s32 fldEnemyCheckUnitNear(fldMainWork_t *pWork, fldUnit_t *pSelf, fldPCDPosQuery *pQuery)
{
    fldUnit_t *pUnit = (fldUnit_t *)&pWork->emyInfo.q[2172];
    u32 count;

    for (count = 20; count != 0; count--, pUnit++) {
        _VmathVector3 *pPos;
        f32 dx;
        f32 dy;
        f32 dz;

        if (pSelf == pUnit || !(fldUnitCheckValidAndFlagged((fldPartySlot *)pUnit) & 1)) {
            continue;
        }
        pPos = fldUnitGetSavePosition(pUnit);
        dx = pPos->x - pQuery->posX;
        dy = pPos->y - pQuery->posY;
        dz = pPos->z - pQuery->posZ;
        if (dx * dx + dy * dy + dz * dz < 6400.0f) {
            return 1;
        }
    }
    return 0;
}

#else
INCLUDE_ASM(fldEnemyCheckUnitNear);
#endif

#endif

INCLUDE_ASM(fldEmyMiscScaleByLevel);
