#include "include_asm.h"
#include "app/field/enemy/fldEnemyMisc.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(fldEmyMiscGetWalkSpeed);
INCLUDE_ASM(fldEmyMiscSelectRangeTable);
INCLUDE_ASM(fldEmyMiscCheckPCtoEnemyRay_0);
INCLUDE_ASM(fldEmyMiscGetAlertSpeedRate);
INCLUDE_ASM(fldEmyMiscCheckModeUnitValid);
INCLUDE_ASM(fldEmyMiscGetAttackRange);
INCLUDE_ASM(fldEmyMiscCalcRange);
#ifdef NON_MATCHING
// 31/44 words differ
void fldEmyMiscGetScaledViewAngle(u16 *a0, fldEmyMiscScaleWork *a1)
{
    switch (*(u16 *)(a1->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a1);
        gfdDevMemCopy((s64)a0, (s64)&pTable->unk0[16], 8);
        break;
    }
    case 3:
    case 5:
    default:
        gfdDevMemSetZero(a0, 8);
        break;
    }
    a0[1] = (s32)(a1->scaleX * (f32)a0[1]);
    a0[0] = (s32)(a1->scaleY * (f32)a0[0]);
    if (a0[1] >= 360)
    {
        a0[1] = 360;
    }
}

#else
INCLUDE_ASM(fldEmyMiscGetScaledViewAngle);
#endif

#ifdef NON_MATCHING
// 35/43 words differ
void fldEmyMiscGetHearRange(u16 *a0, fldEmyMiscScaleWork *a1)
{
    switch (*(u16 *)(a1->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a1);
        gfdDevMemCopy((s64)a0, (s64)&pTable[1].unk0[16], 8);
        break;
    }
    case 3:
        gfdDevMemSetZero(a0, 8);
        break;
    default:
        gfdDevMemSetZero(a0, 8);
        break;
    }
    u32 height = (s32)(a1->scaleX * (f32)a0[1]);
    a0[1] = height;
    a0[0] = (s32)(a1->scaleY * (f32)a0[0]);
    if (height >= 360)
    {
        height = 360;
    }
    a0[1] = height;
}

#else
INCLUDE_ASM(fldEmyMiscGetHearRange);
#endif

INCLUDE_ASM(fldEmyMiscGetBaseRange);
#ifdef NON_MATCHING
// 37/42 words differ
void fldEmyMiscGetDetectRange(u16 *a0, fldEmyMiscScaleWork *a1)
{
    switch (*(u16 *)(a1->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a1);
        gfdDevMemCopy((s64)a0, (s64)&pTable[1].unk0[8], 8);
        break;
    }
    default:
        gfdDevMemSetZero(a0, 8);
        break;
    }
    u32 height = (s32)(a1->scaleX * (f32)a0[1]);
    a0[1] = height;
    a0[0] = (s32)(a1->scaleY * (f32)a0[0]);
    if (height >= 360)
    {
        height = 360;
    }
    a0[1] = height;
}

#else
INCLUDE_ASM(fldEmyMiscGetDetectRange);
#endif

#ifdef NON_MATCHING
// 37/42 words differ
void fldEmyMiscGetMainView(u16 *a0, fldEmyMiscScaleWork *a1)
{
    switch (*(u16 *)(a1->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a1);
        gfdDevMemCopy((s64)a0, (s64)&pTable[2].unk0[0], 8);
        break;
    }
    default:
        gfdDevMemSetZero(a0, 8);
        break;
    }
    u32 height = (s32)(a1->scaleX * (f32)a0[1]);
    a0[1] = height;
    a0[0] = (s32)(a1->scaleY * (f32)a0[0]);
    if (height >= 360)
    {
        height = 360;
    }
    a0[1] = height;
}

#else
INCLUDE_ASM(fldEmyMiscGetMainView);
#endif

