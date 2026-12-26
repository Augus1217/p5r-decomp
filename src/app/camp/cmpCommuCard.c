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
f32 cmpCommuCursorEffectInit(cmpCommuCursorEffectWork *a0)
{
    s32 last;
    f32 rate;

    cmpParticleParamSetScrollDir(&a0->particleParam, a0->slot, a0->scrollSpd, 6);
    last = cmpCommuListCount - 1;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    a0->posY = rate < 1.0f ? rate * 40.0f + -20.0f : 19.9996f;
    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    a0->scale = rate < 1.0f ? rate * 40.0f + -20.0f : 19.9996f;
    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    a0->speed = rate < 1.0f ? rate * 25.0f + -10.0f : 14.99975f;
    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    rate = rate < 1.0f ? rate * 10.0f : 9.9999f;
    a0->frame = 0;
    a0->fadeSpd = 0x3E4CCCCD;
    a0->timer = (s32)(u32)rate;
    a0->posX = last;
    return last;
}

#else
#ifdef NON_MATCHING
// 12/84 words differ
f32 cmpCommuCursorEffectInit(cmpCommuCursorEffectWork *a0)
{
    s32 last;
    f32 rate;

    cmpParticleParamSetScrollDir(&a0->particleParam, a0->slot, a0->scrollSpd, 6);
    last = cmpCommuListCount - 1;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    a0->posY = rate >= 1.0f ? 19.9996f : rate * 40.0f + -20.0f;
    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    a0->scale = rate >= 1.0f ? 19.9996f : rate * 40.0f + -20.0f;
    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    a0->speed = rate >= 1.0f ? 14.99975f : rate * 25.0f + -10.0f;
    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    rate = rate >= 1.0f ? 9.9999f : rate * 10.0f;
    a0->frame = 0;
    a0->fadeSpd = 0.2f;
    a0->timer = (s32)(u32)rate;
    a0->posX = last;
    return last;
}
#else
INCLUDE_ASM(cmpCommuCursorEffectInit);
#endif

#endif

void cmpCardMenuUpdate(cmpCardMenuWork *a0)
{
    cmpCommuMenuWork *menu = (cmpCommuMenuWork *)&a0->unk0[8];
    _cmpStateBase_t *state = &a0->state;

    cmpCommuCardEffectInit(menu);
    cmpStateBaseReset(state, a0->curIdx > a0->maxIdx ? 2 : 1, 3);
}

INCLUDE_ASM(cmpCommuCardEffectInit);
INCLUDE_ASM(cmpCommuCardEffectStart);
INCLUDE_ASM(cmpCommuCardEffectUpdate);
INCLUDE_ASM(cmpCommuCardEffectSetup);
INCLUDE_ASM(cmpCommuCardEffectInitParticles);
INCLUDE_ASM(cmpCommuCardEffectRestart);
INCLUDE_ASM(cmpMiscResetStateBase);
f32 cmpCommuPageEffectSync(cmpCommuPageEffectWork *a0)
{
    cmpParticleParamSetScrollDir(&a0[1].scrollParticleParam, a0->scrollDirX, a0->scrollDirY, a0->scrollSpeed);
    cmpScrollBoxSyncPrev(&a0[1].scrollBoxState);
}

