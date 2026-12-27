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
#include "app/data/datGlobal.h"
#include "app/data/datUnit.h"
#include "app/field/fldPC.h"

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


INCLUDE_ASM(fldEnemyGetTransState);
#ifdef NON_MATCHING
// 25/36 words differ
bool fldEnemyCheckPlayerIgnored(fldMainWork_t *pWork, fldEnemyUnit *pEnemy)
{
    fldEnemyParamAction *pParamSet;
    u8 level;
    s16 playerLevel;

    if (!(fldLocalCheckDngSubRoute(pWork) & 1))
    {
        return false;
    }
    pParamSet = pEnemy->pParamSet;
    if (pParamSet == NULL)
    {
        return false;
    }
    if (fldPCCheckHideFlag((fldPCHideUnit *)&pWork->emyInfo.q[18]) & 1)
    {
        return true;
    }
    level = pParamSet->level;
    playerLevel = datGetLevel(datGetPlayerUnit(1));
    return playerLevel - level >= fldCmnGetAlertGauge()->alertTime;
}
#else
INCLUDE_ASM(fldEnemyCheckPlayerIgnored);
#endif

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
#ifdef NON_MATCHING
// 21/44 words differ
s32 fldEnemyGetMotionId(fldEnemyMotionParam *pParam)
{
    fldEnemyStateOwner *pOwner = (fldEnemyStateOwner *)pParam;

    if (fldEnemyCheckStateIdle(pOwner) || fldEnemyCheckLinkState(pOwner))
    {
        u32 diff = (u16)pParam->motionId - 2;
        if (diff % 10 == 0)
        {
            return -1;
        }
        return 1060;
    }
    if (fldEnemyCheckStateActive(pOwner))
    {
        return 2060;
    }
    if (fldEnemyCheckStateHold(pOwner))
    {
        return 2060;
    }
    return -1;
}

#else
#ifdef NON_MATCHING
// 21/44 words differ
s32 fldEnemyGetMotionId(fldEnemyMotionParam *pParam)
{
    if (fldEnemyCheckStateIdle((fldEnemyStateOwner *)pParam) || fldEnemyCheckLinkState((fldEnemyStateOwner *)pParam))
    {
        if (((u32)(u16)pParam->motionId - 2) % 10 < 1)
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
INCLUDE_ASM(fldEnemyGetMotionId);
#endif

#endif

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
#ifdef NON_MATCHING
// 3/20 words differ
f32 fldEnemyGetRouteRange(fldMainWork_t *pWork)
{
    fldCmnParam *pParam = fldCmnGetParam();
    bool bSub = fldLocalCheckDngSubRoute(pWork) & 1;
    u16 range = bSub ? pParam->subRouteRange : pParam->routeRange;
    return range;
}

#else
#ifdef NON_MATCHING
// 15/20 words differ
f32 fldEnemyGetRouteRange(fldMainWork_t *pWork)
{
    fldCmnParam *pParam = fldCmnGetParam();
    bool bSubRoute = fldLocalCheckDngSubRoute(pWork) & 1;
    u16 range = bSubRoute ? pParam->subRouteRange : pParam->routeRange;

    return range;
}
#else
INCLUDE_ASM(fldEnemyGetRouteRange);
#endif

#endif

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
#ifdef NON_MATCHING
// 6/12 words differ
s32 fldEmyBaseCheckAlertState(s32 state)
{
    u32 index = state - 1;
    if (index <= 8)
    {
        return (0x187u >> index) & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 3/12 words differ
s32 fldEmyBaseCheckAlertState(s32 state)
{
    bool bAlert;

    switch (state)
    {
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
INCLUDE_ASM(fldEmyBaseCheckAlertState);
#endif

#endif

#endif

#endif

#endif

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


void fldEmyMiscScaleByLevel(fldMainWork_t *pWork, u16 *pValues, fldEnemyUnit *pEnemy)
{
    fldUnit_t *pUnit;
    f32 scale;
    f32 levelScale;
    u16 playerLevel;
    s32 enemyLevel;
    fldLocalAlertParam *pAlert;

    if (pEnemy == NULL || pEnemy->pParamSet == NULL)
    {
        return;
    }
    pUnit = (fldUnit_t *)&pWork->emyInfo.q[18];
    scale = 1.0f;
    if ((fldUnitCheckValidAndFlagged((fldPartySlot *)pUnit) & 1) && fldUnitCheckMoveMode(pUnit)
        && !(fldLocalCheckSpecialFlag() & 1))
    {
        scale = (f32)fldCmnGetAlertGauge()->alertDecTable[0] / 100.0f;
    }
    enemyLevel = pEnemy->pParamSet->level;
    playerLevel = datGetLevel(datGetPlayerUnit(1));
    pAlert = fldCmnGetAlertGauge();
    f32 values0 = (f32)pValues[0];
    levelScale = scale * 0.5f;
    if ((s16)playerLevel - enemyLevel < pAlert->alertTime)
    {
        levelScale = scale;
    }
    f32 values2 = (f32)pValues[2];
    pValues[0] = (s32)(levelScale * values0);
    pValues[2] = (s32)(levelScale * values2);
}
