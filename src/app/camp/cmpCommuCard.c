#include "include_asm.h"
#include "app/camp/cmpCommuCard.h"
#include "target/core/src/math/gfdMath.h"
#include "app/camp/cmpUi.h"
#include "app/camp/cmpMiscMenu.h"
#include "app/utility/utlTableInfo.h"
#include "app/camp/cmpDrawMenu.h"
#include "app/camp/cmpSeqBase.h"

INCLUDE_ASM(cmpCommuCardEffectReset);
INCLUDE_ASM(cmpCommuListInput);
INCLUDE_ASM(cmpMiscInitSlotTable);
INCLUDE_ASM(cmpCardAnimSetStep);
#ifdef NON_MATCHING
// 12/84 words differ
f32 cmpCommuCursorEffectInit(cmpCommuCursorEffectWork *pWork)
{
    s32 last;
    f32 rate;

    cmpParticleParamSetScrollDir(&pWork->particleParam, pWork->slot, pWork->scrollSpd, 6);
    last = cmpCommuListCount - 1;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    pWork->posY = rate < 1.0f ? rate * 40.0f + -20.0f : 19.9996f;
    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    pWork->scale = rate < 1.0f ? rate * 40.0f + -20.0f : 19.9996f;
    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    pWork->speed = rate < 1.0f ? rate * 25.0f + -10.0f : 14.99975f;
    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    rate = rate < 1.0f ? rate * 10.0f : 9.9999f;
    pWork->frame = 0;
    pWork->fadeSpd = 0x3E4CCCCD;
    pWork->timer = (s32)(u32)rate;
    pWork->posX = last;
    return last;
}

#else
#ifdef NON_MATCHING
// 12/84 words differ
f32 cmpCommuCursorEffectInit(cmpCommuCursorEffectWork *pWork)
{
    s32 last;
    f32 rate;

    cmpParticleParamSetScrollDir(&pWork->particleParam, pWork->slot, pWork->scrollSpd, 6);
    last = cmpCommuListCount - 1;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    pWork->posY = rate >= 1.0f ? 19.9996f : rate * 40.0f + -20.0f;
    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    pWork->scale = rate >= 1.0f ? 19.9996f : rate * 40.0f + -20.0f;
    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    pWork->speed = rate >= 1.0f ? 14.99975f : rate * 25.0f + -10.0f;
    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    rate = rate >= 1.0f ? 9.9999f : rate * 10.0f;
    pWork->frame = 0;
    pWork->fadeSpd = 0.2f;
    pWork->timer = (s32)(u32)rate;
    pWork->posX = last;
    return last;
}
#else
INCLUDE_ASM(cmpCommuCursorEffectInit);
#endif

#endif

void cmpCardMenuUpdate(cmpCardMenuWork *pWork)
{
    cmpCommuMenuWork *menu = (cmpCommuMenuWork *)&pWork->unk0[8];
    _cmpStateBase_t *state = &pWork->state;

    cmpCommuCardEffectInit(menu);
    cmpStateBaseReset(state, pWork->curIdx > pWork->maxIdx ? 2 : 1, 3);
}

INCLUDE_ASM(cmpCommuCardEffectInit);
INCLUDE_ASM(cmpCommuCardEffectStart);
INCLUDE_ASM(cmpCommuCardEffectUpdate);
INCLUDE_ASM(cmpCommuCardEffectSetup);
INCLUDE_ASM(cmpCommuCardEffectInitParticles);
INCLUDE_ASM(cmpCommuCardEffectRestart);
INCLUDE_ASM(cmpMiscResetStateBase);
f32 cmpCommuPageEffectSync(cmpCommuPageEffectWork *pWork)
{
    cmpParticleParamSetScrollDir(&pWork[1].scrollParticleParam, pWork->scrollDirX, pWork->scrollDirY, pWork->scrollSpeed);
    cmpScrollBoxSyncPrev(&pWork[1].scrollBoxState);
}