#ifdef NON_MATCHING
// 37/42 words differ
void fldEmyMiscGetRunRange(u16 *a0, fldEmyMiscScaleWork *a1)
{
    switch (*(u16 *)(a1->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a1);
        gfdDevMemCopy((s64)a0, (s64)&pTable[2].unk0[8], 8);
        break;
    }
    default:
        gfdDevMemSetZero(a0, 8);
        break;
    }
    u32 height = (s32)(a1->scaleX * (f32)a0[1]);
    a0[1] = height;
    a0[0] = (s32)(a1->scaleY * (f32)a0[0]);
    if (height >= 360)
    {
        height = 360;
    }
    a0[1] = height;
}

#else
INCLUDE_ASM(fldEmyMiscGetRunRange);
#endif

INCLUDE_ASM(fldEmyMiscGetRangeVec);
#ifdef NON_MATCHING
// 37/42 words differ
void fldEmyMiscGetSearchRange(u16 *a0, fldEmyMiscScaleWork *a1)
{
    switch (*(u16 *)(a1->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a1);
        gfdDevMemCopy((s64)a0, (s64)&pTable[2].unk0[16], 8);
        break;
    }
    default:
        gfdDevMemSetZero(a0, 8);
        break;
    }
    u32 height = (s32)(a1->scaleX * (f32)a0[1]);
    a0[1] = height;
    a0[0] = (s32)(a1->scaleY * (f32)a0[0]);
    if (height >= 360)
    {
        height = 360;
    }
    a0[1] = height;
}

#else
INCLUDE_ASM(fldEmyMiscGetSearchRange);
#endif

#ifdef NON_MATCHING
// 37/42 words differ
void fldEmyMiscGetSideRange(u16 *a0, fldEmyMiscScaleWork *a1)
{
    switch (*(u16 *)(a1->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a1);
        gfdDevMemCopy((s64)a0, (s64)&pTable[3].unk0[0], 8);
        break;
    }
    default:
        gfdDevMemSetZero(a0, 8);
        break;
    }
    u32 height = (s32)(a1->scaleX * (f32)a0[1]);
    a0[1] = height;
    a0[0] = (s32)(a1->scaleY * (f32)a0[0]);
    if (height >= 360)
    {
        height = 360;
    }
    a0[1] = height;
}

#else
INCLUDE_ASM(fldEmyMiscGetSideRange);
#endif

#ifdef NON_MATCHING
// 37/42 words differ
void fldEmyMiscGetSubView(u16 *a0, fldEmyMiscScaleWork *a1)
{
    switch (*(u16 *)(a1->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a1);
        gfdDevMemCopy((s64)a0, (s64)&pTable[3].unk0[16], 8);
        break;
    }
    default:
        gfdDevMemSetZero(a0, 8);
        break;
    }
    u32 height = (s32)(a1->scaleX * (f32)a0[1]);
    a0[1] = height;
    a0[0] = (s32)(a1->scaleY * (f32)a0[0]);
    if (height >= 360)
    {
        height = 360;
    }
    a0[1] = height;
}

#else
INCLUDE_ASM(fldEmyMiscGetSubView);
#endif

#ifdef NON_MATCHING
// 37/42 words differ
void fldEmyMiscGetWalkRange(u16 *a0, fldEmyMiscScaleWork *a1)
{
    switch (*(u16 *)(a1->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a1);
        gfdDevMemCopy((s64)a0, (s64)&pTable[4].unk0[0], 8);
        break;
    }
    default:
        gfdDevMemSetZero(a0, 8);
        break;
    }
    u32 height = (s32)(a1->scaleX * (f32)a0[1]);
    a0[1] = height;
    a0[0] = (s32)(a1->scaleY * (f32)a0[0]);
    if (height >= 360)
    {
        height = 360;
    }
    a0[1] = height;
}

#else
INCLUDE_ASM(fldEmyMiscGetWalkRange);
#endif

INCLUDE_ASM(fldEmyMiscGetEncountVec);
#ifdef NON_MATCHING
// 37/42 words differ
void fldEmyMiscGetAlertRange(u16 *a0, fldEmyMiscScaleWork *a1)
{
    switch (*(u16 *)(a1->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a1);
        gfdDevMemCopy((s64)a0, (s64)&pTable[4].unk0[8], 8);
        break;
    }
    default:
        gfdDevMemSetZero(a0, 8);
        break;
    }
    u32 height = (s32)(a1->scaleX * (f32)a0[1]);
    a0[1] = height;
    a0[0] = (s32)(a1->scaleY * (f32)a0[0]);
    if (height >= 360)
    {
        height = 360;
    }
    a0[1] = height;
}

