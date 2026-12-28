#include "include_asm.h"
#include "app/field/enemy/fldEnemyMisc.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/field/fldEnemy.h"
#include "app/field/fldLocalTable.h"
#include "app/field/fldLocal_3.h"
#include "app/field/fldLocal.h"
#include "app/field/fldEnemyEmy.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldUnit.h"
#include "app/field/fldCollis.h"

#ifdef NON_MATCHING
// 15/28 words differ
f32 fldEmyMiscGetWalkSpeed(fldUnit_t *pUnit)
{
    s16 state = *(s16 *)(pUnit->pEmyInfo + 8);
    u64 mode = state;
    f32 rate;
    if (mode > 6)
    {
        rate = 0.0f;
    }
    else
    {
        u64 offset = fldEmyMiscWalkRateIndex[mode];
        u8 *pRate = &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pUnit)->unk0[offset];
        rate = (f32)*pRate / 100.0f;
    }
    return rate * fldUnitGetRunSpeed(pUnit);
}

#else
#ifdef NON_MATCHING
// 1/28 words differ
f32 fldEmyMiscGetWalkSpeed(fldUnit_t *pUnit)
{
    s16 state = *(s16 *)(pUnit->pEmyInfo + 8);
    f32 rate;
    if ((u64)state <= 6)
    {
        u64 offset = fldEmyMiscWalkRateIndex[state];
        rate = (f32)fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pUnit)->unk0[offset] / 100.0f;
    }
    else
    {
        rate = 0.0f;
    }
    return rate * fldUnitGetRunSpeed(pUnit);
}

#else
#ifdef NON_MATCHING
// 1/28 words differ
f32 fldEmyMiscGetWalkSpeed(fldUnit_t *pUnit)
{
    s16 state = *(s16 *)(pUnit->pEmyInfo + 8);
    f32 rate = 0.0f;
    if ((u64)state <= 6)
    {
        u64 offset = fldEmyMiscWalkRateIndex[(u64)state];
        rate = (f32)fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pUnit)->unk0[offset] / 100.0f;
    }
    return rate * fldUnitGetRunSpeed(pUnit);
}

#else
#ifdef NON_MATCHING
// 8/28 words differ
f32 fldEmyMiscGetWalkSpeed(fldUnit_t *pUnit)
{
    s16 state = *(s16 *)(pUnit->pEmyInfo + 8);
    f32 rate;
    if ((u64)state <= 6)
    {
        u64 offset = fldEmyMiscWalkRateIndex[state];
        rate = (f32)fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pUnit)->unk0[offset] / 100.0f;
    }
    else
    {
        rate = 0.0f;
    }
    return rate * fldUnitGetRunSpeed(pUnit);
}

#else
INCLUDE_ASM(fldEmyMiscGetWalkSpeed);
#endif

#endif

#endif

#endif

INCLUDE_ASM(fldEmyMiscSelectRangeTable);
#ifdef NON_MATCHING
// 22/44 words differ
f32 fldEmyMiscCheckPCtoEnemyRay_0(fldEmyMiscUnitData *pUnit)
{
    u64 mode = *(s16 *)(pUnit->pState + 8);
    f32 rate;
    f32 scale;
    if (mode > 6)
    {
        rate = 0.0f;
    }
    else
    {
        u64 offset = fldEmyMiscRangeIndex[mode];
        rate = (f32)fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pUnit)->unk0[offset] / 100.0f;
    }
    if (fldUnitCheckValid((u64 *)&pUnit->pData) && (u32)(u16)(*(u64 *)pUnit->pData >> 20) - 500 < 400)
    {
        scale = 1.5f;
    }
    else
    {
        scale = 1.0f;
    }
    rate *= scale;
    return fldUnitGetRunSpeed((fldUnit_t *)pUnit) * rate;
}

#else
#ifdef NON_MATCHING
// 5/44 words differ
f32 fldEmyMiscCheckPCtoEnemyRay_0(fldEmyMiscUnitData *pUnit)
{
    s16 state = *(s16 *)(pUnit->pState + 8);
    f32 rate;
    if ((u64)state <= 6)
    {
        u64 offset = fldEmyMiscRangeIndex[state];
        rate = (f32)fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pUnit)->unk0[offset] / 100.0f;
    }
    else
    {
        rate = 0.0f;
    }
    f32 scale;
    if (fldUnitCheckValid((u64 *)pUnit) && (u32)(u16)(*(u64 *)pUnit->pData >> 20) - 500 < 400)
    {
        scale = 1.5f;
    }
    else
    {
        scale = 1.0f;
    }
    rate *= scale;
    return fldUnitGetRunSpeed((fldUnit_t *)pUnit) * rate;
}

#else
#ifdef NON_MATCHING
// 5/44 words differ
f32 fldEmyMiscCheckPCtoEnemyRay_0(fldEmyMiscUnitData *pUnit)
{
    s64 state = *(s16 *)(pUnit->pState + 8);
    f32 rate;
    if ((u64)state <= 6)
    {
        u64 offset = fldEmyMiscRangeIndex[state];
        rate = (f32)fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pUnit)->unk0[offset] / 100.0f;
    }
    else
    {
        rate = 0.0f;
    }
    f32 scale;
    if (fldUnitCheckValid((u64 *)pUnit) && (u32)(u16)(*(u64 *)pUnit->pData >> 20) - 500 < 400)
    {
        scale = 1.5f;
    }
    else
    {
        scale = 1.0f;
    }
    rate *= scale;
    return fldUnitGetRunSpeed((fldUnit_t *)pUnit) * rate;
}

#else
INCLUDE_ASM(fldEmyMiscCheckPCtoEnemyRay_0);
#endif

#endif

#endif

INCLUDE_ASM(fldEmyMiscGetAlertSpeedRate);
f32 fldEmyMiscCheckModeUnitValid(fldEmyMiscWork *pUnit)
{
    f32 scale = 1.0f;
    switch (*(u16 *)(pUnit->pState + 8))
    {
    case 5:
    case 2:
        scale = 0.7f;
        break;
    case 4:
        if (!fldUnitCheckValid((u64 *)&pUnit->pData) || (*pUnit->pData & 0xFFFF00000) != 0x1FF00000)
        {
            scale = 1.5f;
        }
        break;
    default:
        break;
    }
    return scale;
}

INCLUDE_ASM(fldEmyMiscGetAttackRange);
INCLUDE_ASM(fldEmyMiscCalcRange);
#ifdef NON_MATCHING
// 31/44 words differ
void fldEmyMiscGetScaledViewAngle(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable->unk0[16], 8);
        break;
    }
    case 3:
    case 5:
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    pOut[1] = (s32)(pWork->scaleX * (f32)pOut[1]);
    pOut[0] = (s32)(pWork->scaleY * (f32)pOut[0]);
    if (pOut[1] >= 360)
    {
        pOut[1] = 360;
    }
}

#else
#ifdef NON_MATCHING
// 38/44 words differ
void fldEmyMiscGetScaledViewAngle(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;

    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable->unk0[16], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    height = (s32)(pWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 38/44 words differ
void fldEmyMiscGetScaledViewAngle(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;

    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable->unk0[16], 8);
        break;
    case 3:
        gfdDevMemSetZero(pOut, 8);
        break;
    case 5:
        gfdDevMemSetZero(pOut, 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    height = (s32)(pWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 26/44 words differ
void fldEmyMiscGetScaledViewAngle(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    u32 height;

    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork)->unk0[16], 8);
        break;
    case 3:
        gfdDevMemSetZero(pOut, 8);
        break;
    case 4:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork)->unk0[16], 8);
        break;
    case 5:
        gfdDevMemSetZero(pOut, 8);
        break;
    case 6:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork)->unk0[16], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    height = (s32)(pWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 36/44 words differ
void fldEmyMiscGetScaledViewAngle(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    u32 height;

    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable->unk0[16], 8);
        break;
    }
    case 3:
        gfdDevMemSetZero(pOut, 8);
        break;
    case 5:
        gfdDevMemSetZero(pOut, 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    height = (s32)(pWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 34/44 words differ
void fldEmyMiscGetScaledViewAngle(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    fldEmyMiscRangeTable_t *pTable;

    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
    case 1:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable->unk0[16], 8);
        break;
    case 2:
    case 4:
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable->unk0[16], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 angle = (s32)(pWork->scaleX * (f32)pOut[1]);
    pOut[1] = angle;
    pOut[0] = (s32)(pWork->scaleY * (f32)pOut[0]);
    if (angle >= 360)
    {
        angle = 360;
    }
    pOut[1] = angle;
}

#else
#ifdef NON_MATCHING
// 26/44 words differ
void fldEmyMiscGetScaledViewAngle(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork)->unk0[16], 8);
        break;
    case 1:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork)->unk0[16], 8);
        break;
    case 2:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork)->unk0[16], 8);
        break;
    case 4:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork)->unk0[16], 8);
        break;
    case 6:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork)->unk0[16], 8);
        break;
    case 3:
    case 5:
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 angle = (s32)(pWork->scaleX * (f32)pOut[1]);
    pOut[1] = angle;
    pOut[0] = (s32)(pWork->scaleY * (f32)pOut[0]);
    if (angle >= 360)
    {
        angle = 360;
    }
    pOut[1] = angle;
}
#else
INCLUDE_ASM(fldEmyMiscGetScaledViewAngle);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 35/43 words differ
void fldEmyMiscGetHearRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork);
        gfdDevMemCopy(pOut, &pTable[1].unk0[16], 8);
        break;
    }
    case 3:
        gfdDevMemSetZero(pOut, 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 height = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 37/44 words differ
void fldEmyMiscGetHearRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;
    u16 state = *(u16 *)(pEmyMiscScaleWork->pState + 8);

    if (state > 6)
    {
        gfdDevMemSetZero(pOut, 8);
    }
    else
    {
        switch (state)
        {
        case 0:
        case 1:
        case 2:
        case 4:
        case 6:
            pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork);
            gfdDevMemCopy(pOut, &pTable[1].unk0[16], 8);
            break;
        default:
            gfdDevMemSetZero(pOut, 8);
            break;
        }
    }
    height = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 38/44 words differ