INCLUDE_ASM(cmpUpdateForceCampQuest);
#ifdef NON_MATCHING
// 47/76 words differ
s32 cmpMiscSyncAllSeqs(cmpCommuMenuWork *pWork)
{
    bool ok = cmpSeqBaseSync(&pWork->seqBase0);

    ok = ok && cmpSeqBaseSync(&pWork->seqBase1);
    ok = ok && cmpSeqBaseSync(&pWork->seqBase2);
    ok = ok && cmpSeqBaseSync(&pWork->seqBase3);
    ok = ok && cmpSeqBaseSync((_cmpSeqBase_t *)pWork->unk98);
    ok = ok && cmpSeqBaseSync(&pWork->seqBase4);
    ok = ok && cmpSeqBaseSync(&pWork->seqBase5);
    ok = ok && cmpSeqBaseSync(&pWork->seqBase6);
    ok = ok && cmpSeqBaseSync(&pWork->seqBase7);
    ok = ok && cmpSeqBaseSync(&pWork->seqBase8);
    if (ok)
    {
        return cmpSeqBaseSync(&pWork->seqBase9);
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 47/76 words differ
s32 cmpMiscSyncAllSeqs(cmpCommuMenuWork *pWork)
{
    if (cmpSeqBaseSync(&pWork->seqBase0) && cmpSeqBaseSync(&pWork->seqBase1) && cmpSeqBaseSync(&pWork->seqBase2) &&
        cmpSeqBaseSync(&pWork->seqBase3) && cmpSeqBaseSync((_cmpSeqBase_t *)pWork->unk98) &&
        cmpSeqBaseSync(&pWork->seqBase4) && cmpSeqBaseSync(&pWork->seqBase5) && cmpSeqBaseSync(&pWork->seqBase6) &&
        cmpSeqBaseSync(&pWork->seqBase7) && cmpSeqBaseSync(&pWork->seqBase8))
    {
        return cmpSeqBaseSync(&pWork->seqBase9);
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 74/144 words differ
s32 cmpMiscSyncAllSeqs(cmpCommuMenuWork *pWork)
{
    s32 result = 0;

    if (cmpSeqBaseSync(&pWork->seqBase0) & 1
        && cmpSeqBaseSync(&pWork->seqBase1) & 1
        && cmpSeqBaseSync(&pWork->seqBase2) & 1
        && cmpSeqBaseSync(&pWork->seqBase3) & 1
        && cmpSeqBaseSync((_cmpSeqBase_t *)pWork->unk98) & 1
        && cmpSeqBaseSync(&pWork->seqBase4) & 1
        && cmpSeqBaseSync(&pWork->seqBase5) & 1
        && cmpSeqBaseSync(&pWork->seqBase6) & 1
        && cmpSeqBaseSync(&pWork->seqBase7) & 1
        && cmpSeqBaseSync(&pWork->seqBase8) & 1)
    {
        result = cmpSeqBaseSync(&pWork->seqBase9);
    }
    return result;
}
#else
INCLUDE_ASM(cmpMiscSyncAllSeqs);
#endif

#endif

#endif

INCLUDE_ASM(cmpDestroyCampStatus);
INCLUDE_ASM(cmpCommuSetMemberList);
INCLUDE_ASM(cmpCommuBustupRectUpdate);
INCLUDE_ASM(cmpMiscSyncStateBase);
INCLUDE_ASM(cmpCommuRankEntryListBuild);

void cmpMiscNoop()
{
}

INCLUDE_ASM(cmpMiscTexReadPoll);
INCLUDE_ASM(cmpMiscTexReadTaskDestroy);
INCLUDE_ASM(cmpCardTexSet);
#ifdef NON_MATCHING
// 83/88 words differ
void cmpCardAnimShuffleOrder(s16 *pOrder, s16 a1)
{
    f32 rate;
    s16 idx;
    s16 tmp;

    pOrder[0] = 0;
    pOrder[1] = 1;
    pOrder[2] = 2;
    pOrder[3] = 3;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (a1 + (s16)(u32)rate + 1) % 4;
    tmp = pOrder[0];
    pOrder[0] = pOrder[idx];
    pOrder[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = pOrder[1];
    pOrder[1] = pOrder[idx];
    pOrder[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = pOrder[2];
    pOrder[2] = pOrder[idx];
    pOrder[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = pOrder[3];
    pOrder[3] = pOrder[idx];
    pOrder[idx] = tmp;
}

#else
#ifdef NON_MATCHING
// 83/88 words differ
void cmpCardAnimShuffleOrder(s16 *pOrder, s16 a1)
{
    f32 rate;
    s16 idx;
    s16 tmp;

    pOrder[0] = 0;
    pOrder[1] = 1;
    pOrder[2] = 2;
    pOrder[3] = 3;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (a1 + (s16)(u32)rate + 1) % 4;
    tmp = pOrder[0];
    pOrder[0] = pOrder[idx];
    pOrder[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = pOrder[1];
    pOrder[1] = pOrder[idx];
    pOrder[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = pOrder[2];
    pOrder[2] = pOrder[idx];
    pOrder[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = pOrder[3];
    pOrder[3] = pOrder[idx];
    pOrder[idx] = tmp;
}

#else
#ifdef NON_MATCHING
// 83/88 words differ
void cmpCardAnimShuffleOrder(s16 *pOrder, s16 a1)
{
    f32 rate;
    s16 idx;
    s16 tmp;

    pOrder[0] = 0;
    pOrder[1] = 1;
    pOrder[2] = 2;
    pOrder[3] = 3;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (a1 + (s16)(u32)rate + 1) % 4;
    tmp = pOrder[0];
    pOrder[0] = pOrder[idx];
    pOrder[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (s16)(u32)rate + 1;
    tmp = pOrder[1];
    pOrder[1] = pOrder[idx];
    pOrder[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (s16)(u32)rate + 1;
    tmp = pOrder[2];
    pOrder[2] = pOrder[idx];
    pOrder[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (s16)(u32)rate + 1;
    tmp = pOrder[3];
    pOrder[3] = pOrder[idx];
    pOrder[idx] = tmp;
}

#else
#ifdef NON_MATCHING
// 83/88 words differ
void cmpCardAnimShuffleOrder(s16 *pOrder, s16 a1)
{
    f32 rate;
    s16 idx;
    s16 tmp;

    pOrder[0] = 0;
    pOrder[1] = 1;
    pOrder[2] = 2;
    pOrder[3] = 3;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (a1 + (s16)(u32)rate + 1) % 4;
    tmp = pOrder[0];
    pOrder[0] = pOrder[idx];
    pOrder[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (s16)(u32)rate + 1;
    tmp = pOrder[1];
    pOrder[1] = pOrder[idx];
    pOrder[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (s16)(u32)rate + 1;
    tmp = pOrder[2];
    pOrder[2] = pOrder[idx];
    pOrder[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (s16)(u32)rate + 1;
    tmp = pOrder[3];
    pOrder[3] = pOrder[idx];
    pOrder[idx] = tmp;
}

#else
#ifdef NON_MATCHING
// 83/88 words differ
void cmpCardAnimShuffleOrder(s16 *pOrder, s16 a1)
{
    f32 rate;
    s16 idx;
    s16 tmp;

    pOrder[0] = 0;
    pOrder[1] = 1;
    pOrder[2] = 2;
    pOrder[3] = 3;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (a1 + (s16)(u32)rate + 1) % 4;
    tmp = pOrder[0];
    pOrder[0] = pOrder[idx];
    pOrder[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = pOrder[1];
    pOrder[1] = pOrder[idx];
    pOrder[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = pOrder[2];
    pOrder[2] = pOrder[idx];
    pOrder[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = pOrder[3];
    pOrder[3] = pOrder[idx];
    pOrder[idx] = tmp;
}
#else
INCLUDE_ASM(cmpCardAnimShuffleOrder);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(cmpRandRangeInt);
INCLUDE_ASM(cmmMiscTexUpdate);
INCLUDE_ASM(cmpMiscTexTaskDestroy);
INCLUDE_ASM(royalCampCharaTexUpdate);

s64 cmmCommand_CMM_FUNC_LIST_DRAW_START()
{
    return 1;
}

s64 cmmCommand_CMM_FUNC_LIST_DRAW_END()
{
    return 1;
}

INCLUDE_ASM(cmpCommuMenuUpdate);
INCLUDE_ASM(cmpMiscInitRandomPanel);
INCLUDE_ASM(cmpCommuSeqBaseSyncAll);
INCLUDE_ASM(cmpCommuBustupTaskStart);
INCLUDE_ASM(cmpCommuBustupTaskUpdate);
INCLUDE_ASM(fclCommonAllFree);
INCLUDE_ASM(fclScript_CALL_CONF_COOPERATION);
u32 *cmpCommuBustupObjectReleaseRefs(cmpListObjectWork *pWork)
{
    pWork->pVtable = (s64)&cmpCommuBustupAllocVtable[2];
    if (pWork->pRefI != 0)
        utlRefCountedRelease((utlRefCounted2 *)pWork->pRefI);
    if (pWork->pRefH != 0)
        utlRefCountedRelease((utlRefCounted2 *)pWork->pRefH);
    if (pWork->pRefG != 0)
        utlRefCountedRelease((utlRefCounted2 *)pWork->pRefG);
    if (pWork->pRefF != 0)
        utlRefCountedRelease((utlRefCounted2 *)pWork->pRefF);
    if (pWork->pRefE != 0)
        utlRefCountedRelease((utlRefCounted2 *)pWork->pRefE);
    if (pWork->pRefD != 0)
        utlRefCountedRelease((utlRefCounted2 *)pWork->pRefD);
    if (pWork->pRefC != 0)
        utlRefCountedRelease((utlRefCounted2 *)pWork->pRefC);
    if (pWork->pRefB != 0)
        utlRefCountedRelease((utlRefCounted2 *)pWork->pRefB);
    if (pWork->pRefA != 0)
        utlRefCountedRelease((utlRefCounted2 *)pWork->pRefA);
    if (pWork->pResult != 0)
        return utlRefCountedRelease((utlRefCounted2 *)pWork->pResult);
    return NULL;
}

u32 *cmpCommuBustupObjectDestroy(void *a1)
{
    cmpListObjectWork *obj = (cmpListObjectWork *)a1;
    u32 *result = cmpCommuBustupObjectReleaseRefs(obj);

    if (obj != NULL)
        return ((u32 *(*)(cmpListObjectAllocator *, cmpListObjectWork *))obj->pAllocator->pEntry->pAlloc)(obj->pAllocator, obj);
    return result;
}

INCLUDE_ASM(cmpCommuGetCursorPositions);
#ifdef NON_MATCHING
// 83/88 words differ
void cmpMiscShuffleIndices(s16 *pIndices, s16 a1)
{
    f32 rate;
    s16 idx;
    s16 tmp;

    pIndices[0] = 0;
    pIndices[1] = 1;
    pIndices[2] = 2;
    pIndices[3] = 3;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (a1 + (s16)(u32)rate + 1) % 4;
    tmp = pIndices[0];
    pIndices[0] = pIndices[idx];
    pIndices[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = pIndices[1];
    pIndices[1] = pIndices[idx];
    pIndices[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = pIndices[2];
    pIndices[2] = pIndices[idx];
    pIndices[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = pIndices[3];
    pIndices[3] = pIndices[idx];
    pIndices[idx] = tmp;
}

#else
#ifdef NON_MATCHING
// 83/88 words differ
void cmpMiscShuffleIndices(s16 *pIndices, s16 a1)
{
    f32 rate;
    s16 idx;
    s16 tmp;

    pIndices[0] = 0;
    pIndices[1] = 1;
    pIndices[2] = 2;
    pIndices[3] = 3;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (a1 + (s16)(u32)rate + 1) % 4;
    tmp = pIndices[0];
    pIndices[0] = pIndices[idx];
    pIndices[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = pIndices[1];
    pIndices[1] = pIndices[idx];
    pIndices[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = pIndices[2];
    pIndices[2] = pIndices[idx];
    pIndices[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = pIndices[3];
    pIndices[3] = pIndices[idx];
    pIndices[idx] = tmp;
}

#else
#ifdef NON_MATCHING
// 83/88 words differ
void cmpMiscShuffleIndices(s16 *pIndices, s16 a1)
{
    f32 rate;
    s16 idx;
    s16 tmp;

    pIndices[0] = 0;
    pIndices[1] = 1;
    pIndices[2] = 2;
    pIndices[3] = 3;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (a1 + (s16)(u32)rate + 1) % 4;
    tmp = pIndices[0];
    pIndices[0] = pIndices[idx];
    pIndices[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (s16)(u32)rate + 1;
    tmp = pIndices[1];
    pIndices[1] = pIndices[idx];
    pIndices[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (s16)(u32)rate + 1;
    tmp = pIndices[2];
    pIndices[2] = pIndices[idx];
    pIndices[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (s16)(u32)rate + 1;
    tmp = pIndices[3];
    pIndices[3] = pIndices[idx];
    pIndices[idx] = tmp;
}

#else
#ifdef NON_MATCHING
// 83/88 words differ
void cmpMiscShuffleIndices(s16 *pIndices, s16 a1)
{
    f32 rate;
    s16 idx;
    s16 tmp;

    pIndices[0] = 0;
    pIndices[1] = 1;
    pIndices[2] = 2;
    pIndices[3] = 3;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (a1 + (s16)(u32)rate + 1) % 4;
    tmp = pIndices[0];
    pIndices[0] = pIndices[idx];
    pIndices[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (s16)(u32)rate + 1;
    tmp = pIndices[1];
    pIndices[1] = pIndices[idx];
    pIndices[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (s16)(u32)rate + 1;
    tmp = pIndices[2];
    pIndices[2] = pIndices[idx];
    pIndices[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (s16)(u32)rate + 1;
    tmp = pIndices[3];
    pIndices[3] = pIndices[idx];
    pIndices[idx] = tmp;
}

#else
#ifdef NON_MATCHING
// 83/88 words differ
void cmpMiscShuffleIndices(s16 *pIndices, s16 a1)
{
    f32 rate;
    s16 idx;
    s16 tmp;

    pIndices[0] = 0;
    pIndices[1] = 1;
    pIndices[2] = 2;
    pIndices[3] = 3;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (a1 + (s16)(u32)rate + 1) % 4;
    tmp = pIndices[0];
    pIndices[0] = pIndices[idx];
    pIndices[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = pIndices[1];
    pIndices[1] = pIndices[idx];
    pIndices[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = pIndices[2];
    pIndices[2] = pIndices[idx];
    pIndices[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = pIndices[3];
    pIndices[3] = pIndices[idx];
    pIndices[idx] = tmp;
}
#else
INCLUDE_ASM(cmpMiscShuffleIndices);
#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(cmpPersonaListUpdate);
INCLUDE_ASM(cmpMenuPanelFrameDraw);
INCLUDE_ASM(cmpPersonaInfoDraw);
INCLUDE_ASM(cmpPrevMemberBustupEffDraw);
INCLUDE_ASM(cmpMemberDetailBustupDraw);
INCLUDE_ASM(cmpMemberDetailAltBlendUpdate);
INCLUDE_ASM(cmpListHighlightDrawG4);
INCLUDE_ASM(cmpListRowDrawG4);
