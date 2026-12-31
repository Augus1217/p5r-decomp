#include "include_asm.h"
#include "app/field/fldLocalExt.h"
#include "app/field/fldLocalTable.h"
#include "app/battle/btlAction_types.h"

sub_A4DC70_ret_t *fldLocalGetSubResrc(fldResrcHolder * pHolder)
{
    return pHolder->pData;
}

#ifdef NON_MATCHING
// 62/80 words differ
bool fldLocalSearchBGHitArea(fldBGMng *pMng, _VmathVector3 *pPos, fldBGHitResult *pResult, u16 hintIndex)
{
    fldBGHitArea *pObjs = pMng->pObjs;
    s32 i = (s16)hintIndex;
    u32 count = pMng->objCount;
    fldBGHitArea *pArea;

    if (i >= 0 && count > (u32)i) {
        pArea = &pObjs[hintIndex];
        if (pPos->x >= pArea->minX && pPos->y >= pArea->minY && pPos->z >= pArea->minZ && pPos->x <= pArea->maxX
            && pPos->y <= pArea->maxY && pPos->z <= pArea->maxZ) {
            goto found;
        }
    } else if (count == 0) {
        return false;
    }
    pArea = pObjs;
    i = 0;
    do {
        if (pPos->x >= pArea->minX && pPos->y >= pArea->minY && pPos->z >= pArea->minZ && pPos->x <= pArea->maxX
            && pPos->y <= pArea->maxY && pPos->z <= pArea->maxZ) {
            goto found;
        }
        i++;
        pArea++;
    } while ((u32)i < count);
    return false;
found:
    {
        u32 layer = pArea->layer;
        u8 *pEntryTable = (u8 *)pMng->pEntry + pMng->pEntry->count;
        if (*(u32 *)(pEntryTable + 8) > layer) {
            pResult->pBegin = (u8 *)pMng->pDataTable + pMng->pDataTable->count;
            pResult->pEnd = (u64 *)(pEntryTable + 16) + layer;
            pResult->layer = layer;
        }
        pResult->objIndex = i;
        return true;
    }
}
#else
INCLUDE_ASM(fldLocalSearchBGHitArea);
#endif
#ifdef NON_MATCHING
// 2/52 words differ
bool fldLocalCheckBGBits(fldBGMng *pMng, u32 *pBits, f32 *pPos)
{
    fldNpcRef *pRef = (fldNpcRef *)&pMng->pDataTable->unk0[(u32)pMng->pDataTable->count];
    u32 npcId = pRef->npcId;
    u32 i = 0;
    s32 hitCount = 0;
    s32 *pBox = &pRef[2].order;
    f32 x;
    f32 y;
    f32 z;

    if (npcId)
    {
        x = pPos[0];
        do
        {
            if (x >= (f32)pBox[-5])
            {
                y = pPos[1];
                if (y >= (f32)pBox[-4])
                {
                    z = pPos[2];
                    if (z >= (f32)pBox[-3] && x <= (f32)pBox[-2] && y <= (f32)pBox[-1] && z <= (f32)pBox[0])
                    {
                        if (!((pBits[i >> 5] >> i) & 1))
                        {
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

bool fldLocalGetBGEntry(fldBGMng *pMng, u32 index, fldBGEntryResult *pResult)
{
    if (pMng->objCount > index) {
        u8 layer = pMng->pObjs[index].layer;
        u8 *pEntryTable = (u8 *)pMng->pEntry + pMng->pEntry->count;
        if (*(u32 *)(pEntryTable + 8) > layer) {
            pResult->pBegin = (u8 *)pMng->pDataTable + pMng->pDataTable->count;
            pResult->pEnd = (u64 *)(pEntryTable + 16) + layer;
            pResult->num = layer;
            return true;
        }
    }
    return false;
}
