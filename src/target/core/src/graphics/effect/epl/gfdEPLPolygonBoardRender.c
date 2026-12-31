#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonBoardRender.h"
#include "target/ps3/src/gfdTh.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/job/gfdThreadJob.h"
#include "target/core/src/graphics/effect/epl/gfdEPLRandom.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPostEffect.h"

#ifdef NON_MATCHING
// 25/32 words differ
void gfdEPLPolygonBoardGeometrySetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon, s32 pass)
{
    u64 *pEntry;

    switch (pass)
    {
    case 6:
        pEntry = &list[4 * (u64)(u32)pPolygon->resIndex + 3];
        break;
    case 4:
        pEntry = &list[4 * (u64)(u32)pPolygon->resIndex + 2];
        break;
    case 1:
        pEntry = &list[4 * (u64)(u32)pPolygon->resIndex + 1];
        break;
    default:
        pEntry = NULL;
        break;
    }
    if (pEntry)
    {
        pJob->pFunc = *pEntry;
    }
    pJob->pParams = (s64)pPolygon;
    pJob->resId = gfdGlb.gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 24/32 words differ
void gfdEPLPolygonBoardGeometrySetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon, s32 pass)
{
    u64 (*pTable)[4] = (u64 (*)[4])list;

    switch (pass)
    {
    case 6:
        pJob->pFunc = pTable[pPolygon->resIndex][3];
        break;
    case 4:
        pJob->pFunc = pTable[pPolygon->resIndex][2];
        break;
    case 1:
        pJob->pFunc = pTable[pPolygon->resIndex][1];
        break;
    }
    pJob->pParams = (s64)pPolygon;
    pJob->resId = gfdGlb.gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 25/32 words differ
void gfdEPLPolygonBoardGeometrySetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon, s32 pass)
{
    u64 *pEntry;

    switch (pass)
    {
    case 6:
        pEntry = &list[4 * (u64)pPolygon->resIndex + 3];
        pJob->pFunc = *pEntry;
        break;
    case 4:
        pEntry = &list[4 * (u64)pPolygon->resIndex + 2];
        pJob->pFunc = *pEntry;
        break;
    case 1:
        pEntry = &list[4 * (u64)pPolygon->resIndex + 1];
        pJob->pFunc = *pEntry;
        break;
    }
    pJob->pParams = (s64)pPolygon;
    pJob->resId = gfdGlb.gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 25/32 words differ
void gfdEPLPolygonBoardGeometrySetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon, s32 pass)
{
    u64 *pEntry;

    switch (pass)
    {
    case 6:
        pEntry = &list[4 * (u64)(u32)pPolygon->resIndex + 3];
        goto set;
    case 4:
        pEntry = &list[4 * (u64)(u32)pPolygon->resIndex + 2];
        goto set;
    case 1:
        pEntry = &list[4 * (u64)(u32)pPolygon->resIndex + 1];
    set:
        pJob->pFunc = *pEntry;
        break;
    }
    pJob->pParams = (s64)pPolygon;
    pJob->resId = gfdGlb.gfdRenderEffectFlags;
}

#else
#ifdef NON_MATCHING
// 24/32 words differ
void gfdEPLPolygonBoardGeometrySetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon, s32 pass)
{
    u64 *pEntry;
    u64 (*pTable)[4] = (u64 (*)[4])list;
    u32 idx = pPolygon->resIndex;

    switch (pass)
    {
    case 6:
        pEntry = &pTable[idx][3];
        goto set;
    case 4:
        pEntry = &pTable[idx][2];
        goto set;
    case 1:
        pEntry = &pTable[idx][1];
    set:
        pJob->pFunc = *pEntry;
        break;
    }
    pJob->pParams = (s64)pPolygon;
    pJob->resId = appResrcSysBase->gfdRenderEffectFlags;
}
#else
INCLUDE_ASM(gfdEPLPolygonBoardGeometrySetup);
#endif

#endif

#endif

#endif

#endif

s64 gfdEPLPolygonBoardCreateNull()
{
    return 0;
}

void gfdEPLPolygonBoardReleaseNull(void *)
{
}