void fldEmyMiscGetHearRange(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;

    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[1].unk0[16], 8);
        break;
    case 3:
    case 5:
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    height = (s32)(pWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 38/44 words differ
void fldEmyMiscGetHearRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    u32 height;

    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 3:
    case 5:
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[1].unk0[16], 8);
        break;
    }
    height = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 21/44 words differ
void fldEmyMiscGetHearRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    fldEmyMiscRangeTable_t *pTable;

    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork);
        gfdDevMemCopy(pOut, &pTable[1].unk0[16], 8);
        break;
    case 1:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork);
        gfdDevMemCopy(pOut, &pTable[1].unk0[16], 8);
        break;
    case 2:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork);
        gfdDevMemCopy(pOut, &pTable[1].unk0[16], 8);
        break;
    case 4:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork);
        gfdDevMemCopy(pOut, &pTable[1].unk0[16], 8);
        break;
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork);
        gfdDevMemCopy(pOut, &pTable[1].unk0[16], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 angle = (s32)((f32)pOut[1] * pEmyMiscScaleWork->scaleX);
    u32 yaw = pOut[0];
    pOut[1] = angle;
    pOut[0] = (s32)((f32)yaw * pEmyMiscScaleWork->scaleY);
    if (angle >= 360)
    {
        angle = 360;
    }
    pOut[1] = angle;
}

#else
#ifdef NON_MATCHING
// 26/44 words differ
void fldEmyMiscGetHearRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[1].unk0[16], 8);
        break;
    case 1:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[1].unk0[16], 8);
        break;
    case 2:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[1].unk0[16], 8);
        break;
    case 4:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[1].unk0[16], 8);
        break;
    case 6:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[1].unk0[16], 8);
        break;
    case 3:
    case 5:
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 range = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = range;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (range >= 360)
    {
        range = 360;
    }
    pOut[1] = range;
}
#else
INCLUDE_ASM(fldEmyMiscGetHearRange);
#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 22/26 words differ
void fldEmyMiscGetBaseRange(void *range, fldEmyMiscModeUnit *enemy)
{
    switch (*(u16 *)(enemy->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)enemy);
        gfdDevMemCopy(range, &pTable[1], 8);
        break;
    }
    case 3:
        gfdDevMemSetZero(range, 8);
        break;
    default:
        gfdDevMemSetZero(range, 8);
        break;
    }
}

#else
#ifdef NON_MATCHING
// 2/27 words differ
void fldEmyMiscGetBaseRange(void *range, fldEmyMiscModeUnit *enemy)
{
    switch (*(u16 *)(enemy->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)enemy);
        gfdDevMemCopy(range, &pTable[1], 8);
        break;
    }
    case 3:
        gfdDevMemSetZero(range, 8);
        break;
    case 4:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)enemy);
        gfdDevMemCopy(range, &pTable[1], 8);
        break;
    }
    case 5:
        gfdDevMemSetZero(range, 8);
        break;
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)enemy);
        gfdDevMemCopy(range, &pTable[1], 8);
        break;
    }
    default:
        gfdDevMemSetZero(range, 8);
        break;
    }
}

#else
#ifdef NON_MATCHING
// 2/28 words differ
void fldEmyMiscGetBaseRange(void *range, fldEmyMiscModeUnit *enemy)
{
    switch (*(u16 *)(enemy->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)enemy);
        gfdDevMemCopy(range, &pTable[1], 8);
        break;
    }
    case 3:
        gfdDevMemSetZero(range, 8);
        break;
    case 4:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)enemy);
        gfdDevMemCopy(range, &pTable[1], 8);
        break;
    }
    case 5:
        gfdDevMemSetZero(range, 8);
        break;
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)enemy);
        gfdDevMemCopy(range, &pTable[1], 8);
        break;
    }
    default:
        gfdDevMemSetZero(range, 8);
        break;
    }
}

#else
void fldEmyMiscGetBaseRange(void *range, fldEmyMiscModeUnit *enemy)
{
    switch (*(u16 *)(enemy->pState + 8))
    {
    case 0:
        gfdDevMemCopy(range, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)enemy)[1], 8);
        break;
    case 1:
        gfdDevMemCopy(range, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)enemy)[1], 8);
        break;
    case 2:
        gfdDevMemCopy(range, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)enemy)[1], 8);
        break;
    case 3:
        gfdDevMemSetZero(range, 8);
        break;
    case 4:
        gfdDevMemCopy(range, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)enemy)[1], 8);
        break;
    case 5:
        gfdDevMemSetZero(range, 8);
        break;
    case 6:
        gfdDevMemCopy(range, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)enemy)[1], 8);
        break;
    default:
        gfdDevMemSetZero(range, 8);
        break;
    }
}

#endif

#endif

#endif

#ifdef NON_MATCHING
// 37/42 words differ
void fldEmyMiscGetDetectRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork);
        gfdDevMemCopy(pOut, &pTable[1].unk0[8], 8);
        break;
    }
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 height = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 38/44 words differ
void fldEmyMiscGetDetectRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;

    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork);
        gfdDevMemCopy(pOut, &pTable[1].unk0[8], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    height = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 26/44 words differ
void fldEmyMiscGetDetectRange(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;

    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[1].unk0[8], 8);
        break;
    case 3:
        gfdDevMemSetZero(pOut, 8);
        break;
    case 4:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[1].unk0[8], 8);
        break;
    case 5:
        gfdDevMemSetZero(pOut, 8);
        break;
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[1].unk0[8], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    height = (s32)(pWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 26/44 words differ
void fldEmyMiscGetDetectRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    u32 height;
    fldEmyMiscWork *pWork = (fldEmyMiscWork *)pEmyMiscScaleWork;

    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[1].unk0[8], 8);
        break;
    case 1:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[1].unk0[8], 8);
        break;
    case 2:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[1].unk0[8], 8);
        break;
    case 4:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[1].unk0[8], 8);
        break;
    case 6:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[1].unk0[8], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    height = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 26/44 words differ
void fldEmyMiscGetDetectRange(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    fldEmyMiscRangeTable_t *pTable;

    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[1].unk0[8], 8);
        break;
    case 1:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[1].unk0[8], 8);
        break;
    case 2:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[1].unk0[8], 8);
        break;
    case 4:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[1].unk0[8], 8);
        break;
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[1].unk0[8], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 angle = (s32)(pWork->scaleX * (f32)pOut[1]);
    pOut[1] = angle;
    pOut[0] = (s32)(pWork->scaleY * (f32)pOut[0]);
    pOut[1] = (angle >= 360) ? 360 : angle;
}

#else
#ifdef NON_MATCHING
// 26/44 words differ
void fldEmyMiscGetDetectRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[1].unk0[8], 8);
        break;
    case 1:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[1].unk0[8], 8);
        break;
    case 2:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[1].unk0[8], 8);
        break;
    case 4:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[1].unk0[8], 8);
        break;
    case 6:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[1].unk0[8], 8);
        break;
    case 3:
    case 5:
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 range = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = range;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (range >= 360)
    {
        range = 360;
    }
    pOut[1] = range;
}
#else
INCLUDE_ASM(fldEmyMiscGetDetectRange);
#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 37/42 words differ
void fldEmyMiscGetMainView(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork);
        gfdDevMemCopy(pOut, &pTable[2].unk0[0], 8);
        break;
    }
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 height = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 38/44 words differ
void fldEmyMiscGetMainView(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;

    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork);
        gfdDevMemCopy(pOut, &pTable[2], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    height = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 38/44 words differ
void fldEmyMiscGetMainView(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;
    u32 width;

    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[2], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    height = (s32)(pWork->scaleX * (f32)pOut[1]);
    width = pOut[0];
    pOut[1] = height;
    pOut[0] = (s32)(pWork->scaleY * (f32)width);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 25/44 words differ
void fldEmyMiscGetMainView(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    u32 height;
    fldEmyMiscWork *pWork = (fldEmyMiscWork *)pEmyMiscScaleWork;

    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[2].unk0[0], 8);
        break;
    case 1:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[2].unk0[0], 8);
        break;
    case 2:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[2].unk0[0], 8);
        break;
    case 4:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[2].unk0[0], 8);
        break;
    case 6:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[2].unk0[0], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    f32 scaledHeight = pEmyMiscScaleWork->scaleX * (f32)pOut[1];
    height = (s32)scaledHeight;
    f32 width = (f32)pOut[0];
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * width);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 25/44 words differ
void fldEmyMiscGetMainView(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    fldEmyMiscRangeTable_t *pTable;

    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[2], 8);
        break;
    case 1:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[2], 8);
        break;
    case 2:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[2], 8);
        break;
    case 4:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[2], 8);
        break;
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[2], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    f32 rangeV = pWork->scaleX * (f32)pOut[1];
    u32 angle = (s32)((f32)pOut[1] * pWork->scaleX);
    f32 yaw = (f32)pOut[0];
    pOut[1] = angle;
    pOut[0] = (s32)(yaw * pWork->scaleY);
    if (angle >= 360)
    {
        angle = 360;
    }
    pOut[1] = angle;
}

