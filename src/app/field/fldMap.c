#include "include_asm.h"
#include "app/field/fldMap.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/field/fldMisc.h"

INCLUDE_ASM(fldMapHandleCreate);
INCLUDE_ASM(fldMapCreate);
INCLUDE_ASM(fldMapDummyCreate);
INCLUDE_ASM(fldMapClone);
INCLUDE_ASM(fldMapRelease);
f32 fldMapGetGridScale(u8 index)
{
    return fldMapPartsSizeTable[index];
}

f32 fldMapGetPartsSize(fldMap_t *pMap)
{
    return fldMapPartsSizeTable[pMap->sizeIdx];
}

INCLUDE_ASM(fldMapCheckPosInUnit);
u32 fldMapGetCellX(fldMapScaleRef *a0, _VmathVector3 *a1)
{
    f32 size = fldMapPartsSizeTable[a0->scaleIndex];
    f32 offset = size * 7.5f;
    f32 pos = a1->x;
    return (u32)(s32)(((pos + offset) / size) * 8.0f);
}

u32 fldMapGetCellZ(fldMapScaleRef *a0, _VmathVector3 *a1)
{
    f32 size = fldMapPartsSizeTable[a0->scaleIndex];
    f32 offset = size * 7.5f;
    f32 pos = a1->z;
    return (u32)(s32)(((pos + offset) / size) * 8.0f);
}

#ifdef NON_MATCHING
// 2/18 words differ
void fldMapSetGridPos(fldMapGrid *a0, fldMapVector *a1, s16 a2, s16 a3)
{
    f32 x = (f32)a2;
    f32 z = (f32)a3;
    f32 size;
    f32 offset;
    f32 sx;
    f32 sz;
    a1->posY = 0;
    size = fldMapPartsSizeTable[a0->sizeIdx];
    offset = size * -7.5f;
    sx = size * x;
    sz = size * z;
    a1->posX = offset + sx;
    a1->posZ = offset + sz;
}
#else
INCLUDE_ASM(fldMapSetGridPos);
#endif

#ifdef NON_MATCHING
// 5/14 words differ
void fldMapGridCnvWorldPosREAL(fldMap_t *pMap, _VmathVector3 *pPos, f32 gridX, f32 gridZ)
{
    f32 size = fldMapPartsSizeTable[pMap->sizeIdx];
    pPos->y = 0;
    pPos->x = size * -7.5f + size * gridX;
    pPos->z = size * -7.5f + size * gridZ;
}
#else
INCLUDE_ASM(fldMapGridCnvWorldPosREAL);
#endif

#ifdef NON_MATCHING
// 11/21 words differ
void fldMapCalcGridPos(fldMapAttributeWork *a0, fldMapVector *a1, s16 a2, s16 a3)
{
    f32 x = (f32)a2;
    f32 z = (f32)a3;
    f32 size = fldMapPartsSizeTable[a0->flags];
    f32 gx = x * 0.125f;
    f32 gz = z * 0.125f;
    f32 offset = size * -7.5f;
    f32 sx = gx * size;
    f32 sz = gz * size;
    a1->posY = 0;
    a1->posX = offset + sx;
    a1->posZ = offset + sz;
}
#else
INCLUDE_ASM(fldMapCalcGridPos);
#endif

s32 fldMapGetGridX(fldMapGridX *a0, f32 *a1)
{
    f32 size = fldMapPartsSizeTable[a0->sizeIdx];
    f32 offset = size * 7.5f;
    f32 pos = *a1;
    return (s32)((pos + offset) / size + 0.5f);
}

INCLUDE_ASM(fldMapGetGridZ);
u32 fldMapWorldPosCnvMaskX(fldMapScaleRefX *a0, f32 *a1)
{
    f32 size = fldMapPartsSizeTable[a0->scaleIndex];
    f32 offset = size * 7.5f;
    f32 pos = *a1;
    return (u32)(s32)(((pos + offset) / size + 0.5f) * 4.0f);
}

u32 fldMapWorldPosCnvMaskZ(fldMapScaleRefZ *a0, fldMapPosXYZ *a1)
{
    f32 size = fldMapPartsSizeTable[a0->scaleIndex];
    f32 offset = size * 7.5f;
    f32 pos = a1->posZ;
    return (u32)(s32)(((pos + offset) / size + 0.5f) * 4.0f);
}

INCLUDE_ASM(fldMapFindCell);
INCLUDE_ASM(fldMapGetCellIndex);
INCLUDE_ASM(fldMapPartsGetIdxFromPos);
INCLUDE_ASM(fldMapUnitCnvMaskPos);
INCLUDE_ASM(fldMapMaskSetEnableEx);
#ifdef NON_MATCHING
// 4/12 words differ
u32 fldMapMaskCheckEnableEx(u64 *pMask, s32 x, s64 unused, u8 z)
{
    u16 *words = *(u16 **)pMask;
    u32 index = ((x << 2) & 0x3F0) + (z >> 2);
    u64 bits = (words + index)[2];
    return (bits >> ((x & 3) | ((z & 3) << 2))) & 1;
}
#else
INCLUDE_ASM(fldMapMaskCheckEnableEx);
#endif

INCLUDE_ASM(fldMapMaskCheckEnableFromLocateOfsEx);
INCLUDE_ASM(fldMapFootsInit);
INCLUDE_ASM(fldMapFootsUpdate);
INCLUDE_ASM(fldPCAddBreadCrumb);
void fldMemFreeClear(void **ptr)
{
    void *p = *ptr;

    if (p) {
        j_gfdMemFree_14((s64)p);
        *ptr = NULL;
    }
}

void fldWorkInit(s32 *work, s32 id)
{
    gfdDevMemSetZero(work + 4, 0x280);
    *work = id;
}

void fldWorkReset(u32 *a0)
{
    *a0 = 0;
}

INCLUDE_ASM(fldMapMaskFill);
INCLUDE_ASM(fldMapSearchRouteByPos);
INCLUDE_ASM(fldMapMakeWallGrid);
INCLUDE_ASM(fldMapSearchPath);
INCLUDE_ASM(fldEnemyFindNearCell);
INCLUDE_ASM(fldMapFindFarthestCell);
INCLUDE_ASM(fldMapFindRoute);
#ifdef NON_MATCHING
// 22/25 words differ
fldMapCellEntry *fldMapGetCellNode(void *a0, u8 a1, u8 a2, u8 a3)
{
    s32 x;
    u32 y;
    u32 mode = a3;

    if ((u8)(a2 | a1) > 15) {
        return NULL;
    }
    x = (mode - 2) * (mode & 1) + a1;
    y = ((mode | 0xFFFFFFFE) + 1) * (1 - mode) + a2;
    if ((y | x) > 15) {
        return NULL;
    }
    return ((fldMapCellEntry **)a0)[(s32)(y + 16 * x)];
}
#else
INCLUDE_ASM(fldMapGetCellNode);
#endif

INCLUDE_ASM(fldMapFloodFill);
