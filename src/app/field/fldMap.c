#include "include_asm.h"
#include "app/field/fldMap.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/field/fldMisc.h"
#include "app/field/fldLocal.h"
#include "app/field/fldLocal_2.h"
#include "app/field/fldATDng.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(fldMapHandleCreate);
INCLUDE_ASM(fldMapCreate);
#ifdef NON_MATCHING
// 13/36 words differ
fldMap_t *fldMapDummyCreate(s16 major, s16 minor)
{
    fldMapCreateParam param;
    fldMapHandle *pHandle;
    fldMapCellData *pHead;

    gfdDevMemSetZero(&param, 0x14);
    param.cellNum = 1;
    pHandle = fldMapHandleCreate(&param);
    pHead = (fldMapCellData *)pHandle->pResult;
    pHead->unitId = major;
    pHead->unitSub = minor;
    pHead->kind = 0;
    pHead->subKind = 0;
    pHead->dir = 0;
    pHead->layer = 0;
    pHandle->flags |= 0x1001;
    return (fldMap_t *)pHandle;
}

#else
INCLUDE_ASM(fldMapDummyCreate);
#endif

INCLUDE_ASM(fldMapClone);
void fldMapRelease(fldMap_t * a1)
{
    gfdMemFree((void *)a1);
}

f32 fldMapGetGridScale(u8 index)
{
    return fldMapPartsSizeTable[index];
}

f32 fldMapGetPartsSize(fldMap_t *pMap)
{
    return fldMapPartsSizeTable[pMap->sizeIdx];
}

