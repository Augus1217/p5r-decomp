#include "include_asm.h"
#include "app/field/fldLocalExt.h"
#include "app/field/fldLocalTable.h"
#include "app/battle/btlAction_types.h"

sub_A4DC70_ret_t *fldLocalGetSubResrc(fldResrcHolder * pHolder)
{
    return pHolder->pData;
}

INCLUDE_ASM(fldLocalSearchBGHitArea);
#ifdef NON_MATCHING
// 50/76 words differ
bool fldLocalCheckBGBits(fldBGMng *pMng, u32 *pBits, f32 *pPos)
{
    fldNpcRef *pRef = (fldNpcRef *)&pMng->pDataTable->unk0[(u32)pMng->pDataTable->count];
    u32 npcId = pRef->npcId;
    s32 hitCount;
    if (npcId) {
        f32 x = pPos[0];
        hitCount = 0;
        u32 i = 0;
        for (s32 *pBox = &pRef[2].order;; pBox += 8) {
            if (x >= (f32)pBox[-5]) {
                f32 y = pPos[1];
                if (y >= (f32)pBox[-4]) {
                    f32 z = pPos[2];
                    if (z >= (f32)pBox[-3] && x <= (f32)pBox[-2] && y <= (f32)pBox[-1] && z <= (f32)pBox[0]) {
                        if (!((pBits[i >> 5] >> i) & 1)) {
                            return false;
                        }
                        hitCount++;
                    }
                }
            }
            if (++i >= npcId) {
                break;
            }
        }
    } else {
        hitCount = 0;
    }
    return hitCount != 0;
}

#else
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

#endif

#endif

INCLUDE_ASM(fldLocalGetBGEntry);
