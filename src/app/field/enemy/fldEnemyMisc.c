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
        gfdDevMemCopy(a0, &pTable->unk0[16], 8);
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
INCLUDE_ASM(fldEmyMiscGetScaledViewAngle);
#endif

#endif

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
        gfdDevMemCopy(a0, &pTable[1].unk0[16], 8);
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
#ifdef NON_MATCHING
// 37/44 words differ
void fldEmyMiscGetHearRange(u16 *a0, fldEmyMiscScaleWork *a1)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;
    u16 state = *(u16 *)(a1->pState + 8);

    if (state > 6)
    {
        gfdDevMemSetZero(a0, 8);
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
            pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a1);
            gfdDevMemCopy(a0, &pTable[1].unk0[16], 8);
            break;
        default:
            gfdDevMemSetZero(a0, 8);
            break;
        }
    }
    height = (s32)(a1->scaleX * (f32)a0[1]);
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
INCLUDE_ASM(fldEmyMiscGetBaseRange);
#endif

#endif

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
        gfdDevMemCopy(a0, &pTable[1].unk0[8], 8);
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
#ifdef NON_MATCHING
// 38/44 words differ
void fldEmyMiscGetDetectRange(u16 *a0, fldEmyMiscScaleWork *a1)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;

    switch (*(u16 *)(a1->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a1);
        gfdDevMemCopy(a0, &pTable[1].unk0[8], 8);
        break;
    default:
        gfdDevMemSetZero(a0, 8);
        break;
    }
    height = (s32)(a1->scaleX * (f32)a0[1]);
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
        gfdDevMemCopy(a0, &pTable[2].unk0[0], 8);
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
#ifdef NON_MATCHING
// 38/44 words differ
void fldEmyMiscGetMainView(u16 *a0, fldEmyMiscScaleWork *a1)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;

    switch (*(u16 *)(a1->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a1);
        gfdDevMemCopy(a0, &pTable[2], 8);
        break;
    default:
        gfdDevMemSetZero(a0, 8);
        break;
    }
    height = (s32)(a1->scaleX * (f32)a0[1]);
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
        gfdDevMemCopy(a0, &pTable[2].unk0[8], 8);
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
#ifdef NON_MATCHING
// 38/44 words differ
void fldEmyMiscGetRunRange(u16 *a0, fldEmyMiscScaleWork *a1)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;

    switch (*(u16 *)(a1->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a1);
        gfdDevMemCopy(a0, &pTable[2].unk0[8], 8);
        break;
    default:
        gfdDevMemSetZero(a0, 8);
        break;
    }
    height = (s32)(a1->scaleX * (f32)a0[1]);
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

#endif

#ifdef NON_MATCHING
// 14/27 words differ
void fldEmyMiscGetRangeVec(void *a1, fldEmyMiscModeUnit *a2)
{
    switch (*(u16 *)(a2->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a2);
        gfdDevMemCopy(a1, &pTable[3].unk0[8], 8);
        break;
    }
    case 3:
        gfdDevMemSetZero(a1, 8);
        break;
    case 5:
        gfdDevMemSetZero(a1, 8);
        break;
    default:
        gfdDevMemSetZero(a1, 8);
        break;
    }
}

#else
#ifdef NON_MATCHING
// 2/27 words differ
void fldEmyMiscGetRangeVec(void *a1, fldEmyMiscModeUnit *a2)
{
    switch (*(u16 *)(a2->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a2);
        gfdDevMemCopy(a1, &pTable[3].unk0[8], 8);
        break;
    }
    case 3:
        gfdDevMemSetZero(a1, 8);
        break;
    case 4:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a2);
        gfdDevMemCopy(a1, &pTable[3].unk0[8], 8);
        break;
    }
    case 5:
        gfdDevMemSetZero(a1, 8);
        break;
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a2);
        gfdDevMemCopy(a1, &pTable[3].unk0[8], 8);
        break;
    }
    default:
        gfdDevMemSetZero(a1, 8);
        break;
    }
}

#else
INCLUDE_ASM(fldEmyMiscGetRangeVec);
#endif