#else
INCLUDE_ASM(fldEmyMiscGetAlertRange);
#endif

#ifdef NON_MATCHING
// 37/42 words differ
void fldEmyMiscGetLookRange(u16 *a0, fldEmyMiscScaleWork *a1)
{
    switch (*(u16 *)(a1->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a1);
        gfdDevMemCopy((s64)a0, (s64)&pTable[4].unk0[16], 8);
        break;
    }
    default:
        gfdDevMemSetZero(a0, 8);
        break;
    }
    u32 height = (s32)(a1->scaleX * (f32)a0[1]);
    a0[1] = height;
    a0[0] = (s32)(a1->scaleY * (f32)a0[0]);
    if (height >= 360)
    {
        height = 360;
    }
    a0[1] = height;
}

#else
INCLUDE_ASM(fldEmyMiscGetLookRange);
#endif

INCLUDE_ASM(fldEmyMiscGetAlertView);
INCLUDE_ASM(fldEmyMiscGetAttackHitTiming);
INCLUDE_ASM(fldEmyMiscGetEncountRange);
INCLUDE_ASM(fldEmyMiscGetTouchRange);
INCLUDE_ASM(fldEmyMiscGetRunSpeed);
INCLUDE_ASM(fldEmyMiscGetRangeTimeSec);
INCLUDE_ASM(fldEmyMiscGetRangeByLevel);
INCLUDE_ASM(fldEmyMiscGetNoneMode);
s32 fldEmyMiscGetNoneId(void)
{
    return 0xFFFF;
}

INCLUDE_ASM(fldEmyMiscGetWalkState);
INCLUDE_ASM(fldEmyMiscCheckLeaveMode);
INCLUDE_ASM(fldEmyMiscCheckSearchFsmState);
INCLUDE_ASM(fldEmyMiscCheckPCVisible);
INCLUDE_ASM(fldEmyMiscCheckPCtoEnemyRay);
INCLUDE_ASM(fldEmyMiscCheckLinePath_0);
INCLUDE_ASM(fldEmyMiscCheckCapsulePath);
INCLUDE_ASM(fldEmyMiscCheckArea);
INCLUDE_ASM(fldEmyMiscCheckDisable);
INCLUDE_ASM(fldEmyMiscGetViewRange);
INCLUDE_ASM(fldEmyMiscGetViewRangeNarrow);
INCLUDE_ASM(fldEmyMiscGetViewRangeHalf);
INCLUDE_ASM(fldEmyMiscCheckViewArea);
INCLUDE_ASM(fldEmyMiscCheckLinePath);
INCLUDE_ASM(fldEmyMiscCheckRangeHit);
INCLUDE_ASM(fldEmyMiscGetInfoIndex);
INCLUDE_ASM(fldEmyMiscCheckSummonSlot);
INCLUDE_ASM(fldEmyMiscCheckSummonSymbolCount);
INCLUDE_ASM(fldEmyMiscGetSummonSlot);
INCLUDE_ASM(fldEmyMiscGetSummonId);
INCLUDE_ASM(fldEmyMiscGetSummonNum);
INCLUDE_ASM(fldEmyMiscCreateAlertIcon);
INCLUDE_ASM(fldEmyMiscCreateIcon);
INCLUDE_ASM(fldEmyMiscStartAlertIconJob);
INCLUDE_ASM(fldEmyMiscSetModelAlpha);
INCLUDE_ASM(fldEmyMiscAlphaAnimStart);
INCLUDE_ASM(fldEmyMiscAlphaAnimUpdate);
INCLUDE_ASM(fldEmyMiscAlphaAnimShutdown);
INCLUDE_ASM(fldEmyMiscScaleAnimStart);
INCLUDE_ASM(fldEmyMiscScaleAnimUpdate);
INCLUDE_ASM(fldEmyMiscTaskShutdown);
INCLUDE_ASM(fldEmyMiscCheckActionHit);
