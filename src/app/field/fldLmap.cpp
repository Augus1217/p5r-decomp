#include "include_asm.h"
#include "app/field/fldLmap.h"
#include "app/utility/utlTableInfo.h"
#include "app/field/panel/fldPanelMap.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/battle/gui/btlGuiAuthenticCommand.h"
#include "app/pad/padManager.h"
#include "app/field/panel/fldPanelMng.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"

void fldLmapNoOp(void)
{
}

INCLUDE_ASM(fldLmapStageDataReleaseRefs);
INCLUDE_ASM(fldLmapInputSetupOpenNewSpot);
INCLUDE_ASM(evtTaskSetupInputSwitches);
INCLUDE_ASM(fldLmapInputSetupDragArea);
INCLUDE_ASM(fldLmapInputSetupArrows);
INCLUDE_ASM(fldPanelLmapStationMarkerUpdate);
INCLUDE_ASM(fldPanelLmapMarkerGroupUpdate);
INCLUDE_ASM(fldLmapStart);
INCLUDE_ASM(fldLmapUpdate);
INCLUDE_ASM(fldLmapRequestFree);
INCLUDE_ASM(fldLmapStartWithParam);
INCLUDE_ASM(fldLmapTaskStart);
INCLUDE_ASM(fldLmapCheckAllFlagsSet);
INCLUDE_ASM(j_fldLmapTaskStart);
sub_BD4730_ret_t *fldLmapTaskStartLocked(s64 a1, s64 a2)
{
    sub_BD4730_ret_t *pTask = fldLmapTaskStart(a1, a2);
    pTask->pInfo->flags |= 0x4000;
    return pTask;
}

#ifdef NON_MATCHING
// 1/3 words differ
s64 fldLmapStartWithFlag(s64 a1)
{
    return fldLmapStart(a1, 0, 1);
}

#else
INCLUDE_ASM(fldLmapStartWithFlag);
#endif

gfdTask *fldLmapGetTask(void)
{
    return gfdTaskFindByName("fld_lmap");
}

s32 fldLmapIsFadeDone(void)
{
    gfdTask *pTask = gfdTaskFindByName("fld_lmap");
    fldLmapWorkLayout *pWork;

    if (pTask == nullptr)
    {
        return 1;
    }
    pWork = (fldLmapWorkLayout *)pTask->workData;
    if ((pWork->unk9ca[0] & 2) != 0)
    {
        return 1;
    }
    if (pWork->unk9c8[0] != 0)
    {
        return *(f32 *)&pWork->alpha >= 1.0f;
    }
    if (pWork->isEnabled == 0)
    {
        return 1;
    }
    return *(f32 *)&pWork->alpha <= 0.0f;
}

void fldLmapEnd(char bKeepPanel)
{
    gfdTask *pTask = gfdTaskFindByName("fld_lmap");
    fldLmapWorkLayout *pWork;
    fldPanelMapLmapWork *pEpl;
    u16 mode;

    if (pTask != nullptr)
    {
        pWork = (fldLmapWorkLayout *)pTask->workData;
        pEpl = (fldPanelMapLmapWork *)pWork;
        if ((bKeepPanel & 1) == 0)
        {
            pWork->openFlags |= 4;
            fldPanelMngChangeState(0, nullptr);
        }
        if (pEpl->pEplLine != nullptr && gfdEPLCheckPrepared(pEpl->pEplLine))
        {
            gfdEPLSetVisible(pEpl->pEplLine, false);
        }
        if (pEpl->pEplStation != nullptr && gfdEPLCheckPrepared(pEpl->pEplStation))
        {
            gfdEPLSetVisible(pEpl->pEplStation, false);
        }
        if (pEpl->pEplFare != nullptr && gfdEPLCheckPrepared(pEpl->pEplFare))
        {
            gfdEPLSetVisible(pEpl->pEplFare, false);
        }
        mode = pWork->fadeStep;
        if ((pWork->openFlags & 0x1000) != 0 || mode == 16 || mode == 11)
        {
            pWork->fadeStep = 12;
        }
        else if (pWork->isEnabled == 0)
        {
            f32 baseY;

            *(f32 *)&pWork->alpha = 1.0f;
            baseY = pWork->baseY;
            *(u32 *)&pWork->unk9c8 = 256;
            pWork->lowerY = baseY;
            pWork->fadeStep = 10;
        }
    }
}

