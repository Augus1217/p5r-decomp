#include "include_asm.h"
#include "app/field/fldLocalExt.h"
#include "app/field/fldLocalTable.h"
#include "app/battle/btlAction_types.h"

sub_A4DC70_ret_t *fldLocalGetSubResrc(fldResrcHolder * pHolder)
{
    return pHolder->pData;
}

#ifdef NON_MATCHING
// 69/132 words differ
bool fldLocalSearchBGHitArea(fldBGMng *pMng, _VmathVector3 *pPos, fldBGHitResult *pResult, u16 hintIndex)
{
    fldBGHitArea *pObjs = pMng->pObjs;
    s32 hint = (s16)hintIndex;
    u32 objCount = pMng->objCount;
    u32 index = hint;
    u32 layer;
    bool bFound = false;
    fldBGHitArea *pArea;
    fldNpcRef *pRef;
    fldBGDataTable *pTable;
    f32 x;
    f32 y;
    f32 z;

    if (hint >= 0 && objCount > hint) {
        pArea = &pObjs[hintIndex];
        if (pPos->x >= pArea->minX && pPos->y >= pArea->minY && pPos->z >= pArea->minZ
            && pPos->x <= pArea->maxX && pPos->y <= pArea->maxY && pPos->z <= pArea->maxZ) {
            layer = pArea->layer;
            bFound = true;
        }
    } else if (!objCount) {
        return false;
    }
    if (!bFound) {
        x = pPos->x;
        index = 0;
        pArea = pObjs;
        for (;; pArea++) {
            if (x >= pArea->minX) {
                y = pPos->y;
                if (y >= pArea->minY) {
                    z = pPos->z;
                    if (z >= pArea->minZ && x <= pArea->maxX && y <= pArea->maxY && z <= pArea->maxZ) {
                        break;
                    }
                }
            }
            if (++index >= objCount) {
                return false;
            }
        }
        layer = pArea->layer;
    }
    pRef = (fldNpcRef *)&pMng->pEntry->unk0[pMng->pEntry->count];
    if (pRef->npcId > layer) {
        pTable = pMng->pDataTable;
        pResult->layer = layer;
        pResult->pBegin = &pTable->unk0[pTable->count];
        pResult->pEnd = &pRef[1].indexTable[2 * layer];
    }
    pResult->objIndex = index;
    return true;
}
#else
INCLUDE_ASM(fldLocalSearchBGHitArea);
#endif

#ifdef NON_MATCHING
// 2/52 words differ
bool fldLocalCheckBGBits(fldBGMng *pMng, u32 *pBits, f32 *pPos)
{
    fldNpcRef *pRef = (fldNpcRef *)&pMng->pDataTable->unk0[pMng->pDataTable->count];
    u32 npcId = pRef->npcId;
    u32 i = 0;
    s32 hitCount = 0;
    s32 *pBox = &pRef[2].order;
    f32 x;
    f32 y;
    f32 z;

    if (npcId) {
        x = pPos[0];
        do {
            if (x >= (f32)pBox[-5]) {
                y = pPos[1];
                if (y >= (f32)pBox[-4]) {
                    z = pPos[2];
                    if (z >= (f32)pBox[-3] && x <= (f32)pBox[-2] && y <= (f32)pBox[-1] && z <= (f32)pBox[0]) {
                        if (!((pBits[i >> 5] >> i) & 1)) {
                            return false;
                        }
                        hitCount++;
                    }
                }
            }
            pBox += 8;
            i++;
        } while (i < npcId);
    }
    return hitCount != 0;
}

#else
INCLUDE_ASM(fldLocalCheckBGBits);
#endif

#ifdef NON_MATCHING
// 5/24 words differ
bool fldLocalGetBGEntry(fldBGMng *pMng, u32 index, fldBGEntryResult *pResult)
{
    u32 npcId;
    fldNpcRef *pRef;
    fldBGDataTable *pTable;

    if (pMng->objCount <= index) {
        return false;
    }
    npcId = pMng->pObjs[index].layer;
    pRef = (fldNpcRef *)&pMng->pEntry->unk0[pMng->pEntry->count];
    if (pRef->npcId <= npcId) {
        return false;
    }
    pTable = pMng->pDataTable;
    pResult->num = npcId;
    pResult->pBegin = &pTable->unk0[pTable->count];
    pResult->pEnd = &pRef[1].indexTable[2 * npcId];
    return true;
}

#else
INCLUDE_ASM(fldLocalGetBGEntry);
#endif