#ifdef NON_MATCHING
// 7/32 words differ
bool fldMapCheckPosInUnit(fldMapScaleRef *pScale, fldMapUnitGridPos *pGrid, f32 *pPos)
{
    f32 size = fldMapPartsSizeTable[pScale->scaleIndex];
    f32 offset = size * 7.5f;
    s32 x = (s32)(((pPos[0] + offset) / size) * 8.0f);
    s32 z;

    if (pGrid->gridX - 4 <= x && x < pGrid->gridX + 4) {
        z = (s32)(((offset + pPos[2]) / size) * 8.0f);
        if (z < pGrid->gridZ + 4 && pGrid->gridZ - 4 <= z) {
            return true;
        }
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 6/32 words differ
bool fldMapCheckPosInUnit(fldMapScaleRef *pScale, fldMapUnitGridPos *pGrid, f32 *pPos)
{
    f32 size = fldMapPartsSizeTable[pScale->scaleIndex];
    f32 offset = size * 7.5f;
    s32 x = (s32)(((*pPos + offset) / size) * 8.0f);
    s32 z;

    if (pGrid->gridX - 4 <= x && x < pGrid->gridX + 4)
    {
        z = (s32)(((offset + pPos[2]) / size) * 8.0f);
        if (z >= pGrid->gridZ - 4 && z < pGrid->gridZ + 4)
        {
            return true;
        }
    }
    return false;
}
#else
INCLUDE_ASM(fldMapCheckPosInUnit);
#endif

#endif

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

#ifdef NON_MATCHING
// 41/104 words differ
sub_AE7610_ret_t *fldMapFindCell(s64 *pMapData, _VmathVector3 *pPos, f64 arg2, f64 arg3, f64 arg4, f64 arg5, f64 arg6, f32 arg7)
{
    fldMap_t *pMap = (fldMap_t *)pMapData;
    s32 count = pMap->cellNum;
    fldMapCellData *pCells;
    f32 size;
    f32 half;
    f32 base;
    f32 x;
    f32 cx;
    f32 cz;
    s32 i;

    if (count < 1) {
        return NULL;
    }
    size = fldMapPartsSizeTable[pMap->sizeIdx];
    half = size * 0.5f;
    base = size * -7.5f;
    x = pPos->x;
    pCells = (fldMapCellData *)pMap->headBuf;
    for (i = 0; i < count; i++) {
        cx = base + size * ((f32)pCells[i].kind * 0.125f);
        if (x >= cx - half && x < half + cx) {
            cz = base + size * ((f32)pCells[i].subKind * 0.125f);
            if (pPos->z >= cz - half && pPos->z < half + cz) {
                return (sub_AE7610_ret_t *)&pCells[i];
            }
        }
    }
    return NULL;
}

#else
INCLUDE_ASM(fldMapFindCell);
#endif

#ifdef NON_MATCHING
// 27/60 words differ
s32 fldMapGetCellIndex(s64 *pMapData, _VmathVector3 *pPos)
{
    fldMap_t *pMap = (fldMap_t *)pMapData;
    f32 size = fldMapPartsSizeTable[pMap->sizeIdx];
    fldMapCellData *pHead = (fldMapCellData *)pMap->headBuf;
    fldMapCellData *pCell = (fldMapCellData *)fldMapFindCell(pMapData, pPos, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0f);
    s32 index;

    if (pCell != NULL) {
        index = pCell->kind;
    } else {
        index = (s32)(((size * 7.5f + pPos->x) / size) * 8.0f) - (pHead->kind & 7) + 4;
    }
    return index / 8;
}

#else
INCLUDE_ASM(fldMapGetCellIndex);
#endif

#ifdef NON_MATCHING
// 11/60 words differ
s32 fldMapPartsGetIdxFromPos(s64 *pMapData, _VmathVector3 *pPos)
{
    fldMap_t *pMap = (fldMap_t *)pMapData;
    f32 size = fldMapPartsSizeTable[pMap->sizeIdx];
    fldMapCellData *pHead = (fldMapCellData *)pMap->headBuf;
    fldMapCellData *pCell = (fldMapCellData *)fldMapFindCell(pMapData, pPos, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0f);
    s32 index;

    if (pCell != NULL) {
        index = pCell->subKind;
    } else {
        index = (s32)(((size * 7.5f + pPos->z) / size) * 8.0f) - (pHead->subKind & 7) + 4;
    }
    return index / 8;
}

#else
INCLUDE_ASM(fldMapPartsGetIdxFromPos);
#endif

void fldMapUnitCnvMaskPos(fldMapScaleRef *pScale, fldMapUnitGridPos *pGrid, u8 *pMaskX, u8 *pMaskZ)
{
    f32 size = fldMapPartsSizeTable[pScale->scaleIndex];
    f32 posX = size * -7.5f + size * ((f32)(pGrid->gridX - 4) * 0.125f);
    f32 posZ = size * -7.5f + size * ((f32)(pGrid->gridZ - 4) * 0.125f);

    *pMaskX = (s32)(((posX + size * 7.5f) / size + 0.5f) * 4.0f);
    *pMaskZ = (s32)(((posZ + size * 7.5f) / size + 0.5f) * 4.0f);
}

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

#ifdef NON_MATCHING
// 64/180 words differ
void fldMapMaskFill(void *pMask, fldCullingTable *pTable)
{
    fldMapCellData **pCells = (fldMapCellData **)pMask;
    fldMapCellData *pCell;
    u32 i;

    gfdDevMemSetZero(pMask, 0x800);
    pCell = (fldMapCellData *)pTable->pSpawnExit;
    for (i = 0; i < pTable->count; i++) {
        pCells[((pCell->kind >> 3) << 4) + (pCell->subKind >> 3)] = pCell;
        pCell++;
    }
}

#else
INCLUDE_ASM(fldMapMaskFill);
#endif

INCLUDE_ASM(fldMapSearchRouteByPos);
INCLUDE_ASM(fldMapMakeWallGrid);
INCLUDE_ASM(fldMapSearchPath);
#ifdef NON_MATCHING
// 63/92 words differ
s32 fldEnemyFindNearCell(fldEnemyPathWork *pPath, _VmathVector3 *pPos, fldPanelAssistPos2D *pOut)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    s32 count = pPath->pathIndex;
    fldLocalWork_t *pLocal;
    ResrcFieldMng_t *pData;
    ResrcFieldMng_t *pMng;
    fldMapScaleRef *pScale;
    fldCell *pCell;
    f32 size;
    f32 offset;
    s32 x;
    s32 z;
    s32 i;

    if (count < 1) {
        return -1;
    }
    pLocal = (fldLocalWork_t *)pTask->workData;
    pData = (ResrcFieldMng_t *)pLocal->pBGMap;
    pMng = ((u64)pData->typeTag >> 58) == 11 ? pData : NULL;
    pScale = (fldMapScaleRef *)pMng->pBoxTable;
    size = fldMapPartsSizeTable[pScale->scaleIndex];
    offset = size * 7.5f;
    x = (s32)(((pPos->x + offset) / size) * 8.0f);
    for (i = 0; i < count; i++) {
        pCell = pPath->cells[i];
        if (pCell->cellX - 4 <= x && x < pCell->cellX + 4) {
            z = (s32)(((offset + pPos->z) / size) * 8.0f);
            if (pCell->cellY - 4 <= z && z < pCell->cellY + 4) {
                pOut->offsetX = pPos->x;
                pOut->posX = pPos->y;
                pOut->posY = pPos->z;
                if (i < pPath->pathIndex - 1) {
                    pCell = pPath->cells[i + 1];
                    size = fldMapPartsSizeTable[pScale->scaleIndex];
                    pOut->offsetX = size * -7.5f + ((f32)pCell->cellX * 0.125f) * size;
                    pOut->posX = 0.0f;
                    pOut->posY = size * -7.5f + size * ((f32)pCell->cellY * 0.125f);
                }
                return pPath->pathIndex - i - 1;
            }
        }
    }
    return -1;
}

#else
#ifdef NON_MATCHING
// 63/92 words differ
s32 fldEnemyFindNearCell(fldEnemyPathWork *pPath, _VmathVector3 *pPos, fldPanelAssistPos2D *pOut)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    s64 count = pPath->pathIndex;
    fldLocalWork_t *pLocal;
    ResrcFieldMng_t *pData;
    fldMapScaleRef *pScale;
    fldCell *pCell;
    f32 size;
    f32 offset;
    s32 x;
    s32 z;
    s64 i;
    s32 remain;

    if (count < 1)
    {
        return -1;
    }
    i = 0;
    pLocal = (fldLocalWork_t *)pTask->workData;
    pData = (ResrcFieldMng_t *)pLocal->pBGMap;
    if (((u64)pData->typeTag >> 58) != 11)
    {
        pData = NULL;
    }
    pScale = (fldMapScaleRef *)pData->pBoxTable;
    size = fldMapPartsSizeTable[pScale->scaleIndex];
    offset = size * 7.5f;
    x = (s32)(((pPos->x + offset) / size) * 8.0f);
    while (1)
    {
        pCell = pPath->cells[i];
        if (pCell->cellX - 4 <= x && x < pCell->cellX + 4)
        {
            z = (s32)(((offset + pPos->z) / size) * 8.0f);
            if (pCell->cellY - 4 <= z && z < pCell->cellY + 4)
            {
                break;
            }
        }
        if (++i >= count)
        {
            return -1;
        }
    }
    pOut->offsetX = pPos->x;
    pOut->posX = pPos->y;
    pOut->posY = pPos->z;
    remain = pPath->pathIndex;
    if (remain - 1 > i)
    {
        pCell = pPath->cells[i + 1];
        size = fldMapPartsSizeTable[pScale->scaleIndex];
        pOut->offsetX = size * -7.5f + ((f32)pCell->cellX * 0.125f) * size;
        pOut->posX = 0.0f;
        pOut->posY = size * -7.5f + size * ((f32)pCell->cellY * 0.125f);
        remain = pPath->pathIndex;
    }
    return ~i + remain;
}
#else
INCLUDE_ASM(fldEnemyFindNearCell);
#endif

#endif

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