#else
#ifdef NON_MATCHING
// 26/44 words differ
void fldEmyMiscGetMainView(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    case 0:
    case 1:
    case 2:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[2].unk0[0], 8);
        break;
    case 3:
        gfdDevMemSetZero(pOut, 8);
        break;
    case 4:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[2].unk0[0], 8);
        break;
    case 5:
        gfdDevMemSetZero(pOut, 8);
        break;
    case 6:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[2].unk0[0], 8);
        break;
    }
    u32 angle = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = angle;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (angle >= 360)
    {
        angle = 360;
    }
    pOut[1] = angle;
}
#else
INCLUDE_ASM(fldEmyMiscGetMainView);
#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 37/42 words differ
void fldEmyMiscGetRunRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork);
        gfdDevMemCopy(pOut, &pTable[2].unk0[8], 8);
        break;
    }
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 height = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 38/44 words differ
void fldEmyMiscGetRunRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;

    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork);
        gfdDevMemCopy(pOut, &pTable[2].unk0[8], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    height = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 21/44 words differ
void fldEmyMiscGetRunRange(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;
    u32 width;

    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[2].unk0[8], 8);
        break;
    case 3:
        break;
    case 4:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[2].unk0[8], 8);
        break;
    case 5:
        break;
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[2].unk0[8], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    height = (s32)(pWork->scaleX * (f32)pOut[1]);
    width = pOut[0];
    pOut[1] = height;
    pOut[0] = (s32)(pWork->scaleY * (f32)width);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 25/44 words differ
void fldEmyMiscGetRunRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    u32 height;
    fldEmyMiscWork *pWork = (fldEmyMiscWork *)pEmyMiscScaleWork;

    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[2].unk0[8], 8);
        break;
    case 1:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[2].unk0[8], 8);
        break;
    case 2:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[2].unk0[8], 8);
        break;
    case 4:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[2].unk0[8], 8);
        break;
    case 6:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[2].unk0[8], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    f32 scaledHeight = pEmyMiscScaleWork->scaleX * (f32)pOut[1];
    height = (s32)scaledHeight;
    f32 width = (f32)pOut[0];
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * width);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 26/44 words differ
void fldEmyMiscGetRunRange(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    fldEmyMiscRangeTable_t *pTable;

    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[2].unk0[8], 8);
        break;
    case 1:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[2].unk0[8], 8);
        break;
    case 2:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[2].unk0[8], 8);
        break;
    case 4:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[2].unk0[8], 8);
        break;
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[2].unk0[8], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 angle = (s32)(pWork->scaleX * (f32)pOut[1]);
    pOut[1] = angle;
    pOut[0] = (s32)(pWork->scaleY * (f32)pOut[0]);
    if (angle >= 360)
    {
        angle = 360;
    }
    pOut[1] = angle;
}

#else
#ifdef NON_MATCHING
// 26/44 words differ
void fldEmyMiscGetRunRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[2].unk0[8], 8);
        break;
    case 1:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[2].unk0[8], 8);
        break;
    case 2:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[2].unk0[8], 8);
        break;
    case 4:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[2].unk0[8], 8);
        break;
    case 6:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[2].unk0[8], 8);
        break;
    case 3:
    case 5:
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 range = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = range;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (range >= 360)
    {
        range = 360;
    }
    pOut[1] = range;
}
#else
INCLUDE_ASM(fldEmyMiscGetRunRange);
#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 14/27 words differ
void fldEmyMiscGetRangeVec(void *pOut, fldEmyMiscModeUnit *pEmyMiscModeUnit)
{
    switch (*(u16 *)(pEmyMiscModeUnit->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscModeUnit);
        gfdDevMemCopy(pOut, &pTable[3].unk0[8], 8);
        break;
    }
    case 3:
        gfdDevMemSetZero(pOut, 8);
        break;
    case 5:
        gfdDevMemSetZero(pOut, 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
}

#else
#ifdef NON_MATCHING
// 2/27 words differ
void fldEmyMiscGetRangeVec(void *pOut, fldEmyMiscModeUnit *pEmyMiscModeUnit)
{
    switch (*(u16 *)(pEmyMiscModeUnit->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscModeUnit);
        gfdDevMemCopy(pOut, &pTable[3].unk0[8], 8);
        break;
    }
    case 3:
        gfdDevMemSetZero(pOut, 8);
        break;
    case 4:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscModeUnit);
        gfdDevMemCopy(pOut, &pTable[3].unk0[8], 8);
        break;
    }
    case 5:
        gfdDevMemSetZero(pOut, 8);
        break;
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscModeUnit);
        gfdDevMemCopy(pOut, &pTable[3].unk0[8], 8);
        break;
    }
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
}

#else
#ifdef NON_MATCHING
// 2/28 words differ
void fldEmyMiscGetRangeVec(void *pOut, fldEmyMiscModeUnit *pEmyMiscModeUnit)
{
    switch (*(u16 *)(pEmyMiscModeUnit->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscModeUnit);
        gfdDevMemCopy(pOut, &pTable[3].unk0[8], 8);
        break;
    }
    case 3:
        gfdDevMemSetZero(pOut, 8);
        break;
    case 4:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscModeUnit);
        gfdDevMemCopy(pOut, &pTable[3].unk0[8], 8);
        break;
    }
    case 5:
        gfdDevMemSetZero(pOut, 8);
        break;
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscModeUnit);
        gfdDevMemCopy(pOut, &pTable[3].unk0[8], 8);
        break;
    }
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
}

#else
void fldEmyMiscGetRangeVec(void *pOut, fldEmyMiscModeUnit *pEnemy)
{
    switch (*(u16 *)(pEnemy->pState + 8))
    {
    case 0:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEnemy)[3].unk0[8], 8);
        break;
    case 1:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEnemy)[3].unk0[8], 8);
        break;
    case 2:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEnemy)[3].unk0[8], 8);
        break;
    case 3:
        gfdDevMemSetZero(pOut, 8);
        break;
    case 4:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEnemy)[3].unk0[8], 8);
        break;
    case 5:
        gfdDevMemSetZero(pOut, 8);
        break;
    case 6:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEnemy)[3].unk0[8], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
}

#endif

#endif

#endif

#ifdef NON_MATCHING
// 37/42 words differ
void fldEmyMiscGetSearchRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork);
        gfdDevMemCopy(pOut, &pTable[2].unk0[16], 8);
        break;
    }
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 height = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 38/44 words differ
void fldEmyMiscGetSearchRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;

    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork);
        gfdDevMemCopy(pOut, &pTable[2].unk0[16], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    height = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 21/44 words differ
void fldEmyMiscGetSearchRange(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;
    u32 width;

    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[2].unk0[16], 8);
        break;
    case 3:
        break;
    case 4:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[2].unk0[16], 8);
        break;
    case 5:
        break;
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[2].unk0[16], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    height = (s32)((f32)pOut[1] * pWork->scaleX);
    width = pOut[0];
    pOut[1] = height;
    pOut[0] = (s32)((f32)width * pWork->scaleY);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 25/44 words differ
void fldEmyMiscGetSearchRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    u32 height;
    fldEmyMiscWork *pWork = (fldEmyMiscWork *)pEmyMiscScaleWork;

    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[2].unk0[16], 8);
        break;
    case 1:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[2].unk0[16], 8);
        break;
    case 2:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[2].unk0[16], 8);
        break;
    case 4:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[2].unk0[16], 8);
        break;
    case 6:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[2].unk0[16], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    f32 scaledHeight = pEmyMiscScaleWork->scaleX * (f32)pOut[1];
    height = (s32)scaledHeight;
    f32 width = (f32)pOut[0];
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * width);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 21/44 words differ
void fldEmyMiscGetSearchRange(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    fldEmyMiscRangeTable_t *pTable;

    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[2].unk0[16], 8);
        break;
    case 1:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[2].unk0[16], 8);
        break;
    case 2:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[2].unk0[16], 8);
        break;
    case 4:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[2].unk0[16], 8);
        break;
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[2].unk0[16], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 angle = (s32)((f32)pOut[1] * pWork->scaleX);
    f32 yaw = (f32)pOut[0];
    pOut[1] = angle;
    pOut[0] = (s32)(yaw * pWork->scaleY);
    if (angle >= 360)
    {
        angle = 360;
    }
    pOut[1] = angle;
}

#else
#ifdef NON_MATCHING
// 26/44 words differ
void fldEmyMiscGetSearchRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[2].unk0[16], 8);
        break;
    case 1:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[2].unk0[16], 8);
        break;
    case 2:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[2].unk0[16], 8);
        break;
    case 4:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[2].unk0[16], 8);
        break;
    case 6:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[2].unk0[16], 8);
        break;
    case 3:
    case 5:
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 range = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = range;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (range >= 360)
    {
        range = 360;
    }
    pOut[1] = range;
}
#else
INCLUDE_ASM(fldEmyMiscGetSearchRange);
#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 37/42 words differ
void fldEmyMiscGetSideRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork);
        gfdDevMemCopy(pOut, &pTable[3].unk0[0], 8);
        break;
    }
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 height = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 38/44 words differ
void fldEmyMiscGetSideRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;

    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork);
        gfdDevMemCopy(pOut, &pTable[3], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    height = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 21/44 words differ
void fldEmyMiscGetSideRange(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;
    u32 width;

    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[3], 8);
        break;
    case 3:
        break;
    case 4:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[3], 8);
        break;
    case 5:
        break;
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[3], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    height = (s32)(pWork->scaleX * (f32)pOut[1]);
    width = pOut[0];
    pOut[1] = height;
    pOut[0] = (s32)(pWork->scaleY * (f32)width);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 25/44 words differ
void fldEmyMiscGetSideRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    u32 height;
    fldEmyMiscWork *pWork = (fldEmyMiscWork *)pEmyMiscScaleWork;

    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[3].unk0[0], 8);
        break;
    case 1:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[3].unk0[0], 8);
        break;
    case 2:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[3].unk0[0], 8);
        break;
    case 4:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[3].unk0[0], 8);
        break;
    case 6:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[3].unk0[0], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    f32 scaledHeight = pEmyMiscScaleWork->scaleX * (f32)pOut[1];
    height = (s32)scaledHeight;
    f32 width = (f32)pOut[0];
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * width);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 21/44 words differ
void fldEmyMiscGetSideRange(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    fldEmyMiscRangeTable_t *pTable;

    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[3], 8);
        break;
    case 1:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[3], 8);
        break;
    case 2:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[3], 8);
        break;
    case 4:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[3], 8);
        break;
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[3], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    f32 scaledH = pWork->scaleX * (f32)pOut[1];
    u32 angle = (s32)scaledH;
    u32 yaw = pOut[0];
    pOut[1] = angle;
    f32 scaledV = pWork->scaleY * (f32)yaw;
    pOut[0] = (s32)scaledV;
    if (angle >= 360)
    {
        angle = 360;
    }
    pOut[1] = angle;
}

#else
#ifdef NON_MATCHING
// 26/44 words differ
void fldEmyMiscGetSideRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[3].unk0[0], 8);
        break;
    case 1:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[3].unk0[0], 8);
        break;
    case 2:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[3].unk0[0], 8);
        break;
    case 4:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[3].unk0[0], 8);
        break;
    case 6:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[3].unk0[0], 8);
        break;
    case 3:
    case 5:
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 range = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = range;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (range >= 360)
    {
        range = 360;
    }
    pOut[1] = range;
}
#else
INCLUDE_ASM(fldEmyMiscGetSideRange);
#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 37/42 words differ
void fldEmyMiscGetSubView(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork);
        gfdDevMemCopy(pOut, &pTable[3].unk0[16], 8);
        break;
    }
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 height = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 38/44 words differ
void fldEmyMiscGetSubView(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;

    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork);
        gfdDevMemCopy(pOut, &pTable[3].unk0[16], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    height = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 26/44 words differ
void fldEmyMiscGetSubView(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;
    u32 width;

    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[3].unk0[16], 8);
        break;
    case 3:
        break;
    case 4:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[3].unk0[16], 8);
        break;
    case 5:
        break;
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[3].unk0[16], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    height = (s32)(pWork->scaleX * (f32)pOut[1]);
    width = pOut[0];
    pOut[1] = height;
    pOut[0] = (s32)(pWork->scaleY * (f32)width);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 25/44 words differ
void fldEmyMiscGetSubView(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    u32 height;
    fldEmyMiscWork *pWork = (fldEmyMiscWork *)pEmyMiscScaleWork;

    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[3].unk0[16], 8);
        break;
    case 1:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[3].unk0[16], 8);
        break;
    case 2:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[3].unk0[16], 8);
        break;
    case 4:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[3].unk0[16], 8);
        break;
    case 6:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[3].unk0[16], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    f32 scaledHeight = pEmyMiscScaleWork->scaleX * (f32)pOut[1];
    height = (s32)scaledHeight;
    f32 width = (f32)pOut[0];
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * width);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 21/44 words differ
void fldEmyMiscGetSubView(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    fldEmyMiscRangeTable_t *pTable;

    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[3].unk0[16], 8);
        break;
    case 1:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[3].unk0[16], 8);
        break;
    case 2:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[3].unk0[16], 8);
        break;
    case 4:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[3].unk0[16], 8);
        break;
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[3].unk0[16], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 angle = (s32)((f32)pOut[1] * pWork->scaleX);
    f32 yaw = (f32)pOut[0];
    pOut[1] = angle;
    pOut[0] = (s32)(yaw * pWork->scaleY);
    if (angle >= 360)
    {
        angle = 360;
    }
    pOut[1] = angle;
}

#else
#ifdef NON_MATCHING
// 26/44 words differ
void fldEmyMiscGetSubView(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[3].unk0[16], 8);
        break;
    case 1:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[3].unk0[16], 8);
        break;
    case 2:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[3].unk0[16], 8);
        break;
    case 4:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[3].unk0[16], 8);
        break;
    case 6:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[3].unk0[16], 8);
        break;
    case 3:
    case 5:
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 angle = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = angle;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (angle >= 360)
    {
        angle = 360;
    }
    pOut[1] = angle;
}
#else
INCLUDE_ASM(fldEmyMiscGetSubView);
#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 37/42 words differ
void fldEmyMiscGetWalkRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork);
        gfdDevMemCopy(pOut, &pTable[4].unk0[0], 8);
        break;
    }
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 height = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 38/44 words differ
void fldEmyMiscGetWalkRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;

    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork);
        gfdDevMemCopy(pOut, &pTable[4], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    height = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 26/44 words differ
void fldEmyMiscGetWalkRange(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;
    u32 width;

    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[4], 8);
        break;
    case 3:
        break;
    case 4:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[4], 8);
        break;
    case 5:
        break;
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[4], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    height = (s32)(pWork->scaleX * (f32)pOut[1]);
    width = pOut[0];
    pOut[1] = height;
    pOut[0] = (s32)(pWork->scaleY * (f32)width);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 25/44 words differ
void fldEmyMiscGetWalkRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    u32 height;
    fldEmyMiscWork *pWork = (fldEmyMiscWork *)pEmyMiscScaleWork;

    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[4].unk0[0], 8);
        break;
    case 1:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[4].unk0[0], 8);
        break;
    case 2:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[4].unk0[0], 8);
        break;
    case 4:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[4].unk0[0], 8);
        break;
    case 6:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[4].unk0[0], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    f32 scaledHeight = pEmyMiscScaleWork->scaleX * (f32)pOut[1];
    height = (s32)scaledHeight;
    f32 width = (f32)pOut[0];
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * width);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 21/44 words differ
void fldEmyMiscGetWalkRange(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    fldEmyMiscRangeTable_t *pTable;

    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[4], 8);
        break;
    case 1:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[4], 8);
        break;
    case 2:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[4], 8);
        break;
    case 4:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[4], 8);
        break;
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[4], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 angle = (s32)((f32)pOut[1] * pWork->scaleX);
    f32 yaw = (f32)pOut[0];
    pOut[1] = angle;
    pOut[0] = (s32)(yaw * pWork->scaleY);
    if (angle >= 360)
    {
        angle = 360;
    }
    pOut[1] = angle;
}

#else
#ifdef NON_MATCHING
// 26/44 words differ
void fldEmyMiscGetWalkRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[4].unk0[0], 8);
        break;
    case 1:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[4].unk0[0], 8);
        break;
    case 2:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[4].unk0[0], 8);
        break;
    case 4:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[4].unk0[0], 8);
        break;
    case 6:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[4].unk0[0], 8);
        break;
    case 3:
    case 5:
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    pOut[1] = pEmyMiscScaleWork->scaleX * pOut[1];
    pOut[0] = pEmyMiscScaleWork->scaleY * pOut[0];
    pOut[1] = pOut[1] < 360 ? pOut[1] : 360;
}
#else
INCLUDE_ASM(fldEmyMiscGetWalkRange);
#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 22/26 words differ
void fldEmyMiscGetEncountVec(void *pOut, fldEmyMiscModeUnit *pEmyMiscModeUnit)
{
    switch (*(u16 *)(pEmyMiscModeUnit->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscModeUnit);
        gfdDevMemCopy(pOut, &pTable[5], 8);
        break;
    }
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
}

#else
#ifdef NON_MATCHING
// 2/27 words differ
void fldEmyMiscGetEncountVec(void *pOut, fldEmyMiscModeUnit *pEmyMiscModeUnit)
{
    switch (*(u16 *)(pEmyMiscModeUnit->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscModeUnit);
        gfdDevMemCopy(pOut, &pTable[5], 8);
        break;
    }
    case 3:
        gfdDevMemSetZero(pOut, 8);
        break;
    case 4:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscModeUnit);
        gfdDevMemCopy(pOut, &pTable[5], 8);
        break;
    }
    case 5:
        gfdDevMemSetZero(pOut, 8);
        break;
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscModeUnit);
        gfdDevMemCopy(pOut, &pTable[5], 8);
        break;
    }
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
}

#else
#ifdef NON_MATCHING
// 2/28 words differ
void fldEmyMiscGetEncountVec(void *pOut, fldEmyMiscModeUnit *pEmyMiscModeUnit)
{
    switch (*(u16 *)(pEmyMiscModeUnit->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscModeUnit);
        gfdDevMemCopy(pOut, &pTable[5], 8);
        break;
    }
    case 3:
        gfdDevMemSetZero(pOut, 8);
        break;
    case 4:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscModeUnit);
        gfdDevMemCopy(pOut, &pTable[5], 8);
        break;
    }
    case 5:
        gfdDevMemSetZero(pOut, 8);
        break;
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscModeUnit);
        gfdDevMemCopy(pOut, &pTable[5], 8);
        break;
    }
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
}