#ifdef NON_MATCHING
// 86/92 words differ
void gfdEPLPolygonBoardUpdateMotion(gfdEplMotionUpdateParam *arg)
{
    gfdEPLMotion *pMotion = arg->pMotion;
    gfdEPLMotionState *pState = pMotion->pState;
    f32 deltaTime = arg->deltaTime;
    gfdEPLMotionParams *pParams = *(gfdEPLMotionParams **)pMotion->pParams;
    f32 endTimer;
    f32 timer;
    f32 newTimer = -2.0f;
    f32 step;
    f32 vx;
    f32 vy;

    if (pParams->flags & 1)
    {
        endTimer = -1.0f;
    }
    else
    {
        endTimer = -2.0f;
    }
    if (deltaTime + *(f32 *)pState->timer <= pParams->duration)
    {
        timer = *(f32 *)pState->timer;
    }
    else
    {
        timer = endTimer;
    }
    if (timer == -1.0f)
    {
        s32 mode = pParams->mode;

        bool bForward = false;
        bool bBackward = false;

        if (mode == 2)
        {
            bForward = true;
        }
        else if (mode == 1)
        {
            bBackward = true;
        }
        else if (mode == 0)
        {
            if (gfdEPLRandStep(&pMotion->randState) & 1)
            {
                bForward = true;
            }
            else
            {
                bBackward = true;
            }
        }
        if (bForward)
        {
            pState->speedX = pParams->speedBase + gfdEPLRandFloat(&pMotion->randState) * pParams->speedRange;
            pState->speedY = pParams->speedScale;
        }
        else if (bBackward)
        {
            pState->speedX = -(pParams->speedBase + gfdEPLRandFloat(&pMotion->randState) * pParams->speedRange);
            pState->speedY = -pParams->speedScale;
        }
        pState->angle = (pParams->angleBase + gfdEPLRandFloat(&pMotion->randState) * pParams->angleRange) * 0.017453293f;
        step = 0.0f;
        newTimer = 0.0f;
        vx = pState->angle + step * pState->speedX;
        vy = step * pState->speedY;
        pState->posX = vx - step * vy;
    }
    else if (timer != -2.0f)
    {
        step = deltaTime + timer;
        newTimer = step;
        vx = pState->angle + step * pState->speedX;
        vy = step * pState->speedY;
        pState->posX = vx - step * vy;
    }
    *(f32 *)pState->timer = newTimer;
    pMotion->flags &= ~1u;
}

#else
void gfdEPLPolygonBoardUpdateMotion(gfdEplMotionUpdateParam *arg)
{
    gfdEPLMotion *pMotion = arg->pMotion;
    f32 newTimer = -2.0f;
    gfdEPLMotionState *pState = pMotion->pState;
    f32 deltaTime = arg->deltaTime;
    gfdEPLMotionParams *pParams = *(gfdEPLMotionParams **)pMotion->pParams;
    f32 duration = pParams->duration;
    f32 endTimer;
    f32 timer;
    f32 step;
    f32 vx;
    f32 vy;

    if (pParams->flags & 1)
    {
        endTimer = -1.0f;
    }
    else
    {
        endTimer = -2.0f;
    }
    if (deltaTime + *(f32 *)pState->timer > duration)
    {
        timer = endTimer;
    }
    else
    {
        timer = *(f32 *)pState->timer;
    }
    if (timer == -1.0f)
    {
        s32 mode = pParams->mode;
        u32 *pRand = &pMotion->randState;

        if (mode != 2)
        {
            if (mode == 1)
            {
                goto backward;
            }
            if (mode)
            {
                goto angle;
            }
            if (!(gfdEPLRandStep(pRand) & 1))
            {
            backward:
                pState->speedX = -(pParams->speedBase + gfdEPLRandFloat(pRand) * pParams->speedRange);
                pState->speedY = -pParams->speedScale;
                goto angle;
            }
        }
        pState->speedX = pParams->speedBase + gfdEPLRandFloat(pRand) * pParams->speedRange;
        pState->speedY = pParams->speedScale;
    angle:
        pState->angle = (pParams->angleBase + gfdEPLRandFloat(pRand) * pParams->angleRange) * 0.017453293f;
        step = 0.0f;
        newTimer = 0.0f;
        vx = pState->angle + pState->speedX * step;
        vy = pState->speedY * step;
        pState->posX = vx - step * vy;
    }
    else if (timer != -2.0f)
    {
        step = deltaTime + timer;
        newTimer = step;
        vx = pState->angle + step * pState->speedX;
        vy = step * pState->speedY;
        pState->posX = vx - step * vy;
    }
    *(f32 *)pState->timer = newTimer;
    pMotion->flags &= ~1u;
}

#endif

INCLUDE_ASM(gfdEplPolygonBoardRender);
INCLUDE_ASM(gfdEPLPolygonBoardRenderHalf);
INCLUDE_ASM(gfdEPLPolygonBoardRenderFade);