#endif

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
        gfdDevMemCopy(a0, &pTable[2].unk0[16], 8);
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
#ifdef NON_MATCHING
// 38/44 words differ
void fldEmyMiscGetSearchRange(u16 *a0, fldEmyMiscScaleWork *a1)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;

    switch (*(u16 *)(a1->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a1);
        gfdDevMemCopy(a0, &pTable[2].unk0[16], 8);
        break;
    default:
        gfdDevMemSetZero(a0, 8);
        break;
    }
    height = (s32)(a1->scaleX * (f32)a0[1]);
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
        gfdDevMemCopy(a0, &pTable[3].unk0[0], 8);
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
#ifdef NON_MATCHING
// 38/44 words differ
void fldEmyMiscGetSideRange(u16 *a0, fldEmyMiscScaleWork *a1)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;

    switch (*(u16 *)(a1->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a1);
        gfdDevMemCopy(a0, &pTable[3], 8);
        break;
    default:
        gfdDevMemSetZero(a0, 8);
        break;
    }
    height = (s32)(a1->scaleX * (f32)a0[1]);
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
        gfdDevMemCopy(a0, &pTable[3].unk0[16], 8);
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
#ifdef NON_MATCHING
// 38/44 words differ
void fldEmyMiscGetSubView(u16 *a0, fldEmyMiscScaleWork *a1)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;

    switch (*(u16 *)(a1->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a1);
        gfdDevMemCopy(a0, &pTable[3].unk0[16], 8);
        break;
    default:
        gfdDevMemSetZero(a0, 8);
        break;
    }
    height = (s32)(a1->scaleX * (f32)a0[1]);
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
        gfdDevMemCopy(a0, &pTable[4].unk0[0], 8);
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
#ifdef NON_MATCHING
// 38/44 words differ
void fldEmyMiscGetWalkRange(u16 *a0, fldEmyMiscScaleWork *a1)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;

    switch (*(u16 *)(a1->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a1);
        gfdDevMemCopy(a0, &pTable[4], 8);
        break;
    default:
        gfdDevMemSetZero(a0, 8);
        break;
    }
    height = (s32)(a1->scaleX * (f32)a0[1]);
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

#endif

#ifdef NON_MATCHING
// 22/26 words differ
void fldEmyMiscGetEncountVec(void *a1, fldEmyMiscModeUnit *a2)
{
    switch (*(u16 *)(a2->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a2);
        gfdDevMemCopy(a1, &pTable[5], 8);
        break;
    }
    default:
        gfdDevMemSetZero(a1, 8);
        break;
    }
}

#else
#ifdef NON_MATCHING
// 2/27 words differ
void fldEmyMiscGetEncountVec(void *a1, fldEmyMiscModeUnit *a2)
{
    switch (*(u16 *)(a2->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a2);
        gfdDevMemCopy(a1, &pTable[5], 8);
        break;
    }
    case 3:
        gfdDevMemSetZero(a1, 8);
        break;
    case 4:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a2);
        gfdDevMemCopy(a1, &pTable[5], 8);
        break;
    }
    case 5:
        gfdDevMemSetZero(a1, 8);
        break;
    case 6:
    {
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a2);
        gfdDevMemCopy(a1, &pTable[5], 8);
        break;
    }
    default:
        gfdDevMemSetZero(a1, 8);
        break;
    }
}

#else
INCLUDE_ASM(fldEmyMiscGetEncountVec);
#endif

#endif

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
        gfdDevMemCopy(a0, &pTable[4].unk0[8], 8);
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
#ifdef NON_MATCHING
// 38/44 words differ
void fldEmyMiscGetAlertRange(u16 *a0, fldEmyMiscScaleWork *a1)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;

    switch (*(u16 *)(a1->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a1);
        gfdDevMemCopy(a0, &pTable[4].unk0[8], 8);
        break;
    default:
        gfdDevMemSetZero(a0, 8);
        break;
    }
    height = (s32)(a1->scaleX * (f32)a0[1]);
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
        gfdDevMemCopy(a0, &pTable[4].unk0[16], 8);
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
#ifdef NON_MATCHING
// 38/44 words differ
void fldEmyMiscGetLookRange(u16 *a0, fldEmyMiscScaleWork *a1)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;

    switch (*(u16 *)(a1->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a1);
        gfdDevMemCopy(a0, &pTable[4].unk0[16], 8);
        break;
    default:
        gfdDevMemSetZero(a0, 8);
        break;
    }
    height = (s32)(a1->scaleX * (f32)a0[1]);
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

#endif

#ifdef NON_MATCHING
// 38/44 words differ
void fldEmyMiscGetAlertView(u16 *a0, fldEmyMiscScaleWork *a1)
{
    fldEmyMiscRangeTable_t *pTable;
    u32 height;

    switch (*(u16 *)(a1->pState + 8))
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a1);
        gfdDevMemCopy(a0, &pTable[5].unk0[8], 8);
        break;
    default:
        gfdDevMemSetZero(a0, 8);
        break;
    }
    height = (s32)(a1->scaleX * (f32)a0[1]);
    a0[1] = height;
    a0[0] = (s32)(a1->scaleY * (f32)a0[0]);
    if (height >= 360)
    {
        height = 360;
    }
    a0[1] = height;
}
#else
INCLUDE_ASM(fldEmyMiscGetAlertView);
#endif

f32 fldEmyMiscGetAttackHitTiming(fldEmyInfo_t *pEmyInfo)
{
    return 11.0f / 30.0f;
}