#else
void fldEmyMiscGetEncountVec(void *pOut, fldEmyMiscModeUnit *pEnemy)
{
    switch (*(u16 *)(pEnemy->pState + 8))
    {
    case 0:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEnemy)[5], 8);
        break;
    case 1:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEnemy)[5], 8);
        break;
    case 2:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEnemy)[5], 8);
        break;
    case 3:
        gfdDevMemSetZero(pOut, 8);
        break;
    case 4:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEnemy)[5], 8);
        break;
    case 5:
        gfdDevMemSetZero(pOut, 8);
        break;
    case 6:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEnemy)[5], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
}

#endif

#endif

#endif

#ifdef NON_MATCHING
// 37/42 words differ
void fldEmyMiscGetAlertRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork);
        gfdDevMemCopy(pOut, &pTable[4].unk0[8], 8);
        break;
    }
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 height = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 38/44 words differ
void fldEmyMiscGetAlertRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;

    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork);
        gfdDevMemCopy(pOut, &pTable[4].unk0[8], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    height = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 26/44 words differ
void fldEmyMiscGetAlertRange(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;
    u32 width;

    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[4].unk0[8], 8);
        break;
    case 3:
        break;
    case 4:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[4].unk0[8], 8);
        break;
    case 5:
        break;
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[4].unk0[8], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    height = (s32)(pWork->scaleX * (f32)pOut[1]);
    width = pOut[0];
    pOut[1] = height;
    pOut[0] = (s32)(pWork->scaleY * (f32)width);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 25/44 words differ
void fldEmyMiscGetAlertRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    u32 height;
    fldEmyMiscWork *pWork = (fldEmyMiscWork *)pEmyMiscScaleWork;

    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[4].unk0[8], 8);
        break;
    case 1:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[4].unk0[8], 8);
        break;
    case 2:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[4].unk0[8], 8);
        break;
    case 4:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[4].unk0[8], 8);
        break;
    case 6:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[4].unk0[8], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    f32 scaledHeight = pEmyMiscScaleWork->scaleX * (f32)pOut[1];
    height = (s32)scaledHeight;
    f32 width = (f32)pOut[0];
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * width);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 21/44 words differ
void fldEmyMiscGetAlertRange(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    fldEmyMiscRangeTable_t *pTable;

    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[4].unk0[8], 8);
        break;
    case 1:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[4].unk0[8], 8);
        break;
    case 2:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[4].unk0[8], 8);
        break;
    case 4:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[4].unk0[8], 8);
        break;
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[4].unk0[8], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 angle = (s32)((f32)pOut[1] * pWork->scaleX);
    f32 yaw = (f32)pOut[0];
    pOut[1] = angle;
    pOut[0] = (s32)(yaw * pWork->scaleY);
    if (angle >= 360)
    {
        angle = 360;
    }
    pOut[1] = angle;
}

#else
#ifdef NON_MATCHING
// 26/44 words differ
void fldEmyMiscGetAlertRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[4].unk0[8], 8);
        break;
    case 1:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[4].unk0[8], 8);
        break;
    case 2:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[4].unk0[8], 8);
        break;
    case 4:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[4].unk0[8], 8);
        break;
    case 6:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[4].unk0[8], 8);
        break;
    case 3:
    case 5:
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 range = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = range;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (range >= 360)
    {
        range = 360;
    }
    pOut[1] = range;
}
#else
INCLUDE_ASM(fldEmyMiscGetAlertRange);
#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 37/42 words differ
void fldEmyMiscGetLookRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork);
        gfdDevMemCopy(pOut, &pTable[4].unk0[16], 8);
        break;
    }
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 height = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 38/44 words differ
void fldEmyMiscGetLookRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;

    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork);
        gfdDevMemCopy(pOut, &pTable[4].unk0[16], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    height = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 26/44 words differ
void fldEmyMiscGetLookRange(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;
    u32 width;

    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[4].unk0[16], 8);
        break;
    case 3:
        break;
    case 4:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[4].unk0[16], 8);
        break;
    case 5:
        break;
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[4].unk0[16], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    height = (s32)(pWork->scaleX * (f32)pOut[1]);
    width = pOut[0];
    pOut[1] = height;
    pOut[0] = (s32)(pWork->scaleY * (f32)width);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 25/44 words differ
void fldEmyMiscGetLookRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    u32 height;
    fldEmyMiscWork *pWork = (fldEmyMiscWork *)pEmyMiscScaleWork;

    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[4].unk0[16], 8);
        break;
    case 1:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[4].unk0[16], 8);
        break;
    case 2:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[4].unk0[16], 8);
        break;
    case 4:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[4].unk0[16], 8);
        break;
    case 6:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable(pWork)[4].unk0[16], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    f32 scaledHeight = pEmyMiscScaleWork->scaleX * (f32)pOut[1];
    height = (s32)scaledHeight;
    f32 width = (f32)pOut[0];
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * width);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 21/44 words differ
void fldEmyMiscGetLookRange(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    fldEmyMiscRangeTable_t *pTable;

    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[4].unk0[16], 8);
        break;
    case 1:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[4].unk0[16], 8);
        break;
    case 2:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[4].unk0[16], 8);
        break;
    case 4:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[4].unk0[16], 8);
        break;
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[4].unk0[16], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 angle = (s32)((f32)pOut[1] * pWork->scaleX);
    f32 yaw = (f32)pOut[0];
    pOut[1] = angle;
    pOut[0] = (s32)(yaw * pWork->scaleY);
    if (angle >= 360)
    {
        angle = 360;
    }
    pOut[1] = angle;
}

#else
#ifdef NON_MATCHING
// 26/44 words differ
void fldEmyMiscGetLookRange(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[4].unk0[16], 8);
        break;
    case 1:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[4].unk0[16], 8);
        break;
    case 2:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[4].unk0[16], 8);
        break;
    case 4:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[4].unk0[16], 8);
        break;
    case 6:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[4].unk0[16], 8);
        break;
    case 3:
    case 5:
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 range = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = range;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (range >= 360)
    {
        range = 360;
    }
    pOut[1] = range;
}
#else
INCLUDE_ASM(fldEmyMiscGetLookRange);
#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 38/44 words differ
void fldEmyMiscGetAlertView(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;

    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork);
        gfdDevMemCopy(pOut, &pTable[5].unk0[8], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    height = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = height;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 26/44 words differ
void fldEmyMiscGetAlertView(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;
    u32 width;

    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
    case 1:
    case 2:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[5].unk0[8], 8);
        break;
    case 3:
        break;
    case 4:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[5].unk0[8], 8);
        break;
    case 5:
        break;
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[5].unk0[8], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    height = (s32)(pWork->scaleX * (f32)pOut[1]);
    width = pOut[0];
    pOut[1] = height;
    pOut[0] = (s32)(pWork->scaleY * (f32)width);
    if (height >= 360)
    {
        height = 360;
    }
    pOut[1] = height;
}

#else
#ifdef NON_MATCHING
// 21/44 words differ
void fldEmyMiscGetAlertView(u16 *pOut, fldEmyMiscScaleWork *pWork)
{
    fldEmyMiscRangeTable_t *pTable;

    switch (*(u16 *)(pWork->pState + 8))
    {
    case 0:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[5].unk0[8], 8);
        break;
    case 1:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[5].unk0[8], 8);
        break;
    case 2:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[5].unk0[8], 8);
        break;
    case 4:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[5].unk0[8], 8);
        break;
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pWork);
        gfdDevMemCopy(pOut, &pTable[5].unk0[8], 8);
        break;
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 angle = (s32)((f32)pOut[1] * pWork->scaleX);
    f32 yaw = (f32)pOut[0];
    pOut[1] = angle;
    pOut[0] = (s32)(yaw * pWork->scaleY);
    if (angle >= 360)
    {
        angle = 360;
    }
    pOut[1] = angle;
}

#else
#ifdef NON_MATCHING
// 26/44 words differ
void fldEmyMiscGetAlertView(u16 *pOut, fldEmyMiscScaleWork *pEmyMiscScaleWork)
{
    switch (*(u16 *)(pEmyMiscScaleWork->pState + 8))
    {
    case 0:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[5].unk0[8], 8);
        break;
    case 1:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[5].unk0[8], 8);
        break;
    case 2:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[5].unk0[8], 8);
        break;
    case 4:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[5].unk0[8], 8);
        break;
    case 6:
        gfdDevMemCopy(pOut, &fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscScaleWork)[5].unk0[8], 8);
        break;
    case 3:
    case 5:
    default:
        gfdDevMemSetZero(pOut, 8);
        break;
    }
    u32 angle = (s32)(pEmyMiscScaleWork->scaleX * (f32)pOut[1]);
    pOut[1] = angle;
    pOut[0] = (s32)(pEmyMiscScaleWork->scaleY * (f32)pOut[0]);
    if (angle >= 360)
    {
        angle = 360;
    }
    pOut[1] = angle;
}
#else
INCLUDE_ASM(fldEmyMiscGetAlertView);
#endif

#endif

#endif

#endif

f32 fldEmyMiscGetAttackHitTiming(fldEmyInfo_t *pEmyInfo)
{
    return 11.0f / 30.0f;
}

