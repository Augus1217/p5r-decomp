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
u32 fldMapGetCellX(fldMapScaleRef *pScale, _VmathVector3 *pPos)
{
    f32 size = fldMapPartsSizeTable[pScale->scaleIndex];
    f32 offset = size * 7.5f;
    f32 pos = pPos->x;
    return (u32)(s32)(((pos + offset) / size) * 8.0f);
}

u32 fldMapGetCellZ(fldMapScaleRef *pScale, _VmathVector3 *pPos)
{
    f32 size = fldMapPartsSizeTable[pScale->scaleIndex];
    f32 offset = size * 7.5f;
    f32 pos = pPos->z;
    return (u32)(s32)(((pos + offset) / size) * 8.0f);
}

#ifdef NON_MATCHING
// 2/18 words differ
void fldMapSetGridPos(fldMapGrid *pGrid, fldMapVector *pOut, s16 gridX, s16 gridZ)
{
    f32 x = (f32)gridX;
    f32 z = (f32)gridZ;
    f32 size;
    f32 offset;
    f32 sx;
    f32 sz;
    pOut->posY = 0;
    size = fldMapPartsSizeTable[pGrid->sizeIdx];
    offset = size * -7.5f;
    sx = size * x;
    sz = size * z;
    pOut->posX = offset + sx;
    pOut->posZ = offset + sz;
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
void fldMapCalcGridPos(fldMapAttributeWork *pWork, fldMapVector *pOut, s16 gridX, s16 gridZ)
{
    f32 x = (f32)gridX;
    f32 z = (f32)gridZ;
    f32 size = fldMapPartsSizeTable[pWork->flags];
    f32 gx = x * 0.125f;
    f32 gz = z * 0.125f;
    f32 offset = size * -7.5f;
    f32 sx = gx * size;
    f32 sz = gz * size;
    pOut->posY = 0;
    pOut->posX = offset + sx;
    pOut->posZ = offset + sz;
}
#else
INCLUDE_ASM(fldMapCalcGridPos);
#endif

s32 fldMapGetGridX(fldMapGridX *pGrid, f32 *pPosX)
{
    f32 size = fldMapPartsSizeTable[pGrid->sizeIdx];
    f32 offset = size * 7.5f;
    f32 pos = *pPosX;
    return (s32)((pos + offset) / size + 0.5f);
}

INCLUDE_ASM(fldMapGetGridZ);
u32 fldMapWorldPosCnvMaskX(fldMapScaleRefX *pScale, f32 *pPosX)
{
    f32 size = fldMapPartsSizeTable[pScale->scaleIndex];
    f32 offset = size * 7.5f;
    f32 pos = *pPosX;
    return (u32)(s32)(((pos + offset) / size + 0.5f) * 4.0f);
}

u32 fldMapWorldPosCnvMaskZ(fldMapScaleRefZ *pScale, fldMapPosXYZ *pPos)
{
    f32 size = fldMapPartsSizeTable[pScale->scaleIndex];
    f32 offset = size * 7.5f;
    f32 pos = pPos->posZ;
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

void fldWorkReset(u32 *pWork)
{
    *pWork = 0;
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
fldMapCellEntry *fldMapGetCellNode(void *pCells, u8 cellX, u8 cellY, u8 modeArg)
{
    s32 x;
    u32 y;
    u32 mode = modeArg;

    if ((u8)(cellY | cellX) > 15) {
        return NULL;
    }
    x = (mode - 2) * (mode & 1) + cellX;
    y = ((mode | 0xFFFFFFFE) + 1) * (1 - mode) + cellY;
    if ((y | x) > 15) {
        return NULL;
    }
    return ((fldMapCellEntry **)pCells)[(s32)(y + 16 * x)];
}
#else
INCLUDE_ASM(fldMapGetCellNode);
#endif

INCLUDE_ASM(fldMapFloodFill);