s32 fldLmapGetEndState(void)
{
    gfdTask *pTask = gfdTaskFindByName("fld_lmap");

    if (pTask == nullptr)
        return -1;
    fldLmapWorkLayout *pWork = (fldLmapWorkLayout *)pTask->workData;
    if (pWork->fadeStep != 12)
        return 0;
    if (pWork->openFlags & 2)
        return -1;
    return 1;
}

INCLUDE_ASM(fldLmapSetPos);
INCLUDE_ASM(fldLmapGetRouteValue);
s32 fldLmapIsBusy(void)
{
    fldLmapWorkLayout *pWork = (fldLmapWorkLayout *)gfdTaskFindByName("fld_lmap")->workData;

    return (pWork->openFlags & 0x10) != 0 || pWork->fadeStep == 16;
}

void fldLmapSetHold(bool bHold)
{
    gfdTask *pTask = gfdTaskFindByName("fld_lmap");

    if (pTask) {
        fldLmapWorkLayout *pWork = (fldLmapWorkLayout *)pTask->workData;

        pWork->openFlags = (pWork->openFlags & ~0x20) | (bHold ? 0x20 : 0);
    }
}

INCLUDE_ASM(fldLmapIsInputOpen);
gfdTask *fldLmapSetRequest(void)
{
    gfdTask *pTask = gfdTaskFindByName("fld_lmap");

    if (pTask != nullptr) {
        fldLmapWorkLayout *pWork = (fldLmapWorkLayout *)pTask->workData;
        pWork->openState.phase = 7;
        pWork->openState.offsetY = 0.0f;
    }
    return pTask;
}

INCLUDE_ASM(fldLmapReset);
INCLUDE_ASM(fldLmapSpotInit);
gfdTask *fldPanelLmapClearFlag(void)
{
    gfdTask *pTask = gfdTaskFindByName("fld_lmap");

    if (pTask != nullptr)
    {
        fldLmapWorkLayout *pWork = (fldLmapWorkLayout *)pTask->workData;
        pWork->openFlags &= ~0x10000;
    }
    return pTask;
}

INCLUDE_ASM(fldLmapGetSelectId);
INCLUDE_ASM(fldLmapCheckSpotTrophy);
fldProc::~fldProc()
{
    if (m_pRef180)
    {
        utlRefCountedRelease(m_pRef180);
    }
    if (m_pRef178)
    {
        utlRefCountedRelease(m_pRef178);
    }
    if (m_pRef168)
    {
        utlRefCountedRelease(m_pRef168);
    }
    if (m_pRef158)
    {
        utlRefCountedRelease(m_pRef158);
    }
    if (m_pRef148)
    {
        utlRefCountedRelease(m_pRef148);
    }
    if (m_pRef140)
    {
        utlRefCountedRelease(m_pRef140);
    }
    if (m_pRef138)
    {
        utlRefCountedRelease(m_pRef138);
    }
    if (m_pRef130)
    {
        utlRefCountedRelease(m_pRef130);
    }
    fldPanelMapLmapRelease((u32 **)m_unk10);
}

#ifdef NON_MATCHING
// 4/20 words differ
u32 *fldGameClassDelete(fldProc *pProc)
{
    pProc->fldProc::~fldProc();
    if (pProc != nullptr)
        return ((u32 *(*)(fldGameClassFields *, fldProc *))pProc->m_pTaskOps->pEntries->pGetter)(pProc->m_pTaskOps, pProc);
    return nullptr;
}

#else
INCLUDE_ASM(fldGameClassDelete);
#endif

