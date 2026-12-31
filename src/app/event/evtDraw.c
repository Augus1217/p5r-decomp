#include "include_asm.h"
#include "app/event/evtDraw.h"
#include "target/core/src/math/gfdMath.h"
#include "app/graphics/fade/fade.h"
#include "app/camp/cmpDrawRate.h"
#include "app/camp/cmpUi.h"
#include "app/camp/cmpUi.h"
#include "app/camp/cmpDraw.h"
#include "target/core/src/math/gfdMath.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"

INCLUDE_ASM(evtReadIconStart);
INCLUDE_ASM(evtReadIconUpdate);
INCLUDE_ASM(gameFreeWorkDataA);
INCLUDE_ASM(evtDrawDialUpdate);
INCLUDE_ASM(evtFreeWorkDataA);
#ifdef NON_MATCHING
// 2/96 words differ
void evtDialArgRandomize(evtDialRandomLayout *pLayout)
{
    pLayout->rowSpan = (f32)(u32)(24 * evtRandRange(1, 5));
    pLayout->moveSpd = (f32)(u32)evtRandRange(5, 15);
    pLayout->colSpan = (f32)(u32)(24 * evtRandRange(1, 5));
    pLayout->rotSpd = (f32)(u32)evtRandRange(5, 15);
    pLayout->rowStep = (f32)(u32)(24 * evtRandRange(1, 5));
    pLayout->scaleSpd = (f32)(u32)evtRandRange(5, 15);
    pLayout->colStep = (f32)(u32)(24 * evtRandRange(1, 5));
    pLayout->fadeSpd = (f32)(u32)evtRandRange(5, 15);
    pLayout->rowGap = (f32)(u32)(24 * evtRandRange(1, 5));
    pLayout->alphaSpd = (f32)(u32)evtRandRange(5, 15);
    f32 rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    f32 type = rate >= 1.0f ? 4.99995f : 5.0f * rate;
    pLayout->enabled = 1;
    pLayout->layoutType = (u32)type;
    s32 flags = pLayout->flags;
    pLayout->frame = 0;
    if ((flags & 0x18) != 0) {
        pLayout->flags &= (flags & 0x10) ^ 0xFFFFFFF7;
    }
}

#else
INCLUDE_ASM(evtDialArgRandomize);
#endif

INCLUDE_ASM(evtDrawDialRefresh);
INCLUDE_ASM(evtCreateSysSaveTaskStart);
INCLUDE_ASM(evtSaveMenuUpdate);
INCLUDE_ASM(evtDestroyPanelSearchWork);
INCLUDE_ASM(evtMenuSetState);
bool evtPanelWaitDone(evtPanelWaitAnimList *pList)
{
    if (!IsFadeEnd())
    {
        return false;
    }
    if (pList->pAnimFirst != 0 && !cmpFlagsTest((u32 *)pList->pAnimFirst, 2) && !cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)pList->pAnimFirst))
    {
        return false;
    }
    if (pList->pAnimSecond != 0 && !cmpFlagsTest((u32 *)pList->pAnimSecond, 2) && !cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)pList->pAnimSecond))
    {
        return false;
    }
    if (pList->pAnimThird != 0 && !cmpFlagsTest((u32 *)pList->pAnimThird, 2) && !cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)pList->pAnimThird))
    {
        return false;
    }
    if (pList->pAnimFourth != 0 && !cmpFlagsTest((u32 *)pList->pAnimFourth, 2) && !cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)pList->pAnimFourth))
    {
        return false;
    }
    if (pList->pAnimFifth != 0 && !cmpFlagsTest((u32 *)pList->pAnimFifth, 2) && !cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)pList->pAnimFifth))
    {
        return false;
    }
    if (pList->pAnimSixth != 0 && !cmpFlagsTest((u32 *)pList->pAnimSixth, 2) && !cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)pList->pAnimSixth))
    {
        return false;
    }
    return true;
}

INCLUDE_ASM(evtDrawPanelSearch);
#ifdef NON_MATCHING
// 4/124 words differ
utlListWork_s **evtPanelAnimRandomize(utlListWork_s **pList, f32 baseRot, f32 startRot)
{
    if (!pList)
    {
        return pList;
    }
    cmpFlagSet((s32 *)pList, 2, true);
    j_cmpUiAnimFinish((cmpUiAnimObjectState *)pList);
    f32 t0 = cmpConvertFrameToSeconds(0);
    f32 t1 = cmpConvertFrameToSeconds(0);
    cmpUiAnimSetAlpha(0, 0, (cmpUiAnimObjectState *)pList, baseRot, baseRot, t0, t1);
    f32 r = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873e-10f;
    f32 v = r < 1.0f ? r * 4.0f : 3.99996f;
    f32 rotA = (f32)(s32)((u32)v + 1) * 24.0f * baseRot + startRot;
    r = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873e-10f;
    v = r < 1.0f ? r * 10.0f : 9.9999f;
    f32 d0 = cmpConvertFrameToSeconds(25 - (u32)v);
    f32 d1 = cmpConvertFrameToSeconds(30);
    cmpUiAnimSetRot(3, 0, (cmpPanelStampAnimState *)pList, startRot, rotA, d0, d1);
    f32 step = baseRot * 24.0f;
    r = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873e-10f;
    v = r < 1.0f ? r * 4.0f : 3.99996f;
    f32 rotB = rotA - step * (f32)(s32)((u32)v + 1);
    r = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873e-10f;
    v = r < 1.0f ? r * 10.0f : 9.9999f;
    d0 = cmpConvertFrameToSeconds(25 - (u32)v);
    d1 = cmpConvertFrameToSeconds(30);
    cmpUiAnimSetRot(3, 0, (cmpPanelStampAnimState *)pList, rotA, rotB, d0, d1);
    return (utlListWork_s **)cmpUiAnimSyncEndPos((cmpUiAnimObjectState *)pList);
}
#else
INCLUDE_ASM(evtPanelAnimRandomize);
#endif

INCLUDE_ASM(evtEndDrawDial);
INCLUDE_ASM(appStorageTaskPoll);
INCLUDE_ASM(evtFreeBuffer48);
INCLUDE_ASM(evtDrawDial);
#ifdef NON_MATCHING
// 24/28 words differ
s32 evtRandRange(s32 min, s32 max)
{
    f32 range = (f32)(u32)(max - min);
    f32 rnd = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;

    rnd = (rnd < 1.0f) ? rnd : 0.99999f;
    return (u32)(rnd * range) + min;
}

#else
INCLUDE_ASM(evtRandRange);
#endif
