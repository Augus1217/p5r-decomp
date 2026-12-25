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
INCLUDE_ASM(fldEnemyCheckActionHit);
#endif

#ifdef NON_MATCHING
// 1/39 words differ
void fldEnemyUpdateAlertTimer(fldEnemySearchWork *a0, fldEnemySearchUnit *a1, f32 a2)
{
    if (!(fldLocalCheckAlertEnable((fldLocalMapArea *)a0) & 1))
    {
        return;
    }
    if (fldEnemyCheckSearchFlag((fldEnemyStatus *)a1) & 1)
    {
        return;
    }
    f32 delay = a1->alertDelay;
    if (delay == 0.0f)
    {
        return;
    }
    f32 timer = a1->alertTimer;
    if (timer < delay)
    {
        timer = timer + a2;
        a1->alertTimer = timer;
    }
    if (timer >= delay && !fldEnemyCheckPathValid((gfdTask *)a0->pPathTask) &&
        !fldEmyBaseGreetActive((fldEmyBaseGreeter *)a0->pGreeter, a1->pTask))
    {
        fldEnemyRollNoticeFlag((fldEnemyAlertMapTask *)a0->pAlertTask, (fldEmyState *)a1);
    }
}

#else
INCLUDE_ASM(fldEnemyUpdateAlertTimer);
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

gfdTask *fldLocalEnemyOpaqueCullingCallback(fldEnemyOpaqueCull *a0, gfdNode *a1)
{
    gfdTask *pTask = a0->pTask;
    void **pLoad = (void **)a0->pLoad->pLoad;
    gfdEPL *pEpl = gfdEPLLoadAsync(pLoad[0], *(u32 *)&pLoad[1]);
    gfdTask *pEffect = fldEPLCreateTask(pTask, (u64)pEpl, (u64)a1, NULL, 0.0f);
    fldEPLSetSpeed(pEffect, 1.5f);
    return pEffect;
}

#ifdef NON_MATCHING
// 22/36 words differ
s32 fldEnemyGetMotionId(fldEnemyMotionParam *a0)
{
    if (fldEnemyCheckStateIdle((fldEnemyStateOwner *)a0) || fldEnemyCheckLinkState((fldEnemyStateOwner *)a0))
    {
        if (((u16)a0->motionId - 2) % 10 == 0)
        {
            return -1;
        }
        return 1060;
    }
    else if (fldEnemyCheckStateActive((fldEnemyStateOwner *)a0))
    {
        return 2060;
    }
    else
    {
        if (!fldEnemyCheckStateHold((fldEnemyStateOwner *)a0))
        {
            return -1;
        }
        return 2060;
    }
}

#else
INCLUDE_ASM(fldEnemyGetMotionId);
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
INCLUDE_ASM(fldEnemyGetRouteRange);
#endif

#ifdef NON_MATCHING
// 5/7 words differ
s32 fldEmyBaseCheckAlertState(s32 a1)
{
    if ((u32)(a1 - 1) > 8)
    {
        return 0;
    }
    else
    {
        return (0x187u >> (a1 - 1)) & 1;
    }
}

#else
INCLUDE_ASM(fldEmyBaseCheckAlertState);
#endif

#ifdef NON_MATCHING
// 23/44 words differ
s32 fldEnemyCheckUnitNear(fldMainWork_t *pWork, fldUnit_t *a1, fldPCDPosQuery *a2)
{
    fldUnit_t *pUnit = (fldUnit_t *)&pWork->emyInfo.q[2172];
    for (s32 i = 0; i < 20; i++, pUnit++)
    {
        if (a1 == pUnit)
        {
            continue;
        }
        if (!(fldUnitCheckValidAndFlagged((fldPartySlot *)pUnit) & 1))
        {
            continue;
        }
        _VmathVector3 *pPos = fldUnitGetSavePosition(pUnit);
        f32 dx = pPos->x - a2->posX;
        f32 dy = pPos->y - a2->posY;
        f32 dz = pPos->z - a2->posZ;
        if (dx * dx + dy * dy + dz * dz < 6400.0f)
        {
            return 1;
        }
    }
    return 0;
}

#else
INCLUDE_ASM(fldEnemyCheckUnitNear);
#endif

INCLUDE_ASM(fldEmyMiscScaleByLevel);