INCLUDE_ASM(fldPanelMapGetLmapData);
INCLUDE_ASM(fldPanelMapLmapLoad);
INCLUDE_ASM(fldLmapLoadStep);
INCLUDE_ASM(fldLmapSpotScaleReset);
INCLUDE_ASM(fldLmapSpotLinkUpdate);
INCLUDE_ASM(fldLmapOpenSpotUpdate);
INCLUDE_ASM(fldLmapPosOffsetUpdate);
INCLUDE_ASM(fldLmapPosScaleUpdate);
INCLUDE_ASM(fldLmapRoadmapTweenUpdateAll);
INCLUDE_ASM(fldLmapIconUpdate);
INCLUDE_ASM(fldLmapParticleUpdate);
#ifdef NON_MATCHING
// 25/64 words differ
void fldLmapRouteUpdate(fldLmapRouteWork *pWork)
{
    f32 rate;
    f32 t;
    f32 inv;

    pWork->curDist = pWork->speed + pWork->curDist;
    sprInputCheckAnyTrigger(0, *btlGuiAuthenticCommandConfirmKeyTable);
    rate = 1.0f;
    if (pWork->totalDist != 0.0f) {
        rate = pWork->curDist / pWork->totalDist;
    }
    t = rate > 1.0f ? 1.0f : rate;
    if (rate < 0.0f) {
        t = 0.0f;
    }
    if (t < 0.0f) {
        inv = 1.0f;
    } else {
        inv = 1.0f - t;
    }
    t = 1.0f - inv * inv;
    pWork->curX = pWork->startX + (pWork->endX - pWork->startX) * t;
    pWork->curY = pWork->startY + (pWork->endY - pWork->startY) * t;
    pWork->curZ = pWork->startZ + (pWork->endZ - pWork->startZ) * t;
    pWork->curAngle = pWork->startAngle + t * (pWork->endAngle - pWork->startAngle);
    if (t >= 1.0f) {
        pWork->state = (pWork->state & ~3) | 2;
    }
}

#else
#ifdef NON_MATCHING
// 27/64 words differ
void fldLmapRouteUpdate(fldLmapRouteWork *pWork)
{
    f32 t;
    f32 inv;
    f32 curve;

    pWork->curDist = pWork->speed + pWork->curDist;
    sprInputCheckAnyTrigger(0, *btlGuiAuthenticCommandConfirmKeyTable);
    t = 1.0f;
    if (pWork->totalDist != 0.0f)
    {
        t = pWork->curDist / pWork->totalDist;
    }
    f32 clamped = t > 1.0f ? 1.0f : t;
    if (t < 0.0f)
    {
        clamped = 0.0f;
    }
    inv = 1.0f - clamped;
    if (clamped < 0.0f)
    {
        inv = 1.0f;
    }
    curve = 1.0f - inv * inv;
    f32 y = pWork->startY + (pWork->endY - pWork->startY) * curve;
    f32 startAngle = pWork->startAngle;
    f32 angleDelta = curve * (pWork->endAngle - startAngle);
    f32 z = pWork->startZ + (pWork->endZ - pWork->startZ) * curve;
    pWork->curX = pWork->startX + (pWork->endX - pWork->startX) * curve;
    pWork->curY = y;
    pWork->curZ = z;
    pWork->curAngle = startAngle + angleDelta;
    if (curve >= 1.0f)
    {
        pWork->state = (pWork->state & ~3) | 2;
    }
}

#else
#ifdef NON_MATCHING
// 26/64 words differ
void fldLmapRouteUpdate(fldLmapRouteWork *pWork)
{
    f32 rate;
    f32 t;
    f32 inv;
    f32 curve;
    f32 x;
    f32 y;
    f32 z;
    f32 angle;

    pWork->curDist = pWork->speed + pWork->curDist;
    sprInputCheckAnyTrigger(0, *btlGuiAuthenticCommandConfirmKeyTable);
    rate = 1.0f;
    if (pWork->totalDist != 0.0f)
    {
        rate = pWork->curDist / pWork->totalDist;
    }
    t = rate > 1.0f ? 1.0f : rate;
    if (rate < 0.0f)
    {
        t = 0.0f;
    }
    inv = 1.0f - t;
    if (t < 0.0f)
    {
        inv = 1.0f;
    }
    curve = 1.0f - inv * inv;
    x = pWork->startX + (pWork->endX - pWork->startX) * curve;
    y = pWork->startY + (pWork->endY - pWork->startY) * curve;
    z = pWork->startZ + (pWork->endZ - pWork->startZ) * curve;
    angle = pWork->startAngle + curve * (pWork->endAngle - pWork->startAngle);
    pWork->curX = x;
    pWork->curY = y;
    pWork->curZ = z;
    pWork->curAngle = angle;
    if (curve >= 1.0f)
    {
        pWork->state = (pWork->state & ~3) | 2;
    }
}