INCLUDE_ASM(cmpUpdateForceCampQuest);
#ifdef NON_MATCHING
// 47/76 words differ
s32 cmpMiscSyncAllSeqs(cmpCommuMenuWork *a1)
{
    bool ok = cmpSeqBaseSync(&a1->seqBase0);

    ok = ok && cmpSeqBaseSync(&a1->seqBase1);
    ok = ok && cmpSeqBaseSync(&a1->seqBase2);
    ok = ok && cmpSeqBaseSync(&a1->seqBase3);
    ok = ok && cmpSeqBaseSync((_cmpSeqBase_t *)a1->unk98);
    ok = ok && cmpSeqBaseSync(&a1->seqBase4);
    ok = ok && cmpSeqBaseSync(&a1->seqBase5);
    ok = ok && cmpSeqBaseSync(&a1->seqBase6);
    ok = ok && cmpSeqBaseSync(&a1->seqBase7);
    ok = ok && cmpSeqBaseSync(&a1->seqBase8);
    if (ok)
    {
        return cmpSeqBaseSync(&a1->seqBase9);
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 47/76 words differ
s32 cmpMiscSyncAllSeqs(cmpCommuMenuWork *a1)
{
    if (cmpSeqBaseSync(&a1->seqBase0) && cmpSeqBaseSync(&a1->seqBase1) && cmpSeqBaseSync(&a1->seqBase2) &&
        cmpSeqBaseSync(&a1->seqBase3) && cmpSeqBaseSync((_cmpSeqBase_t *)a1->unk98) &&
        cmpSeqBaseSync(&a1->seqBase4) && cmpSeqBaseSync(&a1->seqBase5) && cmpSeqBaseSync(&a1->seqBase6) &&
        cmpSeqBaseSync(&a1->seqBase7) && cmpSeqBaseSync(&a1->seqBase8))
    {
        return cmpSeqBaseSync(&a1->seqBase9);
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 74/144 words differ
s32 cmpMiscSyncAllSeqs(cmpCommuMenuWork *a1)
{
    s32 result = 0;

    if (cmpSeqBaseSync(&a1->seqBase0) & 1
        && cmpSeqBaseSync(&a1->seqBase1) & 1
        && cmpSeqBaseSync(&a1->seqBase2) & 1
        && cmpSeqBaseSync(&a1->seqBase3) & 1
        && cmpSeqBaseSync((_cmpSeqBase_t *)a1->unk98) & 1
        && cmpSeqBaseSync(&a1->seqBase4) & 1
        && cmpSeqBaseSync(&a1->seqBase5) & 1
        && cmpSeqBaseSync(&a1->seqBase6) & 1
        && cmpSeqBaseSync(&a1->seqBase7) & 1
        && cmpSeqBaseSync(&a1->seqBase8) & 1)
    {
        result = cmpSeqBaseSync(&a1->seqBase9);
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
void cmpCardAnimShuffleOrder(s16 *a0, s16 a1)
{
    f32 rate;
    s16 idx;
    s16 tmp;

    a0[0] = 0;
    a0[1] = 1;
    a0[2] = 2;
    a0[3] = 3;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (a1 + (s16)(u32)rate + 1) % 4;
    tmp = a0[0];
    a0[0] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[1];
    a0[1] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[2];
    a0[2] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[3];
    a0[3] = a0[idx];
    a0[idx] = tmp;
}

#else
#ifdef NON_MATCHING
// 83/88 words differ
void cmpCardAnimShuffleOrder(s16 *a0, s16 a1)
{
    f32 rate;
    s16 idx;
    s16 tmp;

    a0[0] = 0;
    a0[1] = 1;
    a0[2] = 2;
    a0[3] = 3;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (a1 + (s16)(u32)rate + 1) % 4;
    tmp = a0[0];
    a0[0] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[1];
    a0[1] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[2];
    a0[2] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[3];
    a0[3] = a0[idx];
    a0[idx] = tmp;
}

#else
#ifdef NON_MATCHING
// 83/88 words differ
void cmpCardAnimShuffleOrder(s16 *a0, s16 a1)
{
    f32 rate;
    s16 idx;
    s16 tmp;

    a0[0] = 0;
    a0[1] = 1;
    a0[2] = 2;
    a0[3] = 3;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (a1 + (s16)(u32)rate + 1) % 4;
    tmp = a0[0];
    a0[0] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[1];
    a0[1] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[2];
    a0[2] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[3];
    a0[3] = a0[idx];
    a0[idx] = tmp;
}

#else
#ifdef NON_MATCHING
// 83/88 words differ
void cmpCardAnimShuffleOrder(s16 *a0, s16 a1)
{
    f32 rate;
    s16 idx;
    s16 tmp;

    a0[0] = 0;
    a0[1] = 1;
    a0[2] = 2;
    a0[3] = 3;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (a1 + (s16)(u32)rate + 1) % 4;
    tmp = a0[0];
    a0[0] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[1];
    a0[1] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[2];
    a0[2] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[3];
    a0[3] = a0[idx];
    a0[idx] = tmp;
}

#else
#ifdef NON_MATCHING
// 83/88 words differ
void cmpCardAnimShuffleOrder(s16 *a0, s16 a1)
{
    f32 rate;
    s16 idx;
    s16 tmp;

    a0[0] = 0;
    a0[1] = 1;
    a0[2] = 2;
    a0[3] = 3;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (a1 + (s16)(u32)rate + 1) % 4;
    tmp = a0[0];
    a0[0] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[1];
    a0[1] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[2];
    a0[2] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[3];
    a0[3] = a0[idx];
    a0[idx] = tmp;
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
u32 *cmpCommuBustupObjectReleaseRefs(cmpListObjectWork *a0)
{
    a0->pVtable = (s64)&cmpCommuBustupAllocVtable[2];
    if (a0->pRefI != 0)
        utlRefCountedRelease((utlRefCounted2 *)a0->pRefI);
    if (a0->pRefH != 0)
        utlRefCountedRelease((utlRefCounted2 *)a0->pRefH);
    if (a0->pRefG != 0)
        utlRefCountedRelease((utlRefCounted2 *)a0->pRefG);
    if (a0->pRefF != 0)
        utlRefCountedRelease((utlRefCounted2 *)a0->pRefF);
    if (a0->pRefE != 0)
        utlRefCountedRelease((utlRefCounted2 *)a0->pRefE);
    if (a0->pRefD != 0)
        utlRefCountedRelease((utlRefCounted2 *)a0->pRefD);
    if (a0->pRefC != 0)
        utlRefCountedRelease((utlRefCounted2 *)a0->pRefC);
    if (a0->pRefB != 0)
        utlRefCountedRelease((utlRefCounted2 *)a0->pRefB);
    if (a0->pRefA != 0)
        utlRefCountedRelease((utlRefCounted2 *)a0->pRefA);
    if (a0->pResult != 0)
        return utlRefCountedRelease((utlRefCounted2 *)a0->pResult);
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
void cmpMiscShuffleIndices(s16 *a0, s16 a1)
{
    f32 rate;
    s16 idx;
    s16 tmp;

    a0[0] = 0;
    a0[1] = 1;
    a0[2] = 2;
    a0[3] = 3;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (a1 + (s16)(u32)rate + 1) % 4;
    tmp = a0[0];
    a0[0] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[1];
    a0[1] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[2];
    a0[2] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[3];
    a0[3] = a0[idx];
    a0[idx] = tmp;
}

#else
#ifdef NON_MATCHING
// 83/88 words differ
void cmpMiscShuffleIndices(s16 *a0, s16 a1)
{
    f32 rate;
    s16 idx;
    s16 tmp;

    a0[0] = 0;
    a0[1] = 1;
    a0[2] = 2;
    a0[3] = 3;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (a1 + (s16)(u32)rate + 1) % 4;
    tmp = a0[0];
    a0[0] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[1];
    a0[1] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[2];
    a0[2] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656613e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[3];
    a0[3] = a0[idx];
    a0[idx] = tmp;
}

#else
#ifdef NON_MATCHING
// 83/88 words differ
void cmpMiscShuffleIndices(s16 *a0, s16 a1)
{
    f32 rate;
    s16 idx;
    s16 tmp;

    a0[0] = 0;
    a0[1] = 1;
    a0[2] = 2;
    a0[3] = 3;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (a1 + (s16)(u32)rate + 1) % 4;
    tmp = a0[0];
    a0[0] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[1];
    a0[1] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[2];
    a0[2] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[3];
    a0[3] = a0[idx];
    a0[idx] = tmp;
}

#else
#ifdef NON_MATCHING
// 83/88 words differ
void cmpMiscShuffleIndices(s16 *a0, s16 a1)
{
    f32 rate;
    s16 idx;
    s16 tmp;

    a0[0] = 0;
    a0[1] = 1;
    a0[2] = 2;
    a0[3] = 3;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (a1 + (s16)(u32)rate + 1) % 4;
    tmp = a0[0];
    a0[0] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[1];
    a0[1] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[2];
    a0[2] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
    rate = rate < 1.0f ? rate * 3.0f : 2.99997f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[3];
    a0[3] = a0[idx];
    a0[idx] = tmp;
}

#else
#ifdef NON_MATCHING
// 83/88 words differ
void cmpMiscShuffleIndices(s16 *a0, s16 a1)
{
    f32 rate;
    s16 idx;
    s16 tmp;

    a0[0] = 0;
    a0[1] = 1;
    a0[2] = 2;
    a0[3] = 3;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (a1 + (s16)(u32)rate + 1) % 4;
    tmp = a0[0];
    a0[0] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[1];
    a0[1] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[2];
    a0[2] = a0[idx];
    a0[idx] = tmp;

    rate = (f32)(gfdRand() & 0x7FFFFFFF) * 4.656612873077393e-10f;
    rate = rate >= 1.0f ? 2.99997f : rate * 3.0f;
    idx = (s16)(u32)rate + 1;
    tmp = a0[3];
    a0[3] = a0[idx];
    a0[idx] = tmp;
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