f32 fldEmyMiscGetEncountRange(fldEmyMiscModeUnit *pEmyMiscModeUnit)
{
    f32 result = 0.0f;
    u64 mode = *(s16 *)(pEmyMiscModeUnit->pState + 8);
    if (mode <= 6 && ((0x57u >> mode) & 1))
    {
        u64 offset = FLD_EMY_MISC_ENCOUNT_RANGE_OFFSETS[mode];
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscModeUnit);
        return (f32)*(u16 *)&pTable->unk0[offset] / 30.0f;
    }
    return result;
}

f32 fldEmyMiscGetTouchRange(fldEmyMiscModeUnit *pEmyMiscModeUnit)
{
    f32 result = 0.0f;
    u64 mode = *(s16 *)(pEmyMiscModeUnit->pState + 8);
    if (mode <= 6 && ((0x57u >> mode) & 1))
    {
        u64 offset = FLD_EMY_MISC_TOUCH_RANGE_OFFSETS[mode];
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscModeUnit);
        return (f32)*(u16 *)&pTable->unk0[offset] / 30.0f;
    }
    return result;
}

f32 fldEmyMiscGetRunSpeed(fldEmyMiscModeUnit *pEmyMiscModeUnit)
{
    f32 result = 0.0f;
    u64 mode = *(s16 *)(pEmyMiscModeUnit->pState + 8);
    if (mode <= 6 && ((0x57u >> mode) & 1))
    {
        u64 offset = FLD_EMY_MISC_RUN_SPEED_OFFSETS[mode];
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscModeUnit);
        return (f32)*(u16 *)&pTable->unk0[offset] / 30.0f;
    }
    return result;
}

#ifdef NON_MATCHING
// 15/21 words differ
f32 fldEmyMiscGetRangeTimeSec(fldEmyMiscModeUnit *pEmyMiscModeUnit)
{
    u32 mode = *(u16 *)(pEmyMiscModeUnit->pState + 8);
    bool outside = mode > 6;
    s32 bit = (1 << mode) & 0x55;
    if (outside || bit == 0)
    {
        return 0.0f;
    }
    return (f32)(u16)fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscModeUnit)[5].rate / 30.0f;
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
f32 fldEmyMiscGetRangeTimeSec(fldEmyMiscModeUnit *pEmyMiscModeUnit)
{
    u32 mode = *(u16 *)(pEmyMiscModeUnit->pState + 8);
    bool outside = mode > 6;
    s32 bit = (1 << mode) & 0x55;
    if (!outside && bit != 0)
    {
        return (f32)(u16)fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscModeUnit)[5].rate / 30.0f;
    }
    return 0.0f;
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
f32 fldEmyMiscGetRangeTimeSec(fldEmyMiscModeUnit *pEmyMiscModeUnit)
{
    u32 mode = *(u16 *)(pEmyMiscModeUnit->pState + 8);
    bool outside = mode > 6;
    u32 bit = (1u << mode) & 0x55u;
    if (outside || bit == 0)
    {
        return 0.0f;
    }
    return (f32)(u16)fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscModeUnit)[5].rate / 30.0f;
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
f32 fldEmyMiscGetRangeTimeSec(fldEmyMiscModeUnit *pEmyMiscModeUnit)
{
    u32 mode = *(u16 *)(pEmyMiscModeUnit->pState + 8);
    bool outside = mode > 6;
    s32 bit = (1 << mode) & 0x55;
    if (outside | (bit == 0))
    {
        return 0.0f;
    }
    return (f32)(u16)fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscModeUnit)[5].rate / 30.0f;
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
f32 fldEmyMiscGetRangeTimeSec(fldEmyMiscModeUnit *pEmyMiscModeUnit)
{
    u16 mode = *(u16 *)(pEmyMiscModeUnit->pState + 8);
    bool outside = mode > 6;
    s32 bit = (1 << mode) & 0x55;
    if (outside || bit == 0)
    {
        return 0.0f;
    }
    return (f32)(u16)fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscModeUnit)[5].rate / 30.0f;
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
f32 fldEmyMiscGetRangeTimeSec(fldEmyMiscModeUnit *pEmyMiscModeUnit)
{
    u32 mode = *(u16 *)(pEmyMiscModeUnit->pState + 8);
    if (mode <= 6 && ((1 << mode) & 0x55) != 0)
    {
        return (f32)(u16)fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscModeUnit)[5].rate / 30.0f;
    }
    return 0.0f;
}

#else
INCLUDE_ASM(fldEmyMiscGetRangeTimeSec);
#endif

#endif

#endif

#endif

#endif

#endif

f32 fldEmyMiscGetRangeByLevel(fldEmyMiscModeUnit *pEmyMiscModeUnit)
{
    u32 level = fldLocalGetEnemyLevel();
    f32 result = 0.0f;
    u64 mode = *(s16 *)(pEmyMiscModeUnit->pState + 8);
    if (mode <= 6 && ((0x47u >> mode) & 1))
    {
        u64 offset = fldEmyMiscRangeTable[mode];
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)pEmyMiscModeUnit);
        u16 *pRange = (u16 *)&pTable->unk0[offset];
        result = (f32)pRange[level] / 30.0f;
    }
    return result;
}

s32 fldEmyMiscGetNoneMode()
{
    return 0;
}

s16 fldEmyMiscGetNoneId(void)
{
    return 0xFFFF;
}

s32 fldEmyMiscGetWalkState(fldEnemyNormalWork *pWork)
{
    s32 ctrlId = pWork->pLayout->ctrlId;
    if (ctrlId == 2)
    {
        return 2;
    }
    return ctrlId == 1;
}