#else
INCLUDE_ASM(fldLmapRouteUpdate);
#endif

#endif

#endif

INCLUDE_ASM(fldLmapCameraTargetSet);
INCLUDE_ASM(fldLmapCameraUpdate);
INCLUDE_ASM(fldLmapArrowPulseUpdate);
INCLUDE_ASM(fldPanelLmapDraw);
INCLUDE_ASM(fldLmapIconDraw);

void fldLmapFtdSetupLine(void)
{
}

s64 fldLmapFtdSetupStation(void *pStation)
{
    u32 *pWords = (u32 *)pStation;
    u16 *pHalves = (u16 *)pStation;
    pWords[8] = __builtin_bswap32(pWords[8]);
    pWords[9] = __builtin_bswap32(pWords[9]);
    pHalves[20] = __builtin_bswap16(pHalves[20]);
    pHalves[21] = __builtin_bswap16(pHalves[21]);
    pHalves[22] = __builtin_bswap16(pHalves[22]);
    return (s64)pStation;
}

u32 *fldLmapFtdSetupFare(u32 *result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    result[2] = __builtin_bswap32(result[2]);
    result[3] = __builtin_bswap32(result[3]);
    result[4] = __builtin_bswap32(result[4]);
    result[5] = __builtin_bswap32(result[5]);
    result[6] = __builtin_bswap32(result[6]);
    result[7] = __builtin_bswap32(result[7]);
    result[8] = __builtin_bswap32(result[8]);
    result[9] = __builtin_bswap32(result[9]);
    result[10] = __builtin_bswap32(result[10]);
    result[11] = __builtin_bswap32(result[11]);
    result[12] = __builtin_bswap32(result[12]);
    result[13] = __builtin_bswap32(result[13]);
    result[14] = __builtin_bswap32(result[14]);
    result[15] = __builtin_bswap32(result[15]);
    result[16] = __builtin_bswap32(result[16]);
    result[17] = __builtin_bswap32(result[17]);
    result[18] = __builtin_bswap32(result[18]);
    result[19] = __builtin_bswap32(result[19]);
    result[20] = __builtin_bswap32(result[20]);
    result[21] = __builtin_bswap32(result[21]);
    result[22] = __builtin_bswap32(result[22]);
    result[23] = __builtin_bswap32(result[23]);
    result[24] = __builtin_bswap32(result[24]);
    result[25] = __builtin_bswap32(result[25]);
    result[26] = __builtin_bswap32(result[26]);
    result[27] = __builtin_bswap32(result[27]);
    result[28] = __builtin_bswap32(result[28]);
    result[29] = __builtin_bswap32(result[29]);
    result[30] = __builtin_bswap32(result[30]);
    result[31] = __builtin_bswap32(result[31]);
    result[32] = __builtin_bswap32(result[32]);
    result[33] = __builtin_bswap32(result[33]);
    result[34] = __builtin_bswap32(result[34]);
    result[35] = __builtin_bswap32(result[35]);
    return result;
}

void fldLmapFtdSetupCorpName(void)
{
}

INCLUDE_ASM(fldLmapLineInit);
INCLUDE_ASM(fldLmapViewSet);
INCLUDE_ASM(fldLmapRotationMatrixBuild);
INCLUDE_ASM(fldCameraMatrixMultiplyDstLast);
INCLUDE_ASM(fldLmapStickScrollUpdate);
INCLUDE_ASM(fldLmapScrollTargetSet);
INCLUDE_ASM(fldPanelRoadmapTweenUpdate);
INCLUDE_ASM(fldPanelMapTextureSet);
INCLUDE_ASM(fldLmapSpotSetMode);