f32 fldEmyMiscGetEncountRange(fldEmyMiscModeUnit *a0)
{
    f32 result = 0.0f;
    u64 mode = *(s16 *)(a0->pState + 8);
    if (mode <= 6 && ((0x57u >> mode) & 1))
    {
        u64 offset = FLD_EMY_MISC_ENCOUNT_RANGE_OFFSETS[mode];
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a0);
        return (f32)*(u16 *)&pTable->unk0[offset] / 30.0f;
    }
    return result;
}

f32 fldEmyMiscGetTouchRange(fldEmyMiscModeUnit *a0)
{
    f32 result = 0.0f;
    u64 mode = *(s16 *)(a0->pState + 8);
    if (mode <= 6 && ((0x57u >> mode) & 1))
    {
        u64 offset = FLD_EMY_MISC_TOUCH_RANGE_OFFSETS[mode];
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a0);
        return (f32)*(u16 *)&pTable->unk0[offset] / 30.0f;
    }
    return result;
}

f32 fldEmyMiscGetRunSpeed(fldEmyMiscModeUnit *a0)
{
    f32 result = 0.0f;
    u64 mode = *(s16 *)(a0->pState + 8);
    if (mode <= 6 && ((0x57u >> mode) & 1))
    {
        u64 offset = FLD_EMY_MISC_RUN_SPEED_OFFSETS[mode];
        fldEmyMiscRangeTable_t *pTable = fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a0);
        return (f32)*(u16 *)&pTable->unk0[offset] / 30.0f;
    }
    return result;
}

#ifdef NON_MATCHING
// 15/21 words differ
f32 fldEmyMiscGetRangeTimeSec(fldEmyMiscModeUnit *a0)
{
    u32 mode = *(u16 *)(a0->pState + 8);
    bool outside = mode > 6;
    s32 bit = (1 << mode) & 0x55;
    if (outside || bit == 0)
    {
        return 0.0f;
    }
    return (f32)(u16)fldEmyMiscSelectRangeTable((fldEmyMiscWork *)a0)[5].rate / 30.0f;
}

#else
INCLUDE_ASM(fldEmyMiscGetRangeTimeSec);
#endif

INCLUDE_ASM(fldEmyMiscGetRangeByLevel);
s32 fldEmyMiscGetNoneMode()
{
    return 0;
}

s32 fldEmyMiscGetNoneId(void)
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
INCLUDE_ASM(fldEmyMiscCheckLeaveMode);
#endif

INCLUDE_ASM(fldEmyMiscCheckSearchFsmState);
INCLUDE_ASM(fldEmyMiscCheckPCVisible);
INCLUDE_ASM(fldEmyMiscCheckPCtoEnemyRay);
INCLUDE_ASM(fldEmyMiscCheckLinePath_0);
INCLUDE_ASM(fldEmyMiscCheckCapsulePath);
INCLUDE_ASM(fldEmyMiscCheckArea);
INCLUDE_ASM(fldEmyMiscCheckDisable);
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
INCLUDE_ASM(fldEmyMiscGetViewRange);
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
INCLUDE_ASM(fldEmyMiscGetViewRangeNarrow);
#endif

INCLUDE_ASM(fldEmyMiscGetViewRangeHalf);
INCLUDE_ASM(fldEmyMiscCheckViewArea);
INCLUDE_ASM(fldEmyMiscCheckLinePath);
INCLUDE_ASM(fldEmyMiscCheckRangeHit);
INCLUDE_ASM(fldEmyMiscGetInfoIndex);
INCLUDE_ASM(fldEmyMiscCheckSummonSlot);
INCLUDE_ASM(fldEmyMiscCheckSummonSymbolCount);
INCLUDE_ASM(fldEmyMiscGetSummonSlot);
#ifdef NON_MATCHING
// 6/8 words differ
s32 fldEmyMiscGetSummonId(fldEmyMiscEnemy *a0)
{
    fldEnemyRecord *pRecord = fldEnemyFindRecord(a0->recordId);
    if (pRecord)
    {
        return pRecord->unk3;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
s32 fldEmyMiscGetSummonId(fldEmyMiscEnemy *a0)
{
    fldEnemyRecord *pRecord = fldEnemyFindRecord((u16)a0->recordId);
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
s32 fldEmyMiscGetSummonNum(fldEmyMiscEnemy *a0)
{
    fldEnemyRecord *pRecord = fldEnemyFindRecord(a0->recordId);
    if (pRecord)
    {
        return pRecord->summonNum;
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 9/11 words differ
s32 fldEmyMiscGetSummonNum(fldEmyMiscEnemy *a0)
{
    fldEnemyRecord *pRecord = fldEnemyFindRecord((u16)a0->recordId);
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
INCLUDE_ASM(fldEmyMiscTaskShutdown);
INCLUDE_ASM(fldEmyMiscCheckActionHit);