#ifdef NON_MATCHING
// 8/13 words differ
char fldEmyMiscCheckLeaveMode(fldEmyInfo_t *pEmyInfo)
{
    fldEnemyNormalWork *pWork = (fldEnemyNormalWork *)pEmyInfo;
    u32 index = fldFsmGetState(&pWork->fsm) - 8;
    if ((u16)index > 3)
    {
        return 0;
    }
    return (0xB >> (index & 0xF)) & 1;
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
char fldEmyMiscCheckLeaveMode(fldEmyInfo_t *pEmyInfo)
{
    fldEnemyNormalWork *pWork = (fldEnemyNormalWork *)pEmyInfo;
    s64 index = fldFsmGetState(&pWork->fsm) - 8;
    if ((u16)index > 3)
    {
        return 0;
    }
    return (0xBu >> (index & 0xF)) & 1;
}

#else
INCLUDE_ASM(fldEmyMiscCheckLeaveMode);
#endif

#endif

INCLUDE_ASM(fldEmyMiscCheckSearchFsmState);
INCLUDE_ASM(fldEmyMiscCheckPCVisible);
#ifdef NON_MATCHING
// 31/80 words differ
bool fldEmyMiscCheckPCtoEnemyRay(fldMainWork_t *pWork, fldPCHideUnit *pPC, fldEnemyUnit *pEnemy, f32 rangeH, f32 rangeV)
{
    _VmathVector3 pSPos;
    _VmathVector3 pEPos;
    _VmathVector3 pCapEnd;
    _VmathVector3 *pPcPos = fldUnitGetSavePosition((fldUnit_t *)pPC);
    _VmathVector3 *pEmyPos = fldUnitGetSavePosition((fldUnit_t *)pEnemy);
    f32 sy = pPcPos->y + rangeH;
    f32 sx = pPcPos->x;
    f32 sz = pPcPos->z;
    pSPos.x = sx;
    pSPos.y = sy;
    pSPos.z = sz;
    f32 ey = pEmyPos->y + rangeV;
    f32 ex = pEmyPos->x;
    f32 ez = pEmyPos->z;
    pEPos.x = ex;
    pEPos.z = ez;
    pEPos.y = ey;
    char hit = 1;
    if (!(fldLocalCheckRayHitEx(pWork, &pSPos, &pEPos, NULL, NULL) & 1) && !(fldLocalCheckRayHitEx(pWork, &pEPos, &pSPos, NULL, NULL) & 1))
    {
        pCapEnd.x = pEPos.x;
        pCapEnd.y = pEmyPos->y + 89.9f + 1.0f;
        pCapEnd.z = pEPos.z;
        pEPos.y = pEmyPos->y + 89.9f;
        hit = fldLocalCheckCapsuleHitEx(pWork, &pEPos, &pCapEnd, 79.9f, NULL, NULL);
    }
    return hit & 1;
}

#else
#ifdef NON_MATCHING
// 47/80 words differ
bool fldEmyMiscCheckPCtoEnemyRay(fldMainWork_t *pWork, fldPCHideUnit *pPC, fldEnemyUnit *pEnemy, f32 rangeH, f32 rangeV)
{
    _VmathVector3 start;
    _VmathVector3 end;
    _VmathVector3 capsuleEnd;
    _VmathVector3 *pPcPos = fldUnitGetSavePosition((fldUnit_t *)pPC);
    _VmathVector3 *pEnemyPos = fldUnitGetSavePosition((fldUnit_t *)pEnemy);

    f32 sy = pPcPos->y + rangeH;
    start.x = pPcPos->x;
    start.y = sy;
    start.z = pPcPos->z;
    f32 ey = pEnemyPos->y + rangeV;
    end.x = pEnemyPos->x;
    end.z = pEnemyPos->z;
    end.y = ey;
    if ((fldLocalCheckRayHitEx(pWork, &start, &end, NULL, NULL) & 1) || (fldLocalCheckRayHitEx(pWork, &end, &start, NULL, NULL) & 1))
    {
        return true;
    }
    capsuleEnd.x = end.x;
    capsuleEnd.z = end.z;
    capsuleEnd.y = pEnemyPos->y + 89.9f + 1.0f;
    end.y = pEnemyPos->y + 89.9f;
    return fldLocalCheckCapsuleHitEx(pWork, &end, &capsuleEnd, 79.9f, NULL, NULL) & 1;
}

#else
INCLUDE_ASM(fldEmyMiscCheckPCtoEnemyRay);
#endif

#endif

#ifdef NON_MATCHING
// 2/28 words differ
bool fldEmyMiscCheckLinePath_0(fldMainWork_t *work, _VmathVector3 *pStart, _VmathVector3 *pEnd)
{
    _VmathVector3 pSPos;
    _VmathVector3 pEPos;
    f32 sy = pStart->y + 55.0f;
    f32 sx = pStart->x;
    f32 sz = pStart->z;
    pSPos.x = sx;
    pSPos.y = sy;
    pSPos.z = sz;
    f32 ey = pEnd->y + 55.0f;
    f32 ex = pEnd->x;
    f32 ez = pEnd->z;
    pEPos.x = ex;
    pEPos.y = ey;
    pEPos.z = ez;
    return fldLocalCheckRayHitEx(work, &pSPos, &pEPos, NULL, NULL) & 1;
}

#else
#ifdef NON_MATCHING
// 13/28 words differ
s32 fldEmyMiscCheckLinePath_0(fldMainWork_t *work, _VmathVector3 *pStart, _VmathVector3 *pEnd)
{
    _VmathVector3 pSPos;
    _VmathVector3 pEPos;
    f32 sy = pStart->y + 55.0f;
    f32 sx = pStart->x;
    f32 sz = pStart->z;
    pSPos.x = sx;
    pSPos.y = sy;
    pSPos.z = sz;
    f32 ey = pEnd->y + 55.0f;
    f32 ex = pEnd->x;
    f32 ez = pEnd->z;
    pEPos.x = ex;
    pEPos.y = ey;
    pEPos.z = ez;
    return fldLocalCheckRayHitEx(work, &pSPos, &pEPos, NULL, NULL) & 1;
}

#else
#ifdef NON_MATCHING
// 13/28 words differ
bool fldEmyMiscCheckLinePath_0(fldMainWork_t *work, _VmathVector3 *pStart, _VmathVector3 *pEnd)
{
    _VmathVector3 pSPos;
    _VmathVector3 pEPos;
    f32 sy = pStart->y + 55.0f;
    f32 sx = pStart->x;
    f32 sz = pStart->z;
    pSPos.x = sx;
    pSPos.y = sy;
    pSPos.z = sz;
    f32 ey = pEnd->y + 55.0f;
    f32 ex = pEnd->x;
    f32 ez = pEnd->z;
    pEPos.x = ex;
    pEPos.y = ey;
    pEPos.z = ez;
    return fldLocalCheckRayHitEx(work, &pSPos, &pEPos, NULL, NULL) & 1;
}

#else
#ifdef NON_MATCHING
// 2/28 words differ
bool fldEmyMiscCheckLinePath_0(fldMainWork_t *pWork, _VmathVector3 *pStart, _VmathVector3 *pEnd)
{
    _VmathVector3 start;
    _VmathVector3 end;

    f32 sy = pStart->y + 55.0f;
    start.x = pStart->x;
    start.y = sy;
    start.z = pStart->z;
    f32 ey = pEnd->y + 55.0f;
    end.x = pEnd->x;
    end.y = ey;
    end.z = pEnd->z;
    return fldLocalCheckRayHitEx(pWork, &start, &end, NULL, NULL) & 1;
}

#else
INCLUDE_ASM(fldEmyMiscCheckLinePath_0);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 10/32 words differ
char fldEmyMiscCheckCapsulePath(fldMainWork_t *pWork, _VmathVector3 *pSPos, _VmathVector3 *pEPos, f32 radius)
{
    _VmathVector3 start;
    _VmathVector3 end;
    f32 sy = pSPos->y + 55.0f + radius;
    f32 sx = pSPos->x;
    f32 sz = pSPos->z;
    start.x = sx;
    start.y = sy;
    start.z = sz;
    f32 ey = pEPos->y + 55.0f + radius;
    f32 ex = pEPos->x;
    f32 ez = pEPos->z;
    end.x = ex;
    end.y = ey;
    end.z = ez;
    return fldLocalCheckCapsuleHitEx(pWork, &start, &end, radius, NULL, NULL) & 1;
}

#else
char fldEmyMiscCheckCapsulePath(fldMainWork_t *pWork, _VmathVector3 *pSPos, _VmathVector3 *pEPos, f32 radius)
{
    _VmathVector3 start;
    _VmathVector3 end;
    f32 sx = pSPos->x;
    f32 sy = pSPos->y + 55.0f + radius;
    f32 sz = pSPos->z;
    start.x = sx;
    start.y = sy;
    start.z = sz;
    f32 ex = pEPos->x;
    f32 ey = pEPos->y + 55.0f + radius;
    f32 ez = pEPos->z;
    end.x = ex;
    end.y = ey;
    end.z = ez;
    return fldLocalCheckCapsuleHitEx(pWork, &start, &end, radius, NULL, NULL) & 1;
}

#endif

INCLUDE_ASM(fldEmyMiscCheckArea);
bool fldEmyMiscCheckDisable(fldEmyMiscModeUnit *pEmyMiscModeUnit)
{
    if (!pEmyMiscModeUnit->pState)
    {
        return false;
    }
    if (*(s32 *)(pEmyMiscModeUnit->pState + 36) == 3 || *(u16 *)(pEmyMiscModeUnit->pState + 8) == 6)
    {
        return true;
    }
    return fldEnemyCheckKillFlag((fldEnemyFlagUnit *)pEmyMiscModeUnit);
}


#ifdef NON_MATCHING
// 11/49 words differ
void fldEmyMiscGetViewRange(u16 *range, fldEmyMiscViewRange *view, fldEmyMiscScaleWork *enemy)
{
    fldLocalMapArea *pArea = (fldLocalMapArea *)range;
    if (!(fldLocalCheckAlertArea(pArea) & 1))
    {
        goto base;
    }
    if (fldLocalCheckAlertOver80(pArea) & 1)
    {
        fldEmyMiscGetRunRange(&view->viewX, enemy);
    }
    else
    {
        if (fldLocalCheckAlertZero(pArea) & 1)
        {
            fldEmyMiscGetWalkRange(&view->viewX, enemy);
        }
        else
        {
base:
            fldEmyMiscGetScaledViewAngle(&view->viewX, enemy);
        }
    }
    fldEmyMiscScaleByLevel((fldMainWork_t *)range, &view->viewX, (fldEnemyUnit *)enemy);
    if (fldLocalCheckPlayerBadStatus() & 1)
    {
        view->viewX = (u16)view->viewX * 0.33333f;
        view->range = (u16)view->range * 0.33333f;
    }
}

#else
#ifdef NON_MATCHING
// 12/52 words differ
void fldEmyMiscGetViewRange(u16 *range, fldEmyMiscViewRange *view, fldEmyMiscScaleWork *enemy)
{
    fldLocalMapArea *pArea = (fldLocalMapArea *)range;
    if (fldLocalCheckAlertArea(pArea) & 1)
    {
        if (fldLocalCheckAlertOver80(pArea) & 1)
        {
            fldEmyMiscGetRunRange((u16 *)view, enemy);
            goto scale;
        }
        if (fldLocalCheckAlertZero(pArea) & 1)
        {
            fldEmyMiscGetWalkRange((u16 *)view, enemy);
            goto scale;
        }
    }
    fldEmyMiscGetScaledViewAngle((u16 *)view, enemy);
scale:
    fldEmyMiscScaleByLevel((fldMainWork_t *)range, (u16 *)view, (fldEnemyUnit *)enemy);
    if (fldLocalCheckPlayerBadStatus() & 1)
    {
        view->viewX = (u16)view->viewX * 0.33333f;
        view->range = (u16)view->range * 0.33333f;
    }
}

#else
INCLUDE_ASM(fldEmyMiscGetViewRange);
#endif

#endif

#ifdef NON_MATCHING
// 11/49 words differ
void fldEmyMiscGetViewRangeNarrow(u16 *range, fldEmyMiscViewRangeNarrow *view, u64 *work)
{
    fldLocalMapArea *pArea = (fldLocalMapArea *)range;
    if (!(fldLocalCheckAlertArea(pArea) & 1))
    {
        goto base;
    }
    if (fldLocalCheckAlertOver80(pArea) & 1)
    {
        fldEmyMiscGetSearchRange(&view->narrowX, (fldEmyMiscScaleWork *)work);
    }
    else
    {
        if (fldLocalCheckAlertZero(pArea) & 1)
        {
            fldEmyMiscGetAlertRange(&view->narrowX, (fldEmyMiscScaleWork *)work);
        }
        else
        {
base:
            fldEmyMiscGetBaseRange(view, (fldEmyMiscModeUnit *)work);
        }
    }
    fldEmyMiscScaleByLevel((fldMainWork_t *)range, &view->narrowX, (fldEnemyUnit *)work);
    if (fldLocalCheckPlayerBadStatus() & 1)
    {
        view->narrowX = (u16)view->narrowX * 0.33333f;
        view->range = (u16)view->range * 0.33333f;
    }
}

#else
#ifdef NON_MATCHING
// 10/52 words differ
void fldEmyMiscGetViewRangeNarrow(u16 *range, fldEmyMiscViewRangeNarrow *view, u64 *work)
{
    fldLocalMapArea *pArea = (fldLocalMapArea *)range;
    if (!(fldLocalCheckAlertArea(pArea) & 1))
    {
        goto base;
    }
    if (fldLocalCheckAlertOver80(pArea) & 1)
    {
        fldEmyMiscGetSearchRange((u16 *)view, (fldEmyMiscScaleWork *)work);
        goto scale;
    }
    if (!(fldLocalCheckAlertZero(pArea) & 1))
    {
        goto base;
    }
    fldEmyMiscGetAlertRange((u16 *)view, (fldEmyMiscScaleWork *)work);
    goto scale;
base:
    fldEmyMiscGetBaseRange(view, (fldEmyMiscModeUnit *)work);
scale:
    fldEmyMiscScaleByLevel((fldMainWork_t *)range, (u16 *)view, (fldEnemyUnit *)work);
    if (fldLocalCheckPlayerBadStatus() & 1)
    {
        view->narrowX = (u16)view->narrowX * (1.0f / 3.0f);
        view->range = (u16)view->range * (1.0f / 3.0f);
    }
}

#else
INCLUDE_ASM(fldEmyMiscGetViewRangeNarrow);
#endif

#endif

#ifdef NON_MATCHING
// 10/48 words differ
void fldEmyMiscGetViewRangeHalf(u16 *range, fldEmyMiscViewRangeHalf *view, fldEmyMiscScaleWork *enemy)
{
    fldLocalMapArea *pArea = (fldLocalMapArea *)range;
    u16 *pOut = (u16 *)&view->halfX;
    if (fldLocalCheckAlertArea(pArea) & 1)
    {
        if (fldLocalCheckAlertOver80(pArea) & 1)
        {
            fldEmyMiscGetSideRange(pOut, enemy);
        }
        else if (fldLocalCheckAlertZero(pArea) & 1)
        {
            fldEmyMiscGetLookRange(pOut, enemy);
        }
        else
        {
            fldEmyMiscGetDetectRange(pOut, enemy);
        }
    }
    else
    {
        fldEmyMiscGetDetectRange(pOut, enemy);
    }
    fldEmyMiscScaleByLevel((fldMainWork_t *)range, pOut, (fldEnemyUnit *)enemy);
    if (fldLocalCheckPlayerBadStatus() & 1)
    {
        view->halfX = (u16)view->halfX * 0.5f;
        view->range = (u16)view->range * 0.5f;
    }
}

#else
#ifdef NON_MATCHING
// 10/48 words differ
void fldEmyMiscGetViewRangeHalf(u16 *range, fldEmyMiscViewRangeHalf *view, fldEmyMiscScaleWork *enemy)
{
    fldLocalMapArea *pArea = (fldLocalMapArea *)range;
    u16 *pOut = (u16 *)view;
    if (fldLocalCheckAlertArea(pArea) & 1)
    {
        if (fldLocalCheckAlertOver80(pArea) & 1)
        {
            fldEmyMiscGetSideRange(pOut, enemy);
            goto scale;
        }
        if (fldLocalCheckAlertZero(pArea) & 1)
        {
            fldEmyMiscGetLookRange(pOut, enemy);
            goto scale;
        }
    }
    fldEmyMiscGetDetectRange(pOut, enemy);
scale:
    fldEmyMiscScaleByLevel((fldMainWork_t *)range, pOut, (fldEnemyUnit *)enemy);
    if (fldLocalCheckPlayerBadStatus() & 1)
    {
        view->halfX = (u16)view->halfX * 0.5f;
        view->range = (u16)view->range * 0.5f;
    }
}

#else
#ifdef NON_MATCHING
// 10/48 words differ
void fldEmyMiscGetViewRangeHalf(u16 *range, fldEmyMiscViewRangeHalf *view, fldEmyMiscScaleWork *enemy)
{
    fldLocalMapArea *pArea = (fldLocalMapArea *)range;
    u16 *pOut = (u16 *)view;

    if (!(fldLocalCheckAlertArea(pArea) & 1))
    {
        goto detect;
    }
    if (fldLocalCheckAlertOver80(pArea) & 1)
    {
        fldEmyMiscGetSideRange(pOut, enemy);
    }
    else if (fldLocalCheckAlertZero(pArea) & 1)
    {
        fldEmyMiscGetLookRange(pOut, enemy);
    }
    else
    {
detect:
        fldEmyMiscGetDetectRange(pOut, enemy);
    }
    fldEmyMiscScaleByLevel((fldMainWork_t *)range, pOut, (fldEnemyUnit *)enemy);
    if (fldLocalCheckPlayerBadStatus() & 1)
    {
        view->halfX = (u16)view->halfX * 0.5f;
        view->range = (u16)view->range * 0.5f;
    }
}

#else
INCLUDE_ASM(fldEmyMiscGetViewRangeHalf);
#endif

#endif

#endif

INCLUDE_ASM(fldEmyMiscCheckViewArea);
INCLUDE_ASM(fldEmyMiscCheckLinePath);
#ifdef NON_MATCHING
// 50/68 words differ
s32 fldEmyMiscCheckRangeHit(fldMainWork_t *pWork, fldEmyMiscPos *pPos, f32 *pTarget, f32 range)
{
    f32 diff = pPos->posY - pTarget[1];
    bool inRange = diff >= -range && diff <= range;
    bool hit;
    if (inRange && fldCollisTestSphereCone(pPos, (fldEmyMiscCollis *)pTarget))
    {
        _VmathVector3 start;
        _VmathVector3 end;
        f32 posY = pPos->posY;
        f32 targetY = pTarget[1];
        f32 offset;
        start.x = pPos->posX;
        start.y = posY;
        start.z = pPos->posZ;
        end.x = pTarget[0];
        end.y = targetY;
        end.z = pTarget[2];
        if (fldLocalCheckDngSubRoute(pWork) & 1 && fldLocalCheckAtDngPackActive(pWork))
        {
            offset = 150.0f;
        }
        else
        {
            offset = 50.0f;
        }
        start.y = offset + posY;
        end.y = offset + targetY;
        hit = fldLocalCheckRayHitEx(pWork, &start, &end, NULL, NULL) ^ 1;
    }
    else
    {
        hit = false;
    }
    return hit & 1;
}

#else
INCLUDE_ASM(fldEmyMiscCheckRangeHit);
#endif

INCLUDE_ASM(fldEmyMiscGetInfoIndex);
INCLUDE_ASM(fldEmyMiscCheckSummonSlot);
INCLUDE_ASM(fldEmyMiscCheckSummonSymbolCount);
INCLUDE_ASM(fldEmyMiscGetSummonSlot);
#ifdef NON_MATCHING
// 6/8 words differ
s32 fldEmyMiscGetSummonId(fldEmyMiscEnemy *pEmyMiscEnemy)
{
    fldEnemyRecord *pRecord = fldEnemyFindRecord(pEmyMiscEnemy->recordId, pEmyMiscEnemy->unk1f2);
    if (pRecord)
    {
        return pRecord->unk3;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
s32 fldEmyMiscGetSummonId(fldEmyMiscEnemy *pEmyMiscEnemy)
{
    fldEnemyRecord *pRecord = fldEnemyFindRecord(pEmyMiscEnemy->recordId, pEmyMiscEnemy->unk1f2);
    if (pRecord)
    {
        return pRecord->unk3;
    }
    return 0;
}

#else
INCLUDE_ASM(fldEmyMiscGetSummonId);
#endif

#endif

#ifdef NON_MATCHING
// 9/11 words differ
s32 fldEmyMiscGetSummonNum(fldEmyMiscEnemy *pEmyMiscEnemy)
{
    fldEnemyRecord *pRecord = fldEnemyFindRecord(pEmyMiscEnemy->recordId, pEmyMiscEnemy->unk1f2);
    if (pRecord)
    {
        return pRecord->summonNum;
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 9/11 words differ
s32 fldEmyMiscGetSummonNum(fldEmyMiscEnemy *pEmyMiscEnemy)
{
    fldEnemyRecord *pRecord = fldEnemyFindRecord(pEmyMiscEnemy->recordId, pEmyMiscEnemy->unk1f2);
    if (pRecord)
    {
        return pRecord->summonNum;
    }
    return 1;
}

#else
INCLUDE_ASM(fldEmyMiscGetSummonNum);
#endif

#endif

INCLUDE_ASM(fldEmyMiscCreateAlertIcon);
INCLUDE_ASM(fldEmyMiscCreateIcon);
INCLUDE_ASM(fldEmyMiscStartAlertIconJob);
void fldEmyMiscSetModelAlpha(fldUnit_t *pUnit, s32 alpha)
{
    union
    {
        u32 packed;
        u8 rgba[4];
        u64 align;
    } color;
    color.rgba[0] = 0xFF;
    color.rgba[1] = 0xFF;
    color.rgba[2] = 0xFF;
    color.rgba[3] = alpha;
    fldEnemySetColor(pUnit, &color.packed);
}

INCLUDE_ASM(fldEmyMiscAlphaAnimStart);
INCLUDE_ASM(fldEmyMiscAlphaAnimUpdate);
void fldEmyMiscAlphaAnimShutdown(gfdTask *id)
{
    gfdMemFree(id->workData);
}

INCLUDE_ASM(fldEmyMiscScaleAnimStart);
INCLUDE_ASM(fldEmyMiscScaleAnimUpdate);
void fldEmyMiscTaskShutdown(gfdTask *id)
{
    gfdMemFree(id->workData);
}

INCLUDE_ASM(fldEmyMiscCheckActionHit);
